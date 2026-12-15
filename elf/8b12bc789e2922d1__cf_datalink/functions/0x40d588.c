// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0040d588
// address: 0x40d588
// body: available
// range: 0x40d588-0x40d7d7 inclusive
// range: 0x40d7fc-0x40d7ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40d7d4 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40d7fc to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d588(long param_1,char *param_2,char param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  code *pcVar9;
  ulong uVar10;
  long lVar11;
  long local_40;
  char *pcStack_38;
  long local_30;
  char *pcStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  code *local_10;
  code *local_8;
  
  uVar10 = 0;
  pcVar9 = (code *)param_4[2];
  pcVar2 = (code *)param_4[3];
  uVar1 = *param_4;
  uVar3 = param_4[1];
  *param_4 = local_20;
  param_4[1] = uStack_18;
  lVar11 = 1;
  param_4[2] = 0;
  param_4[3] = local_8;
  uVar8 = 0;
  local_20 = uVar1;
  uStack_18 = uVar3;
  local_10 = pcVar9;
  local_8 = pcVar2;
  if (param_2 == (char *)0x0) goto LAB_0040d600;
LAB_0040d5d8:
  if ((char *)(param_1 + uVar10) < param_2) {
    do {
      if ((*(char *)(param_1 + uVar10) == param_3) && (lVar11 != -1)) {
        pcVar6 = (char *)(param_1 + uVar8);
        if ((pcVar6 < param_2) &&
           (*(char *)(param_1 + uVar8) == ' ' || *(char *)(param_1 + uVar8) == '\t')) {
          uVar8 = uVar8 + 1;
          pcVar6 = (char *)(param_1 + uVar8);
          while ((pcVar6 < param_2 && (*pcVar6 == ' ' || *pcVar6 == '\t'))) {
            uVar8 = uVar8 + 1;
            pcVar6 = pcVar6 + 1;
          }
        }
        if (uVar10 == 0) {
LAB_0040d6cc:
        }
        else {
          cVar4 = *(char *)(param_1 + uVar10 + -1);
          uVar5 = uVar10 - 1;
          if (cVar4 == ' ' || cVar4 == '\t') {
            do {
              if (uVar5 == 0) goto LAB_0040d6cc;
              cVar4 = *(char *)(param_1 + (uVar5 - 1));
              uVar7 = uVar5;
              uVar5 = uVar5 - 1;
            } while (cVar4 == ' ' || cVar4 == '\t');
          }
          else {
            uVar7 = uVar10;
          }
          if (uVar7 <= uVar8) goto LAB_0040d6cc;
          local_40 = param_1 + uVar7;
          pcStack_38 = pcVar6;
          if (pcVar9 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0040d7fc to 0040d7ff has its CatchHandler @ 0040d7d8 */
            std::__throw_bad_function_call();
          }
                    /* try { // try from 0040d70c to 0040d7d7 has its CatchHandler @ 0040d7d8 */
          (*local_8)(&local_20,&pcStack_38,&local_40);
          pcVar9 = local_10;
        }
        lVar11 = lVar11 + 1;
        uVar8 = uVar10 + 1;
      }
      uVar10 = uVar10 + 1;
      if (param_2 != (char *)0x0) goto LAB_0040d5d8;
LAB_0040d600:
      if (*(char *)(param_1 + uVar10) == '\0') break;
    } while( true );
  }
  if (uVar10 != 0) {
    pcVar6 = (char *)(param_1 + uVar8);
    if ((pcVar6 < param_2) &&
       (*(char *)(param_1 + uVar8) == ' ' || *(char *)(param_1 + uVar8) == '\t')) {
      uVar8 = uVar8 + 1;
      pcVar6 = (char *)(param_1 + uVar8);
      while ((pcVar6 < param_2 && (*pcVar6 == ' ' || *pcVar6 == '\t'))) {
        uVar8 = uVar8 + 1;
        pcVar6 = pcVar6 + 1;
      }
    }
    cVar4 = *(char *)(param_1 + (uVar10 - 1));
    uVar5 = uVar10 - 1;
    if (cVar4 == ' ' || cVar4 == '\t') {
      do {
        uVar10 = uVar5;
        if (uVar10 == 0) goto LAB_0040d614;
        cVar4 = *(char *)(param_1 + (uVar10 - 1));
        uVar5 = uVar10 - 1;
      } while (cVar4 == ' ' || cVar4 == '\t');
    }
    if (uVar8 < uVar10) {
      local_30 = param_1 + uVar10;
      pcStack_28 = pcVar6;
      if (pcVar9 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*local_8)(&local_20,&pcStack_28,&local_30);
      pcVar9 = local_10;
    }
  }
LAB_0040d614:
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(&local_20,&local_20,3);
  }
  return;
}

