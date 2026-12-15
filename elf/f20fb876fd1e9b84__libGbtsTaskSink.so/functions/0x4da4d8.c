// 功能：功能未能确认；可见对 sm_drop_link、sm_pdu_from_air_p2 的调用。
// rea decompile_all
// name: sm_pdu_from_air
// address: 0x4da4d8
// body: available
// range: 0x4da4d8-0x4da54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4da534 to 0x238160 sm_pdu_from_air_p3 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4da53c to 0x244840 sm_drop_link (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4da544 to 0x23c510 sm_pdu_from_air_p1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4da548 to 0x236030 sm_pdu_from_air_p2 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_pdu_from_air(long param_1,uint param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = *(ushort *)(param_1 + 6);
  uVar3 = 1 << (ulong)(*(ushort *)(sm_event_pos + (ulong)param_2 * 2) - 1 & 0x1f);
  if (((uVar2 & uVar3) == 0) || ((uVar2 & *(ushort *)(&DAT_005ef200 + (ulong)param_2 * 2)) != 0)) {
    sm_drop_link(param_1);
    return;
  }
  cVar1 = *(char *)(param_1 + 8);
  *(ushort *)(param_1 + 6) = uVar2 & ((ushort)uVar3 ^ 0xffff);
  if (cVar1 == '\x01') {
    sm_pdu_from_air_p2();
    return;
  }
  if (cVar1 == '\0') {
    sm_pdu_from_air_p1();
    return;
  }
  if (cVar1 == '\x02') {
    sm_pdu_from_air_p3();
    return;
  }
  return;
}

