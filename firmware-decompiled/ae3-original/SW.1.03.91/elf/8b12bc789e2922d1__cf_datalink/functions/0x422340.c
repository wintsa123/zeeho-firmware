// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00422340
// address: 0x422340
// body: available
// range: 0x422340-0x4224cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4224c8 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00422340(undefined8 param_1,long param_2,ulong param_3,long param_4)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_40d8;
  undefined8 uStack_40d0;
  undefined1 *local_40c8;
  ulong uStack_40c0;
  undefined8 local_40b8;
  undefined8 uStack_40b0;
  undefined8 local_40a8;
  undefined1 *puStack_40a0;
  undefined8 local_4098;
  undefined8 uStack_4090;
  undefined1 *local_4088;
  undefined8 uStack_4080;
  undefined1 local_4078 [16];
  undefined8 local_4068;
  undefined8 uStack_4060;
  undefined1 local_4058;
  undefined1 auStack_4057 [71];
  undefined8 local_4010;
  undefined8 uStack_4008;
  undefined1 auStack_4000 [16384];
  
  uVar3 = 0;
  uStack_4060 = 0;
  local_4058 = 0;
  local_4010 = 0;
  uStack_4008 = 0;
  local_4068 = param_1;
  while( true ) {
    local_40d8 = 0;
    uStack_40d0 = 0;
    uVar2 = FUN_00413f70(&local_4068,auStack_4000,0x4000,&local_40d8,&uStack_40d0);
    if ((long)uVar2 < 0) {
      return 2;
    }
    if (uVar2 == 0) {
      local_4088 = local_4078;
      puStack_40a0 = auStack_4057;
      local_40a8 = local_4068;
      local_4098 = 0x40;
      uStack_4090 = 0;
      uStack_4080 = 0;
      local_4078[0] = 0;
                    /* try { // try from 00422468 to 0042249f has its CatchHandler @ 004224cc */
      cVar1 = FUN_00413de0(&local_40a8);
      if (cVar1 == '\0') {
        if (local_4088 == local_4078) {
          return 2;
        }
        operator_delete(local_4088);
        return 2;
      }
      cVar1 = FUN_00421a50(&local_40a8,param_2 + 200,param_2 + 0x90);
      if (local_4088 != local_4078) {
        operator_delete(local_4088);
      }
      if (cVar1 == '\0') {
        return 2;
      }
      return 0;
    }
    if ((param_3 < uVar3) || (param_3 - uVar3 < uVar2)) {
      return 1;
    }
    local_40b8 = local_40d8;
    uStack_40b0 = uStack_40d0;
    local_40c8 = auStack_4000;
    uStack_40c0 = uVar2;
    if (*(long *)(param_4 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    cVar1 = (**(code **)(param_4 + 0x18))(param_4,&local_40c8,&uStack_40c0,&local_40b8,&uStack_40b0)
    ;
    if (cVar1 == '\0') break;
    uVar3 = uVar3 + uVar2;
  }
  return 2;
}

