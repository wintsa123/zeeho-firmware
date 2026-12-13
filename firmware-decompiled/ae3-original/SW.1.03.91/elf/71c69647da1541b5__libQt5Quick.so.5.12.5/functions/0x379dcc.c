// 功能：QQuickGridMesh：更新 Geometry。
// rea decompile_all
// name: QQuickGridMesh::updateGeometry
// address: 0x379dcc
// body: available
// range: 0x379dcc-0x379fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGridMesh::updateGeometry(QSGGeometry*, int, int, QRectF const&, QRectF const&) */

QSGGeometry * __thiscall
QQuickGridMesh::updateGeometry
          (QQuickGridMesh *this,QSGGeometry *param_1,int param_2,int param_3,QRectF *param_4,
          QRectF *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  AttributeSet *pAVar6;
  float *pfVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  iVar3 = *(int *)(this + 0x10);
  iVar4 = *(int *)(this + 0x14);
  iVar1 = iVar3 + 1;
  iVar9 = iVar1 + iVar4 * iVar1;
  iVar10 = iVar4 * 2 * (iVar3 + 2);
  if (param_1 == (QSGGeometry *)0x0) {
    if (param_2 == 1) {
      pAVar6 = (AttributeSet *)QSGGeometry::defaultAttributes_Point2D();
    }
    else {
      pAVar6 = (AttributeSet *)QSGGeometry::defaultAttributes_TexturedPoint2D();
    }
    param_1 = operator_new(0x80);
    QSGGeometry::QSGGeometry(param_1,pAVar6,iVar9,iVar10,0x1403);
  }
  else {
    QSGGeometry::allocate(param_1,iVar9,iVar10);
  }
  pfVar12 = *(float **)(param_1 + 0x20);
  uVar2 = param_2;
  if (param_2 < 0) {
    uVar2 = 0;
  }
  for (iVar9 = 0; iVar9 <= iVar4; iVar9 = iVar9 + 1) {
    dVar14 = *(double *)(param_5 + 8);
    dVar16 = *(double *)(param_4 + 8);
    dVar13 = *(double *)(param_5 + 0x18);
    dVar15 = *(double *)(param_4 + 0x18);
    for (iVar10 = 0; iVar10 <= iVar3; iVar10 = iVar10 + 1) {
      pfVar7 = pfVar12;
      for (iVar11 = 0; iVar11 < param_2; iVar11 = iVar11 + 1) {
        if (iVar11 == param_3) {
          *pfVar7 = (float)*(double *)param_5 +
                    ((float)iVar10 / (float)iVar3) * (float)*(double *)(param_5 + 0x10);
          pfVar7[1] = (float)dVar14 + ((float)iVar9 / (float)iVar4) * (float)dVar13;
        }
        else {
          *pfVar7 = (float)*(double *)param_4 +
                    ((float)iVar10 / (float)iVar3) * (float)*(double *)(param_4 + 0x10);
          pfVar7[1] = (float)dVar16 + ((float)iVar9 / (float)iVar4) * (float)dVar15;
        }
        pfVar7 = pfVar7 + 2;
      }
      pfVar12 = (float *)((long)pfVar12 +
                         (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3));
    }
  }
  psVar8 = (short *)QSGGeometry::indexData(param_1);
  iVar10 = 0;
  for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
    *psVar8 = (short)iVar1 + (short)iVar10;
    psVar8 = psVar8 + 1;
    for (iVar11 = iVar10; sVar5 = (short)iVar11, iVar11 - iVar10 <= iVar3; iVar11 = iVar11 + 1) {
      *psVar8 = (short)iVar1 + sVar5;
      psVar8[1] = sVar5;
      psVar8 = psVar8 + 2;
    }
    iVar11 = iVar3;
    if (iVar3 < 0) {
      iVar11 = -1;
    }
    *psVar8 = sVar5 + -1;
    iVar10 = iVar10 + iVar11 + 1;
    psVar8 = psVar8 + 1;
  }
  return param_1;
}

