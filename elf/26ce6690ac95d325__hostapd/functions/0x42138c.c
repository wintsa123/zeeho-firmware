// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x400 处的操作。
// rea decompile_all
// name: FUN_0042138c
// address: 0x42138c
// body: available
// range: 0x42138c-0x421453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x421434 to 0x428090 FUN_00428090 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042138c(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = (long *)0x0;
  for (plVar3 = *(long **)(param_1 + 0x400); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if (param_2[0xd] < plVar3[0xd]) break;
    plVar2 = plVar3;
  }
  if (plVar2 == (long *)0x0) {
    *param_2 = (long)*(long **)(param_1 + 0x400);
    *(long **)(param_1 + 0x400) = param_2;
  }
  else {
    *param_2 = *plVar2;
    *plVar2 = (long)param_2;
  }
  lVar1 = ((ulong)*(byte *)(param_2 + 2) & 0x7f) * 8;
  param_2[1] = *(long *)(param_1 + lVar1);
  *(long **)(param_1 + lVar1) = param_2;
  *(int *)(param_1 + 0x408) = *(int *)(param_1 + 0x408) + 1;
  if (plVar2 == (long *)0x0) {
    FUN_0042131c();
  }
  FUN_00427ff0(2,"RSN: added PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)((long)param_2 + 0x74),*(undefined1 *)((long)param_2 + 0x75),
               *(undefined1 *)((long)param_2 + 0x76),*(undefined1 *)((long)param_2 + 0x77),
               (char)param_2[0xf],*(undefined1 *)((long)param_2 + 0x79));
  FUN_00428090(2,"RSN: added PMKID",param_2 + 2);
  return;
}

