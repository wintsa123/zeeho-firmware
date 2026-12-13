// 功能：功能未能确认；可见对 __chk_fail 的调用。
// rea decompile_all
// name: __wcsncat_chk
// address: 0x1d81d8
// body: available
// range: 0x1d81d8-0x1d8317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1d8204 to 0x1d7780 __chk_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __wcsncat_chk(int *param_1,int *param_2,ulong param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  
  while (lVar6 = param_4 + -1, param_4 != 0) {
    if (*param_1 == 0) {
      piVar5 = param_1 + -1;
      if (param_3 < 4) {
        if (param_3 == 0) {
          return;
        }
        goto LAB_001d82b8;
      }
      iVar1 = *param_2;
      *param_1 = iVar1;
      if (iVar1 == 0) {
        return;
      }
      if (param_4 != 1) {
        iVar1 = param_2[1];
        param_1[1] = iVar1;
        if (iVar1 == 0) {
          return;
        }
        if (param_4 != 2) {
          iVar1 = param_2[2];
          param_1[2] = iVar1;
          if (iVar1 == 0) {
            return;
          }
          piVar2 = param_2;
          lVar3 = param_4;
          piVar4 = piVar5;
          goto LAB_001d8250;
        }
      }
      break;
    }
    param_4 = lVar6;
    param_1 = param_1 + 1;
  }
LAB_001d81fc:
                    /* WARNING: Subroutine does not return */
  __chk_fail();
LAB_001d8250:
  lVar6 = lVar3 + -4;
  if (lVar3 == 3) goto LAB_001d81fc;
  param_2 = piVar2 + 4;
  iVar1 = piVar2[3];
  piVar5 = piVar4 + 4;
  *piVar5 = iVar1;
  if (iVar1 == 0) {
    return;
  }
  if (param_4 - (param_3 & 0xfffffffffffffffc) == lVar6) {
    param_3 = param_3 & 3;
    if (param_3 == 0) goto LAB_001d82f8;
    if (lVar6 != 0) {
      lVar6 = lVar3 + -5;
LAB_001d82b8:
      iVar1 = *param_2;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar1;
      if (iVar1 == 0) {
        return;
      }
      lVar3 = lVar6 + 1;
      while (param_2 = param_2 + 1, lVar3 - param_3 != lVar6) {
        if (lVar6 == 0) goto LAB_001d81fc;
        iVar1 = *param_2;
        lVar6 = lVar6 + -1;
        piVar5 = piVar5 + 1;
        *piVar5 = iVar1;
        if (iVar1 == 0) {
          return;
        }
      }
LAB_001d82f8:
      if (lVar6 != 0) {
        piVar5[1] = 0;
        return;
      }
    }
    goto LAB_001d81fc;
  }
  if (lVar6 == 0) goto LAB_001d81fc;
  iVar1 = *param_2;
  piVar4[5] = iVar1;
  if (iVar1 == 0) {
    return;
  }
  if (lVar6 == 1) goto LAB_001d81fc;
  iVar1 = piVar2[5];
  piVar4[6] = iVar1;
  if (iVar1 == 0) {
    return;
  }
  if (lVar6 == 2) goto LAB_001d81fc;
  iVar1 = piVar2[6];
  piVar4[7] = iVar1;
  piVar2 = param_2;
  lVar3 = lVar6;
  piVar4 = piVar5;
  if (iVar1 == 0) {
    return;
  }
  goto LAB_001d8250;
}

