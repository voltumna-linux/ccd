#@TYPE: Machine
#@NAME: Turin

#@DESCRIPTION: Machine configuration for Turin systems

require conf/machine/include/tune-zen5.inc
require conf/machine/include/uart.inc

MACHINEOVERRIDES =. "amd:amdx86:turin:"
ALLOW_EMPTY:${KERNEL_PACKAGE_NAME}-devicetree = "1"
MACHINE_FEATURES += "efi"
EFI_PROVIDER = ""
WKS_FILE ?= "grub-bootdisk.wks"
QEMU_EXTRAOPTIONS_zen5 = " -cpu EPYC"

PREFERRED_PROVIDER_virtual/kernel ?= "linux-amd"
MACHINE_ESSENTIAL_EXTRA_RRECOMMENDS:append = " kernel-modules linux-firmware"

# Zen4/Zen5 implement AVX-512 (double-pumped 256-bit): OpenBLAS has no ZEN2+
# target, its SKYLAKEX kernels are the fastest that run natively on these cores.
OPENBLAS_TARGET = "SKYLAKEX"

