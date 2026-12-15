// 功能：QSGBasicInternalImageNode：更新 Geometry。
// rea decompile_all
// name: QSGBasicInternalImageNode::updateGeometry
// address: 0x27dfdc
// body: available
// range: 0x27dfdc-0x27e47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBasicInternalImageNode::updateGeometry() */

void QSGBasicInternalImageNode::updateGeometry(void)

{
  QRectF *pQVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  QSGBasicGeometryNode *in_x0;
  long *plVar5;
  AttributeSet *pAVar6;
  float *pfVar7;
  undefined8 *puVar8;
  code *pcVar9;
  float *pfVar10;
  int iVar11;
  QSGGeometry *pQVar12;
  int iVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  double in_d1;
  double dVar18;
  double dVar19;
  float fVar20;
  double in_d2;
  double in_d3;
  float fVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double local_60 [4];
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double local_8;
  
  plVar5 = (long *)(**(code **)(*(long *)in_x0 + 0x98))();
  if (plVar5 == (long *)0x0) {
    pQVar12 = *(QSGGeometry **)(in_x0 + 0x50);
    QSGGeometry::allocate(pQVar12,4,0);
    QSGGeometry::setDrawingMode(pQVar12,5);
    memset(*(void **)(pQVar12 + 0x20),0,(long)(*(int *)(*(long *)(pQVar12 + 0x18) + 4) << 2));
    goto LAB_0027e050;
  }
  pQVar1 = (QRectF *)(in_x0 + 0x90);
  local_60[0] = (double)(**(code **)(*plVar5 + 0x80))();
  local_40 = local_60[0] + in_d2 * *(double *)(in_x0 + 0xd0);
  local_38 = in_d1 + in_d3 * *(double *)(in_x0 + 0xd8);
  local_30 = in_d2 * *(double *)(in_x0 + 0xe0);
  local_28 = in_d3 * *(double *)(in_x0 + 0xe8);
  cVar3 = FUN_0027e628(pQVar1,(QRectF *)(in_x0 + 0xb0));
  dVar15 = *(double *)(in_x0 + 0xf0);
  local_20 = 0.0;
  dStack_18 = 0.0;
  dVar23 = *(double *)(in_x0 + 0x100);
  dVar22 = *(double *)(in_x0 + 0x108);
  dVar16 = *(double *)(in_x0 + 0xf8);
  local_10 = 1.0;
  local_8 = 1.0;
  cVar4 = FUN_00270cec((QRectF *)&local_40,(QRectF *)&local_20);
  if (cVar3 == '\0') {
    iVar13 = (int)(double)(long)dVar15;
    iVar11 = (int)(double)(long)dVar16;
    if ((int)(double)(long)(dVar15 + dVar23) - iVar13 < 2 &&
        (int)(double)(long)(dVar16 + dVar22) - iVar11 < 2) {
LAB_0027e158:
      local_10 = *(double *)(in_x0 + 0x100);
      local_8 = *(double *)(in_x0 + 0x108);
      local_20 = *(double *)(in_x0 + 0xf0) - (double)iVar13;
      dStack_18 = *(double *)(in_x0 + 0xf8) - (double)iVar11;
      if (cVar4 == '\0') {
        local_10 = local_10 * local_30;
        dStack_18 = local_38 + dStack_18 * local_28;
        local_20 = local_40 + local_20 * local_30;
        local_8 = local_8 * local_28;
      }
      if (((byte)in_x0[0x110] >> 1 & 1) != 0) {
        dVar15 = ((local_20 + local_10) - local_20) + local_20;
        local_10 = local_20 - dVar15;
        local_20 = dVar15;
      }
      if (((byte)in_x0[0x110] & 1) == 0) {
        pQVar12 = (QSGGeometry *)(in_x0 + 0x118);
        QSGGeometry::allocate(pQVar12,4,0);
        QSGGeometry::setDrawingMode(pQVar12,5);
        QSGGeometry::updateTexturedRectGeometry(pQVar12,pQVar1,(QRectF *)&local_20);
      }
      else {
        pQVar12 = *(QSGGeometry **)(in_x0 + 0x50);
        if (*(int *)(pQVar12 + 0x14) != 0x1403) {
          pAVar6 = (AttributeSet *)FUN_0027d18c();
          pQVar12 = operator_new(0x80);
          QSGGeometry::QSGGeometry(pQVar12,pAVar6,0,0,0x1403);
          QSGBasicGeometryNode::setGeometry(in_x0,pQVar12);
          pQVar12 = *(QSGGeometry **)(in_x0 + 0x50);
        }
        QSGGeometry::allocate(pQVar12,8,0xe);
        QSGGeometry::setDrawingMode(pQVar12,5);
        dVar23 = *(double *)(in_x0 + 0x98);
        dVar16 = *(double *)(in_x0 + 0xa0);
        iVar11 = -1;
        dVar22 = *(double *)(in_x0 + 0xa8);
        pfVar10 = *(float **)(pQVar12 + 0x20);
        dVar15 = -dVar16;
        if (0.0 <= dVar16) {
          dVar15 = dVar16;
        }
        dVar18 = -dVar22;
        if (0.0 <= dVar22) {
          dVar18 = dVar22;
        }
        dVar19 = dVar16;
        if (dVar18 <= dVar15) {
          dVar19 = dVar22;
        }
        fVar17 = (float)dVar19 * 0.5;
        dVar15 = *(double *)(in_x0 + 0x90);
        do {
          fVar24 = (float)iVar11;
          bVar2 = false;
          fVar25 = fVar24 * -fVar17;
          pfVar7 = pfVar10;
          while( true ) {
            fVar14 = fVar17;
            if (bVar2) {
              fVar14 = -fVar17;
            }
            fVar14 = fVar14 * fVar24;
            pfVar7[4] = fVar24 * fVar17;
            pfVar7[5] = fVar14;
            fVar21 = (float)(dVar23 + dVar22 * (double)bVar2);
            fVar20 = (float)(dStack_18 + local_8 * (double)bVar2);
            *pfVar7 = (float)(dVar15 + dVar16 * 0.0);
            pfVar7[1] = fVar21;
            pfVar7[2] = (float)(local_20 + local_10 * 0.0);
            pfVar7[3] = fVar20;
            if (iVar11 == -1) {
              fVar26 = 0.0;
            }
            else {
              fVar26 = fVar24 * fVar17 * (float)(local_10 / dVar16);
            }
            pfVar7[6] = fVar26;
            if (iVar11 == -1) {
              fVar26 = 0.0;
            }
            else {
              fVar26 = fVar14 * (float)(local_8 / dVar22);
            }
            pfVar7[7] = fVar26;
            pfVar7[8] = (float)(dVar15 + dVar16);
            pfVar7[9] = fVar21;
            pfVar7[10] = (float)(local_20 + local_10);
            pfVar7[0xb] = fVar20;
            pfVar7[0xc] = fVar25;
            pfVar7[0xd] = fVar14;
            if (iVar11 == -1) {
              fVar20 = 0.0;
            }
            else {
              fVar20 = fVar25 * (float)(local_10 / dVar16);
            }
            pfVar7[0xe] = fVar20;
            if (iVar11 == -1) {
              fVar14 = 0.0;
            }
            else {
              fVar14 = fVar14 * (float)(local_8 / dVar22);
            }
            pfVar7[0xf] = fVar14;
            pfVar7 = pfVar7 + 0x10;
            if (bVar2) break;
            bVar2 = true;
          }
          iVar11 = iVar11 + 2;
          pfVar10 = pfVar10 + 0x20;
        } while (iVar11 != 3);
        puVar8 = (undefined8 *)QSGGeometry::indexData(pQVar12);
        *puVar8 = 0x5000100040000;
        puVar8[1] = 0x6000200070003;
        puVar8[2] = 0x6000400040000;
        *(undefined4 *)(puVar8 + 3) = 0x70005;
      }
      goto LAB_0027e050;
    }
    if (cVar4 != '\0') {
      pcVar9 = *(code **)(*(long *)in_x0 + 0xa8);
      local_20 = (double)(**(code **)(*plVar5 + 0x68))(plVar5);
      cVar3 = (*pcVar9)();
      if (cVar3 != '\0') goto LAB_0027e158;
    }
  }
  pQVar12 = (QSGGeometry *)
            updateGeometry(pQVar1,(QRectF *)(in_x0 + 0xb0),(QRectF *)local_60,(QRectF *)&local_40,
                           (QRectF *)(in_x0 + 0xf0),*(QSGGeometry **)(in_x0 + 0x50),
                           (bool)((byte)in_x0[0x110] >> 1 & 1),(bool)((byte)in_x0[0x110] & 1));
  if (pQVar12 != *(QSGGeometry **)(in_x0 + 0x50)) {
    QSGBasicGeometryNode::setGeometry(in_x0,pQVar12);
    QSGNode::setFlag();
  }
LAB_0027e050:
  QSGNode::markDirty();
  in_x0[0x110] = (QSGBasicGeometryNode)((byte)in_x0[0x110] & 0xfb);
  return;
}

