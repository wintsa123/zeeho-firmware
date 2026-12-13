// 功能：功能未能确认；可见对 dm_own_addrt_get、tbdaddr_is_static 的调用。
// rea decompile_all
// name: sm_l2cap_send_identity_address
// address: 0x4db518
// body: available
// range: 0x4db518-0x4db5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_l2cap_send_identity_address(undefined8 param_1)

{
  char cVar1;
  undefined1 local_18;
  bool local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 auStack_10 [8];
  undefined1 local_8;
  undefined2 local_6;
  
  local_18 = 9;
  dm_own_addrt_get(auStack_10,1);
  cVar1 = tbdaddr_is_static(auStack_10);
  if (cVar1 == '\0') {
    dm_own_addrt_get(auStack_10,0);
  }
  local_17 = cVar1 != '\0';
  local_16 = auStack_10[4];
  local_13 = local_8;
  local_12 = (undefined1)local_6;
  local_15 = auStack_10[5];
  local_14 = auStack_10[6];
  local_11 = (undefined1)((ushort)local_6 >> 8);
  sm_l2cap_datawrite_req(param_1,&local_18);
  return;
}

