// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace_aux 的调用。
// rea decompile_all
// name: FUN_004280a8
// address: 0x4280a8
// body: available
// range: 0x4280a8-0x42820f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4281fc to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42820c to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004280a8(long param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  code *pcVar4;
  undefined4 uVar5;
  long lVar6;
  
  pcVar1 = *(char **)(param_1 + 0xb0);
  if (pcVar1 == *(char **)(param_1 + 0xb8)) {
                    /* WARNING: Subroutine does not return */
    FUN_0040d388(4,"Unexpected end of regex when in bracket expression.");
  }
  *(char **)(param_1 + 0xb0) = pcVar1 + 1;
  cVar2 = *pcVar1;
  if (cVar2 == '-') {
    *(undefined1 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0x1c;
    return;
  }
  if (cVar2 == '[') {
    if (*(char **)(param_1 + 0xb8) == pcVar1 + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_0040d388(4,"Unexpected character class open bracket.");
    }
    cVar3 = pcVar1[1];
    uVar5 = 0x10;
    if ((cVar3 != '.') && (uVar5 = 0xf, cVar3 != ':')) {
      if (cVar3 != '=') goto LAB_00428190;
      uVar5 = 0x11;
    }
    *(undefined4 *)(param_1 + 0x90) = uVar5;
    *(char **)(param_1 + 0xb0) = pcVar1 + 2;
    FUN_00427f78(param_1,pcVar1[1]);
    *(undefined1 *)(param_1 + 0xa8) = 0;
    return;
  }
  if (cVar2 == ']') {
    if (((*(uint *)(param_1 + 0x8c) >> 4 & 1) != 0) || (*(char *)(param_1 + 0xa8) == '\0')) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0xb;
      *(undefined1 *)(param_1 + 0xa8) = 0;
      return;
    }
  }
  else if ((cVar2 == '\\') && ((*(uint *)(param_1 + 0x8c) & 0x90) != 0)) {
    pcVar4 = *(code **)(param_1 + 0xe8);
    lVar6 = (long)*(ulong *)(param_1 + 0xf0) >> 1;
    if ((*(ulong *)(param_1 + 0xf0) & 1) != 0) {
      pcVar4 = *(code **)(pcVar4 + *(long *)(param_1 + lVar6));
    }
    (*pcVar4)(param_1 + lVar6);
    *(undefined1 *)(param_1 + 0xa8) = 0;
    return;
  }
LAB_00428190:
  *(undefined4 *)(param_1 + 0x90) = 1;
  std::__cxx11::string::_M_replace_aux
            ((string *)(param_1 + 200),0,*(ulong *)(param_1 + 0xd0),1,cVar2);
  *(undefined1 *)(param_1 + 0xa8) = 0;
  return;
}

