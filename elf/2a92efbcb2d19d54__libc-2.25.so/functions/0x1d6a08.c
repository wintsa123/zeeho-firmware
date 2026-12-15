// 功能：功能未能确认；可见对 __chk_fail 的调用。
// rea decompile_all
// name: __strncat_chk
// address: 0x1d6a08
// body: available
// range: 0x1d6a08-0x1d6b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1d6a3c to 0x1d7780 __chk_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __strncat_chk(char *param_1,char *param_2,ulong param_3,long param_4)

{
  char cVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  
  lVar3 = param_4;
  pcVar6 = param_1;
  while (lVar7 = lVar3 + -1, param_1 + param_4 != pcVar6) {
    if (*pcVar6 == '\0') {
      pcVar4 = pcVar6 + -1;
      if (param_3 < 4) {
        if (param_3 == 0) {
          return;
        }
        goto LAB_001d6af0;
      }
      cVar1 = *param_2;
      *pcVar6 = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      if (lVar3 != 1) {
        cVar1 = param_2[1];
        pcVar6[1] = cVar1;
        if (cVar1 == '\0') {
          return;
        }
        if (lVar3 != 2) {
          cVar1 = param_2[2];
          pcVar6[2] = cVar1;
          if (cVar1 == '\0') {
            return;
          }
          pcVar6 = pcVar4 + (param_3 & 0xfffffffffffffffc);
          pcVar2 = param_2;
          pcVar5 = pcVar4;
          goto LAB_001d6a88;
        }
      }
      break;
    }
    lVar3 = lVar7;
    pcVar6 = pcVar6 + 1;
  }
LAB_001d6a34:
                    /* WARNING: Subroutine does not return */
  __chk_fail();
LAB_001d6a88:
  lVar7 = lVar3 + -4;
  if (lVar3 == 3) goto LAB_001d6a34;
  param_2 = pcVar2 + 4;
  cVar1 = pcVar2[3];
  pcVar4 = pcVar5 + 4;
  *pcVar4 = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  if (pcVar6 == pcVar4) {
    param_3 = param_3 & 3;
    if (param_3 == 0) goto LAB_001d6b38;
    if (lVar7 != 0) {
      lVar7 = lVar3 + -5;
LAB_001d6af0:
      cVar1 = *param_2;
      pcVar4[1] = cVar1;
      pcVar6 = pcVar4 + 1;
      if (cVar1 == '\0') {
        return;
      }
      lVar3 = lVar7 + 1;
      pcVar2 = param_2 + param_3;
      while (param_2 = param_2 + 1, param_2 != pcVar2) {
        lVar7 = lVar7 + -1;
        if (pcVar6 == pcVar4 + lVar3) goto LAB_001d6a34;
        cVar1 = *param_2;
        pcVar6 = pcVar6 + 1;
        *pcVar6 = cVar1;
        if (cVar1 == '\0') {
          return;
        }
      }
LAB_001d6b38:
      if (lVar7 != 0) {
        pcVar6[1] = '\0';
        return;
      }
    }
    goto LAB_001d6a34;
  }
  if (lVar7 == 0) goto LAB_001d6a34;
  cVar1 = *param_2;
  pcVar5[5] = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  if (lVar7 == 1) goto LAB_001d6a34;
  cVar1 = pcVar2[5];
  pcVar5[6] = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  if (lVar7 == 2) goto LAB_001d6a34;
  cVar1 = pcVar2[6];
  pcVar5[7] = cVar1;
  pcVar2 = param_2;
  lVar3 = lVar7;
  pcVar5 = pcVar4;
  if (cVar1 == '\0') {
    return;
  }
  goto LAB_001d6a88;
}

