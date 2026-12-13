// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_004168b0
// address: 0x4168b0
// body: available
// range: 0x4168b0-0x416b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x416b1c to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004168b0(long *param_1,long param_2,long *param_3,long param_4,undefined4 *param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  long *plVar4;
  undefined1 uVar5;
  char local_232;
  char local_231;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  char *local_218;
  char *pcStack_210;
  long local_208;
  long *plStack_200;
  long *local_1f8;
  undefined8 uStack_1f0;
  code *local_1e8;
  undefined8 uStack_1e0;
  long *local_1d8;
  undefined8 uStack_1d0;
  code *local_1c8;
  undefined1 *puStack_1c0;
  long *local_1b8;
  undefined8 uStack_1b0;
  code *local_1a8;
  undefined1 *puStack_1a0;
  char **local_198;
  undefined8 uStack_190;
  code *local_188;
  undefined1 *puStack_180;
  char **local_178;
  undefined8 uStack_170;
  code *local_168;
  undefined1 *puStack_160;
  
  local_232 = '\x01';
  local_231 = '\x01';
  local_230 = 0;
  FUN_0040d448(&local_1d8);
  local_1e8 = (code *)0x0;
                    /* try { // try from 004168fc to 004168ff has its CatchHandler @ 00416b34 */
  plVar4 = operator_new(0x28);
  pcVar2 = local_1c8;
  uVar1 = uStack_1f0;
  local_1f8 = local_1d8;
  uStack_1f0 = uStack_1d0;
  local_1e8 = local_1c8;
  uStack_1e0 = puStack_1c0;
  uStack_1d0 = uVar1;
  local_1c8 = (code *)&LAB_0040be98;
  puStack_1c0 = &LAB_00417a00;
  *plVar4 = (long)&local_231;
  plVar4[1] = (long)&local_232;
  plVar4[2] = (long)&local_230;
  plVar4[3] = param_4;
  plVar4[4] = (long)param_1;
  local_1d8 = plVar4;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(&local_1f8,&local_1f8,3);
  }
  pcVar2 = local_1a8;
  uVar1 = uStack_1f0;
  local_1f8 = local_1b8;
  uStack_1f0 = uStack_1b0;
  local_1e8 = local_1a8;
  uStack_1e0 = puStack_1a0;
  uStack_1b0 = uVar1;
  local_1a8 = (code *)&LAB_0040a988;
  puStack_1a0 = &LAB_0040a970;
  local_1b8 = param_1;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(&local_1f8,&local_1f8,3);
  }
  pcVar2 = local_188;
  uVar1 = uStack_1f0;
  local_1f8 = (long *)local_198;
  uStack_1f0 = uStack_190;
  local_1e8 = local_188;
  uStack_1e0 = puStack_180;
  uStack_190 = uVar1;
  local_188 = (code *)&LAB_0040a9c0;
  puStack_180 = &LAB_00418378;
  local_218 = &local_231;
  pcStack_210 = &local_232;
  local_208 = param_4;
  plStack_200 = param_1;
  local_198 = &local_218;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(&local_1f8,&local_1f8,3);
  }
  pcVar2 = local_168;
  uVar1 = uStack_1f0;
  local_1f8 = (long *)local_178;
  uStack_1f0 = uStack_170;
  local_1e8 = local_168;
  uStack_1e0 = puStack_160;
  local_168 = (code *)&LAB_0040a9f8;
  puStack_160 = &LAB_00418388;
  uStack_170 = uVar1;
  local_178 = &local_218;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(&local_1f8,&local_1f8,3);
  }
  do {
    if (local_232 == '\0') {
      uVar5 = 1;
      *param_5 = 0;
      goto LAB_00416ae4;
    }
                    /* try { // try from 00416a68 to 00416b1f has its CatchHandler @ 00416b20 */
    if (((*(int *)(*param_3 + 0x28) == -1) ||
        (cVar3 = (**(code **)(*param_1 + 0x20))(param_1), cVar3 == '\0')) ||
       (cVar3 = (**(code **)(*param_1 + 0x28))(param_1), cVar3 == '\0')) break;
    local_228 = local_230;
    uStack_220 = 0;
    if (*(long *)(param_2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    cVar3 = (**(code **)(param_2 + 0x18))(param_2,&local_228,&uStack_220,&local_1d8);
    if (cVar3 == '\0') {
      *param_5 = 7;
      uVar5 = 0;
      goto LAB_00416ae4;
    }
  } while (local_231 != '\0');
  uVar5 = 0;
  *param_5 = 5;
LAB_00416ae4:
  FUN_0040de48(&local_1d8);
  return uVar5;
}

