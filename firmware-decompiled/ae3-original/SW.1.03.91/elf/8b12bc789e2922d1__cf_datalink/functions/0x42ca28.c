// 功能：功能未能确认；可见返回表达式 uVar3 - 1。
// rea decompile_all
// name: FUN_0042ca28
// address: 0x42ca28
// body: available
// range: 0x42ca28-0x42cb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42cb18 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042ca28(long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long local_68;
  undefined4 local_60 [2];
  undefined8 local_58;
  long lStack_50;
  undefined1 auStack_30 [48];
  
  local_68 = *(long *)(param_1 + 0x28);
  plVar1 = *(long **)(param_1 + 8);
  *(long *)(param_1 + 0x28) = local_68 + 1;
  if (plVar1 == *(long **)(param_1 + 0x10)) {
    FUN_00427e68(param_1,plVar1,&local_68);
  }
  else {
    *plVar1 = local_68;
    *(long **)(param_1 + 8) = plVar1 + 1;
  }
  local_60[0] = 8;
  local_58 = 0xffffffffffffffff;
  lStack_50 = local_68;
  FUN_00420250(auStack_30,local_60);
  lVar2 = *(long *)(param_1 + 0x40);
  if (lVar2 == *(long *)(param_1 + 0x48)) {
                    /* try { // try from 0042caf4 to 0042caf7 has its CatchHandler @ 0042cb1c */
    FUN_0042c358(param_1 + 0x38,lVar2,auStack_30);
    lVar2 = *(long *)(param_1 + 0x40);
  }
  else {
    FUN_00420250(lVar2,auStack_30);
    lVar2 = *(long *)(param_1 + 0x40) + 0x30;
    *(long *)(param_1 + 0x40) = lVar2;
  }
  uVar3 = (lVar2 - *(long *)(param_1 + 0x38) >> 4) * -0x5555555555555555;
  if (100000 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0042cb18 to 0042cb1b has its CatchHandler @ 0042cb1c */
    FUN_0040d388(9,
                 "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                );
  }
  FUN_004201b0(auStack_30);
  FUN_004201b0(local_60);
  return uVar3 - 1;
}

