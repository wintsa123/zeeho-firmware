// 功能：功能未能确认；可见对 std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_00427f78
// address: 0x427f78
// body: available
// range: 0x427f78-0x4280a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42804c to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4280a0 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00427f78(long param_1,char param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  
  *(undefined8 *)(param_1 + 0xd0) = 0;
  **(undefined1 **)(param_1 + 200) = 0;
  pcVar4 = *(char **)(param_1 + 0xb0);
  pcVar6 = *(char **)(param_1 + 0xb8);
  if (pcVar6 != pcVar4) {
    if (*pcVar4 != param_2) {
      do {
        lVar5 = *(long *)(param_1 + 200);
        uVar2 = *(ulong *)(param_1 + 0xd0);
        *(char **)(param_1 + 0xb0) = pcVar4 + 1;
        uVar7 = 0xf;
        uVar1 = uVar2 + 1;
        cVar3 = *pcVar4;
        if (lVar5 != param_1 + 0xd8) {
          uVar7 = *(ulong *)(param_1 + 0xd8);
        }
        if (uVar7 < uVar1) {
          std::__cxx11::string::_M_mutate((string *)(param_1 + 200),uVar2,0,(char *)0x0,1);
          lVar5 = *(long *)(param_1 + 200);
        }
        *(char *)(lVar5 + uVar2) = cVar3;
        *(ulong *)(param_1 + 0xd0) = uVar1;
        *(undefined1 *)(*(long *)(param_1 + 200) + uVar1) = 0;
        pcVar4 = *(char **)(param_1 + 0xb0);
        pcVar6 = *(char **)(param_1 + 0xb8);
        if (pcVar4 == pcVar6) goto LAB_00428038;
      } while (*pcVar4 != param_2);
    }
    *(char **)(param_1 + 0xb0) = pcVar4 + 1;
    if ((*pcVar4 == param_2 && pcVar4 + 1 != pcVar6) &&
       (*(char **)(param_1 + 0xb0) = pcVar4 + 2, pcVar4[1] == ']')) {
      return;
    }
  }
LAB_00428038:
  if (param_2 == ':') {
                    /* WARNING: Subroutine does not return */
    FUN_0040d388(1,"Unexpected end of character class.");
  }
                    /* WARNING: Subroutine does not return */
  FUN_0040d388(0,"Unexpected end of character class.");
}

