// 功能：QQuickDefaultClipNode：更新 Geometry。
// rea decompile_all
// name: QQuickDefaultClipNode::updateGeometry
// address: 0x32cf8c
// body: available
// range: 0x32cf8c-0x32d173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32d01c to 0x208990 QSGNode::markDirty (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDefaultClipNode::updateGeometry() */

void __thiscall QQuickDefaultClipNode::updateGeometry(QQuickDefaultClipNode *this)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  QSGGeometry *this_00;
  float fVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  dVar16 = *(double *)(this + 0xb8);
  this_00 = *(QSGGeometry **)(this + 0x50);
  dVar10 = -dVar16;
  if (0.0 <= dVar16) {
    dVar10 = dVar16;
  }
  if (1e-12 < dVar10) {
    dVar19 = *(double *)(this + 0xa8);
    dVar11 = *(double *)(this + 0xb0);
    dVar17 = *(double *)(this + 0x98);
    dVar18 = *(double *)(this + 0xa0);
    dVar10 = dVar19 * 0.5;
    dVar13 = dVar11 * 0.5;
    if (dVar13 <= dVar10) {
      dVar10 = dVar13;
    }
    if (dVar10 < dVar16) {
      dVar16 = dVar10;
    }
    iVar8 = (int)dVar16;
    if (0x1e < iVar8) {
      iVar8 = 0x1e;
    }
    QSGGeometry::allocate(this_00,(iVar8 + 1) * 4,0);
    iVar1 = iVar8;
    if (iVar8 < 0) {
      iVar1 = -1;
    }
    lVar7 = *(long *)(this_00 + 0x20);
    bVar2 = false;
    iVar6 = 0;
    while( true ) {
      pfVar4 = (float *)(lVar7 + (long)iVar6 * 8);
      for (iVar5 = 0; iVar5 <= iVar8; iVar5 = iVar5 + 1) {
        dVar10 = ((double)iVar5 / (double)iVar8 + (double)bVar2) * 1.5707963267948966;
        uVar3 = (uint)(dVar10 * 40.74366543152521);
        dVar15 = *(double *)(&qt_sine_table + ((ulong)uVar3 & 0xff) * 8);
        dVar10 = dVar10 - (double)(int)uVar3 * 0.02454369260617026;
        dVar14 = *(double *)(&qt_sine_table + ((ulong)(uVar3 + 0x40) & 0xff) * 8);
        dVar13 = dVar15 + (dVar14 - dVar15 * 0.5 * dVar10) * dVar10;
        if (bVar2) {
          dVar12 = dVar16 + dVar18 + dVar11 + (-dVar16 - dVar16);
        }
        else {
          dVar12 = dVar16 + dVar18;
        }
        fVar9 = (float)(dVar12 - (dVar14 - dVar10 * (dVar15 + dVar10 * dVar14 * 0.5)) * dVar16);
        *pfVar4 = (float)(dVar16 + dVar17 + dVar19 + (-dVar16 - dVar16) + dVar13 * dVar16);
        pfVar4[1] = fVar9;
        pfVar4[2] = (float)((dVar16 + dVar17) - dVar13 * dVar16);
        pfVar4[3] = fVar9;
        pfVar4 = pfVar4 + 4;
      }
      iVar6 = iVar6 + (iVar1 + 1) * 2;
      if (bVar2) break;
      bVar2 = true;
    }
  }
  else {
    QSGGeometry::allocate(this_00,4,0);
    QSGGeometry::updateRectGeometry(this_00,(QRectF *)(this + 0x98));
  }
  QSGClipNode::setClipRect((QSGClipNode *)this,(QRectF *)(this + 0x98));
  QSGNode::markDirty((QSGNode *)this,0x1000);
  return;
}

