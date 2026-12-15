// 功能：ECHIDTransferLinux：添加 UsbDevice。
// rea decompile_all
// name: CarbitECSDK::ECHIDTransferLinux::addUsbDevice
// address: 0x2bfd38
// body: available
// range: 0x2bfd38-0x2bfe5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTransferLinux::addUsbDevice(int, char const*) */

undefined4 __thiscall
CarbitECSDK::ECHIDTransferLinux::addUsbDevice(ECHIDTransferLinux *this,int param_1,char *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  lVar4 = libusb_get_device2(*(undefined8 *)(this + 0x18),param_2,param_1);
  if (lVar4 == 0) {
    uVar6 = 0xfffffffd;
    ecLog(1,4,"ERROR","[ECHIDTransferLinux]addUsbDevice get_device fail");
  }
  else {
    uVar1 = libusb_get_bus_number();
    uVar2 = libusb_get_device_address(lVar4);
    ecLog(1,1,"DEBUG","[ECHIDTransferLinux]addUsbDevice: busNum=%d, addrNum=%d",uVar1,uVar2);
    if (param_1 < 0) {
      iVar3 = libusb_open(lVar4,this + 8);
    }
    else {
      iVar3 = libusb_open2(lVar4,this + 8,param_1);
    }
    if (iVar3 == 0) {
      *(long *)(this + 0x10) = lVar4;
      uVar6 = 0;
    }
    else {
      if (*(long *)(this + 8) != 0) {
        libusb_close();
      }
      libusb_unref_device(lVar4);
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
      uVar6 = 0xfffffffd;
      uVar5 = libusb_error_name(iVar3);
      ecLog(1,4,"ERROR","[ECHIDTransferLinux]open device error %s",uVar5);
    }
  }
  return uVar6;
}

