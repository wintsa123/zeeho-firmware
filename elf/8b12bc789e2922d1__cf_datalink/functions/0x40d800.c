// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0040d800
// address: 0x40d800
// body: available
// range: 0x40d800-0x40da67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40da64 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0040d800(long param_1,char *param_2,char param_3,ulong param_4,long param_5)

{
  ulong uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char *local_20;
  long lStack_18;
  char *local_10;
  long lStack_8;
  
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 1;
  if (param_2 == (char *)0x0) goto LAB_0040d86c;
LAB_0040d840:
  bVar2 = false;
  if (param_2 <= (char *)(param_1 + uVar8)) {
LAB_0040d87c:
    if (uVar8 != 0) {
      local_10 = (char *)(param_1 + uVar7);
      if ((local_10 < param_2) &&
         (*(char *)(param_1 + uVar7) == ' ' || *(char *)(param_1 + uVar7) == '\t')) {
        uVar7 = uVar7 + 1;
        local_10 = (char *)(param_1 + uVar7);
        while ((local_10 < param_2 && (*local_10 == ' ' || *local_10 == '\t'))) {
          uVar7 = uVar7 + 1;
          local_10 = local_10 + 1;
        }
      }
      cVar3 = *(char *)(param_1 + (uVar8 - 1));
      uVar9 = uVar8 - 1;
      if (cVar3 == '\t' || cVar3 == ' ') {
        do {
          uVar8 = uVar9;
          if (uVar8 == 0) {
            return bVar2;
          }
          cVar3 = *(char *)(param_1 + (uVar8 - 1));
          uVar9 = uVar8 - 1;
        } while (cVar3 == '\t' || cVar3 == ' ');
      }
      if (uVar7 < uVar8) {
        lStack_8 = param_1 + uVar8;
        if (*(long *)(param_5 + 0x10) != 0) {
          uVar4 = (**(code **)(param_5 + 0x18))(param_5,&local_10,&lStack_8);
          return (bool)uVar4;
        }
LAB_0040da64:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      bVar2 = false;
    }
    return bVar2;
  }
  do {
    if (*(char *)(param_1 + uVar8) == param_3 && uVar9 < param_4) {
      pcVar5 = (char *)(param_1 + uVar7);
      if ((pcVar5 < param_2) &&
         (*(char *)(param_1 + uVar7) == ' ' || *(char *)(param_1 + uVar7) == '\t')) {
        uVar7 = uVar7 + 1;
        pcVar5 = (char *)(param_1 + uVar7);
        while ((pcVar5 < param_2 && (*pcVar5 == ' ' || *pcVar5 == '\t'))) {
          uVar7 = uVar7 + 1;
          pcVar5 = pcVar5 + 1;
        }
      }
      if (uVar8 != 0) {
        cVar3 = *(char *)(param_1 + uVar8 + -1);
        uVar1 = uVar8 - 1;
        if (cVar3 == ' ' || cVar3 == '\t') {
          do {
            if (uVar1 == 0) goto LAB_0040d930;
            cVar3 = *(char *)(param_1 + (uVar1 - 1));
            uVar6 = uVar1;
            uVar1 = uVar1 - 1;
          } while (cVar3 == ' ' || cVar3 == '\t');
        }
        else {
          uVar6 = uVar8;
        }
        if (uVar7 < uVar6) {
          lStack_18 = param_1 + uVar6;
          local_20 = pcVar5;
          if (*(long *)(param_5 + 0x10) == 0) goto LAB_0040da64;
          cVar3 = (**(code **)(param_5 + 0x18))(param_5,&local_20,&lStack_18);
          if (cVar3 != '\0') {
            return (bool)cVar3;
          }
        }
      }
LAB_0040d930:
      uVar9 = uVar9 + 1;
      uVar7 = uVar8 + 1;
    }
    uVar8 = uVar8 + 1;
    if (param_2 != (char *)0x0) goto LAB_0040d840;
LAB_0040d86c:
    bVar2 = *(char *)(param_1 + uVar8) != '\0';
    if (!bVar2) goto LAB_0040d87c;
  } while( true );
}

