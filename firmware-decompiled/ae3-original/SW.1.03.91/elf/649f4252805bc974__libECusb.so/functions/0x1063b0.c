// 功能：功能未能确认；可见对 usbi_log、libusb_control_transfer 的调用。
// rea decompile_all
// name: libusb_get_configuration
// address: 0x1063b0
// body: available
// range: 0x1063b0-0x106517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_get_configuration(long param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte local_1;
  
  usbi_log(0,4,"libusb_get_configuration","");
  iVar1 = FUN_0010eba0(param_1,param_2);
  if (iVar1 == -0xc) {
    local_1 = 0;
    usbi_log(0,4,"libusb_get_configuration","falling back to control message");
    iVar1 = libusb_control_transfer(param_1,0xffffff80,8,0,0,&local_1,1,1000);
    if (iVar1 == 0) {
      usbi_log(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),1,"libusb_get_configuration",
               "zero bytes returned in ctrl transfer?");
      return -1;
    }
    if (iVar1 != 1) {
      usbi_log(0,4,"libusb_get_configuration","control failed, error %d",iVar1);
      return iVar1;
    }
    uVar2 = (uint)local_1;
    *param_2 = (uint)local_1;
  }
  else {
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *param_2;
  }
  usbi_log(0,4,"libusb_get_configuration","active config %d",uVar2);
  return 0;
}

