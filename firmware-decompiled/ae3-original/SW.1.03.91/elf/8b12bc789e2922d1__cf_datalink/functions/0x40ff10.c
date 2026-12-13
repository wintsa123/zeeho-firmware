// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0040ff10
// address: 0x40ff10
// body: available
// range: 0x40ff10-0x41010b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x410108 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0040ff10(long *param_1,long param_2,long *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  code *pcVar3;
  char cVar4;
  long *plVar5;
  byte local_212;
  char local_211;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  long *local_1f8;
  undefined8 uStack_1f0;
  code *local_1e8;
  undefined8 uStack_1e0;
  long *local_1d8;
  undefined8 uStack_1d0;
  code *local_1c8;
  code *pcStack_1c0;
  long *local_1b8;
  undefined8 uStack_1b0;
  code *local_1a8;
  undefined1 *puStack_1a0;
  byte *local_198;
  undefined8 uStack_190;
  code *local_188;
  undefined1 *local_180;
  
  local_212 = 1;
  local_211 = '\x01';
  local_210 = 0;
  FUN_0040d448(&local_1d8);
  local_1e8 = (code *)0x0;
                    /* try { // try from 0040ff50 to 0040ff53 has its CatchHandler @ 00410120 */
  plVar5 = operator_new(0x18);
  pcVar3 = local_1c8;
  uVar2 = uStack_1f0;
  *plVar5 = (long)&local_211;
  plVar5[1] = (long)&local_210;
  plVar5[2] = (long)param_1;
  local_1f8 = local_1d8;
  uStack_1f0 = uStack_1d0;
  local_1e8 = local_1c8;
  uStack_1e0 = pcStack_1c0;
  uStack_1d0 = uVar2;
  local_1c8 = (code *)&LAB_0040bdf0;
  pcStack_1c0 = FUN_0040a7e0;
  local_1d8 = plVar5;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(&local_1f8,&local_1f8,3);
  }
  pcVar3 = local_1a8;
  uVar2 = uStack_1f0;
  local_1f8 = local_1b8;
  uStack_1f0 = uStack_1b0;
  local_1e8 = local_1a8;
  uStack_1e0 = puStack_1a0;
  uStack_1b0 = uVar2;
  local_1a8 = (code *)&LAB_0040a8b8;
  puStack_1a0 = &LAB_0040a8a0;
  local_1b8 = param_1;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(&local_1f8,&local_1f8,3);
  }
  pcVar3 = local_188;
  uVar2 = uStack_1f0;
  local_1f8 = (long *)local_198;
  uStack_1f0 = uStack_190;
  local_1e8 = local_188;
  uStack_1e0 = local_180;
  uStack_190 = uVar2;
  local_188 = (code *)&LAB_0040a900;
  local_180 = &LAB_0040a8f0;
  local_198 = &local_212;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(&local_1f8,&local_1f8,3);
  }
  while( true ) {
    if ((local_212 == 0) || (*(int *)(*param_3 + 0x28) == -1)) {
      bVar1 = local_212 ^ 1;
      FUN_0040de48(&local_1d8);
      return bVar1;
    }
                    /* try { // try from 0041005c to 0041010b has its CatchHandler @ 0041010c */
    cVar4 = (**(code **)(*param_1 + 0x20))(param_1);
    if ((cVar4 == '\0') || (cVar4 = (**(code **)(*param_1 + 0x28))(param_1), cVar4 == '\0')) break;
    local_208 = local_210;
    uStack_200 = 0;
    if (*(long *)(param_2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    cVar4 = (**(code **)(param_2 + 0x18))(param_2,&local_208,&uStack_200,&local_1d8);
    if ((cVar4 == '\0') || (local_211 == '\0')) break;
  }
  FUN_0040de48(&local_1d8);
  return 0;
}

