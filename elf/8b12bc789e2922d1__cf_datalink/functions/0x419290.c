// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00419290
// address: 0x419290
// body: available
// range: 0x419290-0x419463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x419460 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00419290(long *param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
            undefined4 *param_7)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  long *plVar4;
  undefined1 uVar5;
  long local_230;
  ulong local_228 [2];
  char local_211;
  ulong local_210;
  ulong local_208;
  long local_200;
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
  
  local_211 = '\x01';
  local_230 = param_4;
  local_228[0] = param_3;
  local_210 = param_3;
  FUN_0040d448(&local_1d8);
  local_1e8 = (code *)0x0;
                    /* try { // try from 004192e0 to 004192e3 has its CatchHandler @ 00419478 */
  plVar4 = operator_new(0x30);
  pcVar2 = local_1c8;
  uVar1 = uStack_1f0;
  *plVar4 = (long)&local_211;
  plVar4[1] = (long)param_1;
  plVar4[2] = (long)local_228;
  plVar4[3] = param_6;
  plVar4[4] = (long)&local_230;
  plVar4[5] = (long)&local_210;
  local_1f8 = local_1d8;
  uStack_1f0 = uStack_1d0;
  local_1e8 = local_1c8;
  uStack_1e0 = puStack_1c0;
  uStack_1d0 = uVar1;
  local_1c8 = (code *)&LAB_0040bf48;
  puStack_1c0 = &LAB_0040aa30;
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
  local_1a8 = (code *)&LAB_0040ab58;
  puStack_1a0 = &LAB_0040ab40;
  local_1b8 = param_1;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(&local_1f8,&local_1f8,3);
  }
  do {
    if (param_3 + param_4 <= local_228[0]) {
      uVar5 = 1;
      *param_7 = 0;
      goto LAB_00419430;
    }
                    /* try { // try from 004193a8 to 00419463 has its CatchHandler @ 00419464 */
    if (((*(int *)(param_5 + 0x28) == -1) ||
        (cVar3 = (**(code **)(*param_1 + 0x20))(param_1), cVar3 == '\0')) ||
       (cVar3 = (**(code **)(*param_1 + 0x28))(param_1), cVar3 == '\0')) break;
    local_208 = local_228[0];
    local_200 = (param_3 + param_4) - local_228[0];
    if (*(long *)(param_2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    cVar3 = (**(code **)(param_2 + 0x18))(param_2,&local_208,&local_200,&local_1d8);
    if (cVar3 == '\0') {
      *param_7 = 7;
      uVar5 = 0;
      goto LAB_00419430;
    }
  } while (local_211 != '\0');
  uVar5 = 0;
  *param_7 = 5;
LAB_00419430:
  FUN_0040de48(&local_1d8);
  return uVar5;
}

