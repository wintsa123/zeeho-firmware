// 功能：功能未能确认；可见对 ecLog、libusb_control_transfer 的调用。
// rea decompile_all
// name: CarbitECSDK::ECHIDTransferLinux::controlTransfer
// address: 0x2bfb90
// body: available
// range: 0x2bfb90-0x2bfc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECHIDTransferLinux::controlTransfer(int, int, int, unsigned char const*, int) */

undefined8 __thiscall
CarbitECSDK::ECHIDTransferLinux::controlTransfer
          (ECHIDTransferLinux *this,int param_1,int param_2,int param_3,uchar *param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(long *)(this + 8) == 0) {
    ecLog(1,4,"ERROR","[ECHIDTransferLinux]controlTransfer error,mHandle is NULL",param_4,param_5);
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = libusb_control_transfer
                      (*(long *)(this + 8),0x40,param_1,param_2,param_3,param_4,param_5,500);
    uVar2 = 0;
    if (iVar1 < 0) {
      uVar2 = libusb_error_name();
      ecLog(1,4,"ERROR","[ECHIDTransferLinux]controlTransfererror = %s",uVar2);
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}

