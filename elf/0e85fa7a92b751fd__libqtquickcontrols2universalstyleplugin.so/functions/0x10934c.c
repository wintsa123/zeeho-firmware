// 功能：功能未能确认；可见对 QSGNode::childCount、QSGOpacityNode::setOpacity 的调用。
// rea decompile_all
// name: FUN_0010934c
// address: 0x10934c
// body: available
// range: 0x10934c-0x1094c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010934c(long param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  QMatrix4x4 *pQVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  iVar8 = 0;
  iVar10 = 0;
  iVar3 = QSGNode::childCount();
  pQVar9 = *(QMatrix4x4 **)(param_1 + 0x28);
  do {
    if (pQVar9 == (QMatrix4x4 *)0x0) {
      return;
    }
    bVar1 = iVar8 + 0xc91 < param_2;
    dVar11 = 1.0;
    if (bVar1 || param_2 < iVar8) {
      dVar11 = 0.0;
    }
    QSGOpacityNode::setOpacity(dVar11);
    if (!bVar1 && param_2 >= iVar8) {
      lVar6 = 0;
      iVar4 = 0;
      iVar7 = param_2;
      do {
        iVar5 = (int)lVar6;
        iVar2 = *(int *)(param_1 + lVar6 * 0x20 + 0x118);
        if (iVar7 <= iVar2 + iVar8) goto LAB_0010940c;
        lVar6 = lVar6 + 1;
        iVar7 = iVar7 - iVar2;
        iVar4 = iVar4 + iVar2;
      } while (lVar6 != 5);
      iVar5 = 5;
LAB_0010940c:
      lVar6 = param_1 + (long)iVar5 * 0x20;
      dVar12 = *(double *)(param_1 + ((long)iVar5 + 9) * 0x20 + 8);
      dVar13 = *(double *)(lVar6 + 0x120) - (double)iVar10;
      dVar11 = (double)QEasingCurve::valueForProgress
                                 ((double)((param_2 - iVar4) - iVar8) /
                                  (double)*(int *)(lVar6 + 0x118));
      QMatrix4x4::rotate((float)(dVar13 + dVar11 * ((dVar12 - (double)iVar10) - dVar13)),0.0,0.0,1.0
                        );
      QSGTransformNode::setMatrix(pQVar9);
    }
    iVar10 = iVar10 + iVar3;
    iVar8 = iVar8 + 0xa7;
    pQVar9 = *(QMatrix4x4 **)(pQVar9 + 0x28);
  } while( true );
}

