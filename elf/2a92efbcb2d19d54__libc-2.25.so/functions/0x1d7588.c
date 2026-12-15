// 功能：功能未能确认；可见对 __chk_fail、_IO_getline 的调用。
// rea decompile_all
// name: __gets_chk
// address: 0x1d7588
// body: available
// range: 0x1d7588-0x1d771f inclusive
// range: 0x1d7748-0x1d774b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1d771c to 0x1d7780 __chk_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d7748 to 0x1d7780 __chk_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * __gets_chk(undefined1 *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  _IO_FILE *p_Var9;
  byte *pbVar10;
  ulong uVar11;
  
  puVar5 = stdin;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  p_Var9 = (_IO_FILE *)stdin;
  if ((*(uint *)stdin >> 0xf & 1) == 0) {
    piVar8 = *(int **)(stdin + 0x88);
    lVar7 = tpidr_el0;
    if (*(long *)(piVar8 + 2) != lVar7 + -0x6f0) {
      do {
        iVar2 = *piVar8;
        if (iVar2 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 != 0) {
        FUN_001d5870(piVar8);
      }
      p_Var9 = (_IO_FILE *)stdin;
      piVar8 = *(int **)(puVar5 + 0x88);
      *(long *)(piVar8 + 2) = lVar7 + -0x6f0;
    }
    piVar8[1] = piVar8[1] + 1;
    pbVar10 = (byte *)p_Var9->_IO_read_ptr;
    if (p_Var9->_IO_read_end <= pbVar10) goto LAB_001d76c4;
LAB_001d75c8:
    p_Var9->_IO_read_ptr = (char *)(pbVar10 + 1);
    uVar6 = (uint)*pbVar10;
LAB_001d75d4:
    uVar11 = 0;
    if (uVar6 != 10) {
      uVar1 = *(uint *)stdin;
      *(uint *)stdin = uVar1 & 0xffffffdf;
      *param_1 = (char)uVar6;
                    /* try { // try from 001d760c to 001d771f has its CatchHandler @ 001d7720 */
      lVar7 = _IO_getline(stdin,param_1 + 1,param_2 - 1,10,0);
      uVar11 = lVar7 + 1;
      if ((*(uint *)stdin >> 5 & 1) != 0) goto LAB_001d76d0;
      *(uint *)stdin = *(uint *)stdin | uVar1 & 0x20;
    }
    if (param_2 <= uVar11) {
                    /* WARNING: Subroutine does not return */
      __chk_fail();
    }
    param_1[uVar11] = 0;
  }
  else {
    pbVar10 = *(byte **)(stdin + 8);
    if (pbVar10 < *(byte **)(stdin + 0x10)) goto LAB_001d75c8;
LAB_001d76c4:
    uVar6 = __uflow(p_Var9);
    if (uVar6 != 0xffffffff) goto LAB_001d75d4;
LAB_001d76d0:
    param_1 = (undefined1 *)0x0;
  }
  if ((*(uint *)puVar5 >> 0xf & 1) == 0) {
    piVar8 = *(int **)(puVar5 + 0x88);
    iVar2 = piVar8[1];
    piVar8[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      piVar8[2] = 0;
      piVar8[3] = 0;
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar2) {
        CallSupervisor(0);
      }
    }
  }
  return param_1;
}

