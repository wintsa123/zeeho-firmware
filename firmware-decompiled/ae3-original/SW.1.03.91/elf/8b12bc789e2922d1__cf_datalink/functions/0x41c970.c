// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt、std::__cxx11::string::substr 的调用。
// rea decompile_all
// name: FUN_0041c970
// address: 0x41c970
// body: available
// range: 0x41c970-0x41cba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41cba4 to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c970(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *local_80;
  ulong local_78;
  undefined1 local_70 [16];
  char *local_60;
  ulong uStack_58;
  char local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  code **local_20;
  char **ppcStack_18;
  code *local_10;
  undefined1 *local_8;
  
  local_20 = &local_80;
  local_80 = (code *)local_70;
  local_60 = local_50;
  local_78 = 0;
  local_70[0] = (code)0x0;
  uStack_58 = 0;
  local_50[0] = '\0';
  local_10 = FUN_0040a198;
  local_8 = &LAB_00414680;
  ppcStack_18 = &local_60;
                    /* try { // try from 0041c9d4 to 0041c9d7 has its CatchHandler @ 0041cbfc */
  FUN_0040d588(*param_2,*param_3,0x3d,&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (local_78 != 0) {
    uVar5 = *(undefined8 *)*param_1;
    if ((local_80 < local_80 + local_78) && (*local_80 == (code)0x20 || *local_80 == (code)0x9)) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        pcVar2 = local_80 + uVar3;
        if (local_78 == uVar3) break;
      } while (local_80[uVar3] == (code)0x20 || local_80[uVar3] == (code)0x9);
    }
    else {
      uVar3 = 0;
      pcVar2 = local_80;
    }
    uVar4 = local_78;
    do {
      uVar1 = uVar4 - 1;
      if (local_80[uVar1] != (code)0x20 && local_80[uVar1] != (code)0x9) break;
      uVar4 = uVar1;
    } while (uVar1 != 0);
    if (local_78 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041cba4 to 0041cba7 has its CatchHandler @ 0041cba8 */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar3);
    }
    local_20 = &local_10;
    uVar1 = local_78 - uVar3;
    if (uVar4 - uVar3 < local_78 - uVar3) {
      uVar1 = uVar4 - uVar3;
    }
                    /* try { // try from 0041cad0 to 0041cad3 has its CatchHandler @ 0041cba8 */
    FUN_0040bb60(&local_20,pcVar2,pcVar2 + uVar1);
    if (((uStack_58 < 2) || (*local_60 != '\"')) || (local_60[uStack_58 - 1] != '\"')) {
      local_40[0] = auStack_30;
                    /* try { // try from 0041cb08 to 0041cb0b has its CatchHandler @ 0041cbe0 */
      FUN_0040bb60(local_40,local_60,local_60 + uStack_58);
    }
    else {
                    /* try { // try from 0041cb74 to 0041cb77 has its CatchHandler @ 0041cbe0 */
      std::__cxx11::string::substr((ulong)&local_60,1);
    }
                    /* try { // try from 0041cb18 to 0041cb1b has its CatchHandler @ 0041cc20 */
    FUN_0041c708(uVar5,&local_20,local_40);
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != (code *)local_70) {
    operator_delete(local_80);
  }
  return;
}

