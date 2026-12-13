// 功能：功能未能确认；可见对 std::__cxx11::string::find、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_0040e478
// address: 0x40e478
// body: available
// range: 0x40e478-0x40e69f inclusive
// range: 0x40e6dc-0x40e6f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40e69c to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40e6f4 to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0040e478(long *param_1,long *param_2,code *param_3)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  code *local_68;
  char *local_60;
  ulong local_58;
  char local_50 [16];
  undefined1 *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  code **local_20 [2];
  code *local_10;
  code *pcStack_8;
  
  local_60 = local_50;
  local_68 = param_3;
  FUN_0040bb60(&local_60,*param_2,*param_2 + param_2[1]);
  uVar1 = std::__cxx11::string::find((string *)&local_60,';',0);
  if (uVar1 != 0xffffffffffffffff) {
    uVar4 = uVar1 + 1;
    if (local_58 < uVar4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0040e6f4 to 0040e6f7 has its CatchHandler @ 0040e6a0 */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar4,local_58);
    }
    local_40 = auStack_30;
                    /* try { // try from 0040e4e8 to 0040e4eb has its CatchHandler @ 0040e6a0 */
    FUN_0040bb60(&local_40,local_60 + uVar4,local_60 + local_58);
    local_20[0] = &local_10;
    if (local_58 < uVar1) {
      uVar1 = local_58;
    }
                    /* try { // try from 0040e508 to 0040e50b has its CatchHandler @ 0040e6c0 */
    FUN_0040bb60(local_20,local_60,local_60 + uVar1);
    std::__cxx11::string::operator=((string *)&local_60,(string *)local_20);
    if (local_20[0] != &local_10) {
      operator_delete(local_20[0]);
    }
    if (local_68 != (code *)0x0) {
      local_20[0] = &local_68;
      local_10 = FUN_0040a1e0;
      pcStack_8 = FUN_0041c970;
                    /* try { // try from 0040e564 to 0040e567 has its CatchHandler @ 0040e6f8 */
      FUN_0040d588(local_40,local_40 + local_38,0x3b,local_20);
      if (local_10 != (code *)0x0) {
        (*local_10)(local_20,local_20,3);
      }
    }
    if (local_40 != auStack_30) {
      operator_delete(local_40);
    }
  }
  if ((local_60 < local_60 + local_58) && (*local_60 == ' ' || *local_60 == '\t')) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      pcVar3 = local_60 + uVar1;
      if (local_58 == uVar1) {
        uVar1 = local_58;
        break;
      }
    } while (local_60[uVar1] == ' ' || local_60[uVar1] == '\t');
    if (local_58 == 0) goto LAB_0040e684;
  }
  else {
    uVar1 = 0;
    pcVar3 = local_60;
    if (local_58 == 0) {
      uVar4 = 0;
      goto LAB_0040e634;
    }
  }
  uVar4 = local_58 - 1;
  if (local_60[local_58 - 1] == ' ' || local_60[local_58 - 1] == '\t') {
    do {
      uVar2 = uVar4;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (local_60[uVar4] == ' ' || local_60[uVar4] == '\t');
  }
  else {
    uVar2 = local_58;
  }
  if (local_58 < uVar1) {
LAB_0040e684:
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",uVar1
               ,local_58);
  }
  uVar4 = local_58 - uVar1;
  if (uVar2 - uVar1 < local_58 - uVar1) {
    uVar4 = uVar2 - uVar1;
  }
LAB_0040e634:
  *param_1 = (long)(param_1 + 2);
                    /* try { // try from 0040e644 to 0040e69f has its CatchHandler @ 0040e6a0 */
  FUN_0040bb60(param_1,pcVar3,pcVar3 + uVar4);
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  return param_1;
}

