// 功能：功能未能确认；可见对 QSGGeometry::allocate、QSGGeometry::indexData 的调用。
// rea decompile_all
// name: QSGNinePatchNode::rebuildGeometry
// address: 0x2729e4
// body: available
// range: 0x2729e4-0x272c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGNinePatchNode::rebuildGeometry(QSGTexture*, QSGGeometry*, QVector4D const&, QRectF const&,
   double) */

void QSGNinePatchNode::rebuildGeometry
               (QSGTexture *param_1,QSGGeometry *param_2,QVector4D *param_3,QRectF *param_4,
               double param_5)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  short *psVar5;
  float *pfVar6;
  short *psVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  double dVar12;
  double in_d1;
  double in_d2;
  double in_d3;
  double dVar13;
  double dVar14;
  double local_80 [8];
  double local_40 [8];
  
  if ((((0.0 < *(float *)param_3) || (0.0 < *(float *)(param_3 + 4))) ||
      (0.0 < *(float *)(param_3 + 8))) || (0.0 < *(float *)(param_3 + 0xc))) {
    dVar12 = (double)(**(code **)(*(long *)param_1 + 0x80))(param_1);
    uVar3 = (**(code **)(*(long *)param_1 + 0x68))(param_1);
    local_80[0] = *(double *)param_4;
    local_80[2] = (double)*(float *)param_3 + local_80[0];
    dVar14 = in_d2 / (double)(int)((double)(int)uVar3 / param_5);
    local_80[7] = in_d2 + dVar12;
    dVar13 = in_d3 / (double)(int)((double)(int)((ulong)uVar3 >> 0x20) / param_5);
    local_80[3] = dVar12 + dVar14 * (double)*(float *)param_3;
    local_80[6] = local_80[0] + *(double *)(param_4 + 0x10);
    local_80[5] = local_80[7] - dVar14 * (double)*(float *)(param_3 + 8);
    local_80[4] = local_80[6] - (double)*(float *)(param_3 + 8);
    local_40[0] = *(double *)(param_4 + 8);
    local_40[2] = (double)*(float *)(param_3 + 4) + local_40[0];
    local_40[3] = in_d1 + dVar13 * (double)*(float *)(param_3 + 4);
    local_40[7] = in_d1 + in_d3;
    local_40[6] = local_40[0] + *(double *)(param_4 + 0x18);
    local_40[5] = local_40[7] - dVar13 * (double)*(float *)(param_3 + 0xc);
    local_40[4] = local_40[6] - (double)*(float *)(param_3 + 0xc);
    local_80[1] = dVar12;
    QSGGeometry::allocate(param_2,0x10,0x1c);
    lVar11 = *(long *)(param_2 + 0x20);
    lVar4 = 0;
    do {
      dVar13 = *(double *)((QRectF *)local_40 + lVar4);
      pfVar6 = (float *)(lVar11 + lVar4 * 4);
      dVar12 = *(double *)((long)local_40 + lVar4 + 8);
      lVar9 = 0;
      do {
        lVar1 = lVar9 + 0x10;
        dVar14 = *(double *)((long)local_80 + lVar9 + 8);
        *pfVar6 = (float)*(double *)((long)local_80 + lVar9);
        pfVar6[1] = (float)dVar13;
        pfVar6[2] = (float)dVar14;
        pfVar6[3] = (float)dVar12;
        pfVar6 = pfVar6 + 4;
        lVar9 = lVar1;
      } while (lVar1 != 0x40);
      lVar4 = lVar4 + 0x10;
    } while (lVar4 != 0x40);
    psVar5 = (short *)QSGGeometry::indexData(param_2);
    uVar8 = 0;
    while( true ) {
      uVar2 = (uVar8 & 0x3fff) * 4;
      psVar7 = psVar5;
      uVar10 = uVar2;
      do {
        *psVar7 = (short)uVar10;
        psVar7[1] = (short)uVar10 + 4;
        psVar7 = psVar7 + 2;
        uVar10 = uVar10 + 1 & 0xffff;
      } while (psVar5 + 8 != psVar7);
      if (uVar8 != 2) {
        *psVar7 = (short)uVar2 + 7;
        psVar7 = psVar5 + 9;
      }
      uVar8 = uVar8 + 1;
      if (uVar8 == 3) break;
      psVar5 = psVar7 + 1;
      *psVar7 = (short)uVar8 * 4;
    }
  }
  else {
    QSGGeometry::allocate(param_2,4,0);
    local_40[0] = (double)(**(code **)(*(long *)param_1 + 0x80))(param_1);
    QSGGeometry::updateTexturedRectGeometry(param_2,param_4,(QRectF *)local_40);
  }
  return;
}

