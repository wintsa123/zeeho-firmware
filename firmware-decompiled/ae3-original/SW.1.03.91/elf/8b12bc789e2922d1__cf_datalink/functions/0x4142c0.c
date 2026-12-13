// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_004142c0
// address: 0x4142c0
// body: available
// range: 0x4142c0-0x41442f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41442c to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004142c0(long *param_1,ulong param_2,long param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 *local_4030;
  long lStack_4028;
  ulong local_4020;
  ulong uStack_4018;
  ulong local_4010;
  ulong uStack_4008;
  undefined1 auStack_4000 [16384];
  
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = param_2;
  if (0x4000 < param_2) {
    uVar3 = 0x4000;
  }
  uVar4 = 0;
  do {
    uVar1 = param_2 - uVar4;
    if (uVar3 < param_2 - uVar4) {
      uVar1 = uVar3;
    }
    lStack_4028 = (**(code **)(*param_1 + 0x30))(param_1,auStack_4000,uVar1);
    if ((lStack_4028 < 0) || (lStack_4028 == 0)) {
      if (((int)param_1[1] == 0) || ((int)param_1[1] != 0x14)) {
        return 2;
      }
      return 1;
    }
    uVar1 = lStack_4028 + uVar4;
    if (param_5 != 0 && param_5 < uVar1) {
      return 1;
    }
    local_4030 = auStack_4000;
    local_4020 = uVar4;
    uStack_4018 = param_2;
    if (*(long *)(param_4 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    cVar2 = (**(code **)(param_4 + 0x18))(param_4,&local_4030,&lStack_4028,&local_4020,&uStack_4018)
    ;
    if (cVar2 == '\0') {
      return 2;
    }
    if ((*(long *)(param_3 + 0x10) != 0) &&
       (local_4010 = uVar1, uStack_4008 = param_2,
       cVar2 = (**(code **)(param_3 + 0x18))(param_3,&local_4010,&uStack_4008), cVar2 == '\0')) {
      return 2;
    }
    if (param_2 <= uVar1) {
      return 0;
    }
    uVar3 = param_2 - uVar1;
    if (0x4000 < uVar3) {
      uVar3 = 0x4000;
    }
    uVar4 = uVar1;
  } while (uVar1 < param_2);
  return 2;
}

