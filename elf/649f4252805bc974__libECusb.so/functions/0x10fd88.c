// 功能：功能未能确认；可见对 linux_get_device_address、linux_enumerate_device 的调用。
// rea decompile_all
// name: FUN_0010fd88
// address: 0x10fd88
// body: available
// range: 0x10fd88-0x10fe6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010fd88(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_2;
  undefined1 local_1;
  
  iVar1 = linux_get_device_address(param_1,0,&local_2,&local_1,param_2,0);
  if (iVar1 == 0) {
    iVar1 = linux_enumerate_device(param_1,local_2,local_1,0);
    if (-1 < iVar1) {
      usbi_log(0,4,"op_device2","busnum %d devaddr %d session_id %ld",local_2,local_1,
               CONCAT11(local_2,local_1));
      uVar2 = usbi_get_device_by_session_id(param_1,CONCAT11(local_2,local_1));
      return uVar2;
    }
    pcVar3 = "failed to enumerate (%s)";
  }
  else {
    pcVar3 = "failed to get device address (%s)";
  }
  usbi_log(0,4,"op_device2",pcVar3,param_2);
  return 0;
}

