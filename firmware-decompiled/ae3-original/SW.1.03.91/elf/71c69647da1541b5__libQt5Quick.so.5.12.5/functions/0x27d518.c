// 功能：QSGBasicInternalImageNode：更新 Geometry。
// rea decompile_all
// name: QSGBasicInternalImageNode::updateGeometry
// address: 0x27d518
// body: available
// range: 0x27d518-0x27dfdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGBasicInternalImageNode::updateGeometry(QRectF const&, QRectF const&, QRectF const&, QRectF
   const&, QRectF const&, QSGGeometry*, bool, bool) */

QSGGeometry *
QSGBasicInternalImageNode::updateGeometry
          (QRectF *param_1,QRectF *param_2,QRectF *param_3,QRectF *param_4,QRectF *param_5,
          QSGGeometry *param_6,bool param_7,bool param_8)

{
  uint uVar1;
  void *__s;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  bool bVar9;
  float *pfVar10;
  float *pfVar11;
  AttributeSet *pAVar12;
  float *pfVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 extraout_x1;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  int extraout_w8;
  float *extraout_x8;
  float *extraout_x8_00;
  float *extraout_x8_01;
  float *extraout_x8_02;
  float *extraout_x8_03;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  long extraout_x9_03;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *extraout_x9_04;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  ulong extraout_x10_02;
  ulong extraout_x10_03;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  int extraout_w11_02;
  int extraout_w11_03;
  undefined8 *extraout_x12;
  undefined8 *extraout_x12_00;
  undefined8 *extraout_x12_01;
  undefined8 *extraout_x12_02;
  undefined8 *extraout_x12_03;
  ulong uVar22;
  ulong extraout_x13;
  ulong extraout_x13_00;
  ulong extraout_x13_01;
  ulong extraout_x13_02;
  ulong extraout_x13_03;
  ulong uVar23;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x14_01;
  ulong extraout_x14_02;
  ulong extraout_x14_03;
  ulong uVar24;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  ulong extraout_x15_02;
  ulong extraout_x15_03;
  ulong uVar25;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong extraout_x18_01;
  ulong extraout_x18_02;
  ulong extraout_x18_03;
  ulong uVar26;
  int iVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  int iVar31;
  undefined4 uVar32;
  double dVar33;
  float fVar34;
  double dVar35;
  ulong uVar36;
  double dVar37;
  ulong uVar38;
  double dVar39;
  double dVar40;
  ulong uVar41;
  float fVar42;
  float fVar43;
  ulong uVar44;
  float extraout_s16;
  double dVar45;
  float extraout_s17;
  float extraout_s17_00;
  float extraout_s17_01;
  double dVar46;
  undefined4 extraout_s18;
  undefined4 extraout_s18_00;
  undefined4 uVar47;
  undefined4 extraout_s19;
  undefined4 extraout_s19_00;
  undefined4 uVar48;
  undefined8 local_228;
  uint local_220;
  uint local_21c;
  float *local_218;
  float afStack_210 [64];
  uint local_110;
  uint local_10c;
  float *local_108;
  float afStack_100 [64];
  
  iVar19 = (int)*(double *)param_5;
  iVar16 = (int)(*(double *)param_5 + *(double *)(param_5 + 0x10));
  iVar27 = (int)*(double *)(param_5 + 8);
  iVar31 = (int)(*(double *)(param_5 + 8) + *(double *)(param_5 + 0x18));
  uVar3 = iVar16 - iVar19;
  if (*(double *)(param_2 + 0x10) == 0.0) {
    uVar3 = 0;
  }
  uVar4 = iVar31 - iVar27;
  if (*(double *)param_2 != *(double *)param_1) {
    uVar3 = uVar3 + 1;
  }
  if (*(double *)param_2 + *(double *)(param_2 + 0x10) !=
      *(double *)param_1 + *(double *)(param_1 + 0x10)) {
    uVar3 = uVar3 + 1;
  }
  uVar2 = uVar3 * 2;
  if (*(double *)(param_2 + 0x18) == 0.0) {
    uVar4 = 0;
  }
  if (*(double *)(param_2 + 8) != *(double *)(param_1 + 8)) {
    uVar4 = uVar4 + 1;
  }
  if (*(double *)(param_2 + 8) + *(double *)(param_2 + 0x18) !=
      *(double *)(param_1 + 8) + *(double *)(param_1 + 0x18)) {
    uVar4 = uVar4 + 1;
  }
  local_21c = uVar2;
  if ((int)uVar2 < 0x21) {
    local_218 = afStack_210;
    local_220 = 0x20;
  }
  else {
    local_218 = malloc(-(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                       (ulong)uVar2 << 3);
    local_220 = uVar2;
  }
  uVar2 = uVar4 * 2;
  local_10c = uVar2;
  if ((int)uVar2 < 0x21) {
    local_108 = afStack_100;
    local_110 = 0x20;
  }
  else {
    local_108 = malloc(-(ulong)((uVar4 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                       (ulong)uVar2 << 3);
    local_110 = uVar2;
  }
  pfVar10 = local_108;
  dVar37 = *(double *)param_1;
  dVar35 = *(double *)param_2;
  pfVar18 = local_218;
  if (dVar35 != dVar37) {
    pfVar18 = local_218 + 4;
    *local_218 = (float)dVar37;
    local_218[1] = (float)*(double *)param_3;
    local_218[2] = (float)dVar35;
    local_218[3] = (float)*(double *)param_4;
  }
  dVar39 = *(double *)(param_2 + 0x10);
  if ((dVar39 != 0.0) && (0 < iVar16 - iVar19)) {
    dVar46 = *(double *)(param_5 + 0x10);
    dVar40 = *(double *)param_4;
    dVar45 = *(double *)(param_4 + 0x10);
    *pfVar18 = (float)dVar35;
    dVar33 = *(double *)param_5;
    pfVar18[1] = (float)(dVar40 + dVar45 * (dVar33 - (double)iVar19));
    fVar43 = (float)(dVar39 / dVar46);
    pfVar13 = pfVar18 + 2;
    while (iVar19 = iVar19 + 1, iVar19 < iVar16) {
      fVar42 = (float)(dVar35 - dVar33 * (double)fVar43) + fVar43 * (float)iVar19;
      *pfVar13 = fVar42;
      pfVar13[2] = fVar42;
      pfVar13[1] = (float)(dVar40 + dVar45);
      pfVar13[3] = (float)dVar40;
      pfVar13 = pfVar13 + 4;
    }
    pfVar18 = pfVar13 + 2;
    *pfVar13 = (float)(dVar35 + dVar39);
    pfVar13[1] = (float)(dVar40 + dVar45 * (((dVar33 + dVar46) - (double)iVar16) + 1.0));
  }
  dVar33 = dVar37 + *(double *)(param_1 + 0x10);
  if (dVar35 + dVar39 != dVar33) {
    dVar40 = *(double *)param_4;
    *pfVar18 = (float)(dVar35 + dVar39);
    dVar35 = *(double *)param_3;
    pfVar18[1] = (float)(*(double *)(param_4 + 0x10) + dVar40);
    pfVar18[2] = (float)dVar33;
    pfVar18[3] = (float)(*(double *)(param_3 + 0x10) + dVar35);
  }
  if (param_7) {
    pfVar13 = local_218;
    pfVar18 = local_218 + (long)(int)local_21c * 2;
    for (iVar19 = 0; pfVar11 = pfVar18 + -2, iVar19 < (int)local_21c >> 1; iVar19 = iVar19 + 1) {
      fVar42 = *pfVar13;
      fVar43 = pfVar13[1];
      *(undefined8 *)pfVar13 = *(undefined8 *)pfVar11;
      *pfVar11 = fVar42;
      pfVar18[-1] = fVar43;
      pfVar13 = pfVar13 + 2;
      pfVar18 = pfVar11;
    }
    pfVar18 = local_218;
    for (iVar19 = 0; iVar19 < (int)local_21c; iVar19 = iVar19 + 1) {
      *pfVar18 = (float)(dVar33 + dVar37) - *pfVar18;
      pfVar18 = pfVar18 + 2;
    }
  }
  dVar37 = *(double *)(param_1 + 8);
  dVar35 = *(double *)(param_2 + 8);
  pfVar18 = pfVar10;
  if (dVar35 != dVar37) {
    pfVar18 = pfVar10 + 4;
    *pfVar10 = (float)dVar37;
    pfVar10[1] = (float)*(double *)(param_3 + 8);
    pfVar10[2] = (float)dVar35;
    pfVar10[3] = (float)*(double *)(param_4 + 8);
  }
  dVar39 = *(double *)(param_2 + 0x18);
  if ((dVar39 != 0.0) && (0 < iVar31 - iVar27)) {
    dVar46 = *(double *)(param_5 + 0x18);
    dVar40 = *(double *)(param_4 + 8);
    dVar45 = *(double *)(param_4 + 0x18);
    *pfVar18 = (float)dVar35;
    dVar33 = *(double *)(param_5 + 8);
    pfVar18[1] = (float)(dVar40 + dVar45 * (dVar33 - (double)iVar27));
    fVar43 = (float)(dVar39 / dVar46);
    pfVar10 = pfVar18 + 2;
    while (iVar27 = iVar27 + 1, iVar27 < iVar31) {
      fVar42 = (float)(dVar35 - dVar33 * (double)fVar43) + fVar43 * (float)iVar27;
      *pfVar10 = fVar42;
      pfVar10[2] = fVar42;
      pfVar10[1] = (float)(dVar40 + dVar45);
      pfVar10[3] = (float)dVar40;
      pfVar10 = pfVar10 + 4;
    }
    pfVar18 = pfVar10 + 2;
    *pfVar10 = (float)(dVar35 + dVar39);
    pfVar10[1] = (float)(dVar40 + dVar45 * (((dVar33 + dVar46) - (double)iVar31) + 1.0));
  }
  dVar33 = *(double *)(param_1 + 0x18);
  if (dVar35 + dVar39 != dVar37 + dVar33) {
    dVar40 = *(double *)(param_4 + 0x18);
    *pfVar18 = (float)(dVar35 + dVar39);
    dVar35 = *(double *)(param_3 + 8);
    pfVar18[1] = (float)(dVar40 + *(double *)(param_4 + 8));
    pfVar18[2] = (float)(dVar37 + dVar33);
    pfVar18[3] = (float)(*(double *)(param_3 + 0x18) + dVar35);
  }
  iVar16 = uVar3 * uVar4;
  iVar27 = iVar16 * 4;
  iVar19 = 0x1405;
  if (iVar27 < 0x8000) {
    iVar19 = 0x1403;
  }
  iVar31 = iVar16 * 6;
  if (param_8) {
    iVar31 = iVar31 + (uVar3 + uVar4) * 0xc;
    iVar27 = (uVar3 + uVar4 + -1 + iVar16) * 4;
    if ((param_6 == (QSGGeometry *)0x0) || (*(int *)(param_6 + 0x14) != iVar19)) {
      pAVar12 = (AttributeSet *)FUN_0027d18c();
      param_6 = operator_new(0x80);
      QSGGeometry::QSGGeometry(param_6,pAVar12,iVar27,iVar31,iVar19);
    }
    else {
      QSGGeometry::allocate(param_6,iVar27,iVar31);
    }
    QSGGeometry::setDrawingMode(param_6,4);
    __s = *(void **)(param_6 + 0x20);
    memset(__s,0,(long)(*(int *)(*(long *)(param_6 + 0x18) + 4) * *(int *)(param_6 + 0xc)));
    local_228 = QSGGeometry::indexData(param_6);
    uVar14 = -(ulong)(local_21c - 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(local_21c - 1) << 3;
    uVar15 = -(ulong)(local_10c - 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(local_10c - 1) << 3;
    fVar43 = *(float *)((long)local_218 + uVar14) - *(float *)((long)local_218 + (uVar14 - 8));
    fVar42 = *(float *)((long)local_218 + uVar14 + 4) - *(float *)((long)local_218 + (uVar14 - 4));
    if (uVar3 == 1) {
      fVar34 = fVar43 * 0.5;
      fVar42 = fVar42 * 0.5;
      fVar43 = fVar34;
      fVar8 = fVar42;
    }
    else {
      fVar34 = local_218[2] - *local_218;
      fVar8 = local_218[3] - local_218[1];
    }
    uVar44 = (ulong)(uint)fVar8;
    uVar41 = (ulong)(uint)fVar43;
    uVar38 = (ulong)(uint)fVar42;
    uVar14 = (ulong)(uint)fVar34;
    if (uVar4 == 1) {
      fVar43 = (*(float *)((long)local_108 + uVar15) - *(float *)((long)local_108 + (uVar15 - 8))) *
               0.5;
    }
    else {
      fVar43 = local_108[2] - *local_108;
    }
    uVar36 = (ulong)(uint)fVar43;
    uVar22 = (ulong)(uVar4 - 1);
    uVar23 = (ulong)(uVar3 - 1);
    puVar21 = &local_228;
    uVar26 = 0;
    pfVar18 = local_108;
    for (uVar15 = 0; iVar19 = (int)uVar15, iVar19 < (int)uVar4; uVar15 = (ulong)((int)uVar15 + 1)) {
      uVar24 = (ulong)(iVar19 == 0);
      uVar25 = (ulong)((int)uVar22 == iVar19);
      pfVar10 = local_218;
      for (iVar19 = 0; iVar19 < (int)uVar3; iVar19 = iVar19 + 1) {
        bVar9 = (int)uVar23 == iVar19;
        pfVar13 = (float *)((long)__s + (-(uVar26 >> 0x1f) & 0xffffffe000000000 | uVar26 << 5));
        uVar2 = ((int)uVar24 != 0 || iVar19 == 0) + 1;
        pfVar11 = pfVar13;
        uVar15 = (ulong)uVar2;
        do {
          uVar5 = (int)uVar15 - 1;
          uVar15 = (ulong)uVar5;
          *pfVar11 = *pfVar10;
          pfVar11[2] = pfVar10[1];
          pfVar11[1] = *pfVar18;
          pfVar11[3] = pfVar18[1];
          pfVar11 = pfVar11 + 8;
        } while (uVar5 != 0);
        iVar27 = (int)uVar26;
        uVar5 = iVar27 + uVar2;
        uVar28 = (ulong)uVar5;
        pfVar11 = pfVar13 + (ulong)uVar2 * 8;
        uVar2 = ((int)uVar24 != 0 || bVar9) + 1;
        pfVar17 = pfVar11;
        uVar15 = (ulong)uVar2;
        do {
          uVar6 = (int)uVar15 - 1;
          uVar15 = (ulong)uVar6;
          *pfVar17 = pfVar10[2];
          pfVar17[2] = pfVar10[3];
          pfVar17[1] = *pfVar18;
          pfVar17[3] = pfVar18[1];
          pfVar17 = pfVar17 + 8;
        } while (uVar6 != 0);
        uVar1 = uVar2 + uVar5;
        uVar30 = (ulong)uVar1;
        uVar6 = ((int)uVar25 != 0 || iVar19 == 0) + 1;
        pfVar17 = pfVar11 + (ulong)uVar2 * 8;
        uVar15 = (ulong)uVar6;
        do {
          uVar7 = (int)uVar15 - 1;
          uVar15 = (ulong)uVar7;
          *pfVar17 = *pfVar10;
          pfVar17[2] = pfVar10[1];
          pfVar17[1] = pfVar18[2];
          pfVar17[3] = pfVar18[3];
          pfVar17 = pfVar17 + 8;
        } while (uVar7 != 0);
        uVar7 = uVar6 + uVar1;
        uVar29 = (ulong)uVar7;
        iVar16 = ((int)uVar25 != 0 || bVar9) + 1;
        pfVar11 = pfVar11 + (ulong)uVar2 * 8 + (ulong)uVar6 * 8;
        iVar19 = iVar16;
        do {
          iVar19 = iVar19 + -1;
          *pfVar11 = pfVar10[2];
          pfVar11[2] = pfVar10[3];
          pfVar11[1] = pfVar18[2];
          pfVar11[3] = pfVar18[3];
          pfVar11 = pfVar11 + 8;
        } while (iVar19 != 0);
        uVar32 = FUN_0027d13c(*(undefined4 *)(param_6 + 0x14),puVar21,uVar26,uVar5,uVar1,uVar7);
        pfVar18 = extraout_x8;
        lVar20 = extraout_x9;
        uVar15 = extraout_x10;
        puVar21 = extraout_x12;
        uVar22 = extraout_x13;
        uVar23 = extraout_x14;
        uVar24 = extraout_x15;
        uVar25 = extraout_x18;
        uVar47 = extraout_s18;
        uVar48 = extraout_s19;
        fVar43 = extraout_s17;
        iVar19 = extraout_w11;
        if ((int)extraout_x10 == 0) {
          uVar15 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar28 << 5;
          *(float *)((long)__s + uVar15 + 0x14) = (float)uVar36;
          pfVar13[5] = (float)uVar36;
          *(float *)((long)__s + uVar15 + 0x1c) = extraout_s16;
          pfVar13[7] = extraout_s16;
          *(float *)((long)__s + uVar15 + 0x34) = extraout_s17;
          uVar47 = *(undefined4 *)(param_6 + 0x14);
          pfVar13[0xd] = extraout_s17;
          uVar32 = FUN_0027d13c(uVar47,extraout_x1,iVar27 + 1,uVar5 + 1,uVar26,uVar28);
          pfVar18 = extraout_x8_00;
          lVar20 = extraout_x9_00;
          uVar15 = extraout_x10_00;
          puVar21 = extraout_x12_00;
          uVar22 = extraout_x13_00;
          uVar23 = extraout_x14_00;
          uVar24 = extraout_x15_00;
          uVar25 = extraout_x18_00;
          uVar47 = extraout_s18_00;
          uVar48 = extraout_s19_00;
          fVar43 = extraout_s17_00;
          iVar19 = extraout_w11_00;
        }
        if ((int)uVar22 == (int)uVar15) {
          uVar22 = -(ulong)(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar29 << 5;
          uVar15 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | uVar30 << 5;
          *(undefined4 *)((long)__s + uVar22 + 0x14) = uVar47;
          *(undefined4 *)((long)__s + uVar15 + 0x14) = uVar47;
          *(undefined4 *)((long)__s + uVar22 + 0x1c) = uVar48;
          *(undefined4 *)((long)__s + uVar15 + 0x1c) = uVar48;
          *(undefined4 *)((long)__s + uVar22 + 0x34) = uVar32;
          *(undefined4 *)((long)__s + uVar15 + 0x34) = uVar32;
          uVar32 = FUN_0027d13c(*(undefined4 *)(param_6 + 0x14),puVar21,uVar30,uVar29,uVar1 + 1,
                                uVar7 + 1);
          pfVar18 = extraout_x8_01;
          lVar20 = extraout_x9_01;
          uVar15 = extraout_x10_01;
          puVar21 = extraout_x12_01;
          uVar22 = extraout_x13_01;
          uVar23 = extraout_x14_01;
          uVar24 = extraout_x15_01;
          uVar25 = extraout_x18_01;
          fVar43 = extraout_s17_01;
          iVar19 = extraout_w11_01;
        }
        if (iVar19 == 0) {
          uVar15 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | uVar30 << 5;
          *(float *)((long)__s + uVar15 + 0x10) = (float)uVar14;
          pfVar13[4] = (float)uVar14;
          *(float *)((long)__s + uVar15 + 0x18) = (float)uVar44;
          pfVar13[6] = (float)uVar44;
          *(float *)((long)__s + uVar15 + 0x30) = fVar43;
          uVar47 = *(undefined4 *)(param_6 + 0x14);
          pfVar13[0xc] = fVar43;
          uVar32 = FUN_0027d13c(uVar47,puVar21,iVar27 + 1,uVar26,uVar1 + 1,uVar30);
          pfVar18 = extraout_x8_02;
          lVar20 = extraout_x9_02;
          uVar15 = extraout_x10_02;
          puVar21 = extraout_x12_02;
          uVar22 = extraout_x13_02;
          uVar23 = extraout_x14_02;
          uVar24 = extraout_x15_02;
          uVar25 = extraout_x18_02;
          iVar19 = extraout_w11_02;
        }
        if ((int)uVar23 == iVar19) {
          uVar22 = -(ulong)(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar29 << 5;
          uVar15 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar28 << 5;
          *(float *)((long)__s + uVar22 + 0x10) = -(float)uVar41;
          *(float *)((long)__s + uVar15 + 0x10) = -(float)uVar41;
          *(float *)((long)__s + uVar22 + 0x18) = -(float)uVar38;
          *(float *)((long)__s + uVar15 + 0x18) = -(float)uVar38;
          *(undefined4 *)((long)__s + uVar22 + 0x30) = uVar32;
          *(undefined4 *)((long)__s + uVar15 + 0x30) = uVar32;
          FUN_0027d13c(*(undefined4 *)(param_6 + 0x14),puVar21,uVar28,uVar5 + 1,uVar29,uVar7 + 1);
          pfVar18 = extraout_x8_03;
          lVar20 = extraout_x9_03;
          uVar15 = extraout_x10_03;
          puVar21 = extraout_x12_03;
          uVar22 = extraout_x13_03;
          uVar23 = extraout_x14_03;
          uVar24 = extraout_x15_03;
          uVar25 = extraout_x18_03;
          iVar19 = extraout_w11_03;
        }
        pfVar10 = (float *)(lVar20 + 0x10);
        uVar26 = (ulong)(iVar16 + uVar7);
      }
      pfVar18 = pfVar18 + 4;
    }
  }
  else {
    if ((param_6 == (QSGGeometry *)0x0) || (*(int *)(param_6 + 0x14) != iVar19)) {
      pAVar12 = (AttributeSet *)QSGGeometry::defaultAttributes_TexturedPoint2D();
      param_6 = operator_new(0x80);
      QSGGeometry::QSGGeometry(param_6,pAVar12,iVar27,iVar31,iVar19);
    }
    else {
      QSGGeometry::allocate(param_6,iVar27,iVar31);
    }
    QSGGeometry::setDrawingMode(param_6,4);
    pfVar18 = *(float **)(param_6 + 0x20);
    uVar2 = uVar3;
    if ((int)uVar3 < 0) {
      uVar2 = 0;
    }
    pfVar10 = local_108;
    for (iVar19 = 0; iVar19 < (int)uVar4; iVar19 = iVar19 + 1) {
      pfVar13 = pfVar18;
      pfVar11 = local_218;
      for (iVar27 = 0; iVar27 < (int)uVar3; iVar27 = iVar27 + 1) {
        fVar43 = *pfVar11;
        *pfVar13 = fVar43;
        pfVar13[8] = fVar43;
        fVar43 = pfVar11[1];
        pfVar13[2] = fVar43;
        pfVar13[10] = fVar43;
        fVar43 = pfVar11[2];
        pfVar13[4] = fVar43;
        pfVar13[0xc] = fVar43;
        fVar43 = pfVar11[3];
        pfVar13[6] = fVar43;
        pfVar13[0xe] = fVar43;
        fVar43 = *pfVar10;
        pfVar13[1] = fVar43;
        pfVar13[5] = fVar43;
        fVar43 = pfVar10[1];
        pfVar13[3] = fVar43;
        pfVar13[7] = fVar43;
        fVar43 = pfVar10[2];
        pfVar13[9] = fVar43;
        pfVar13[0xd] = fVar43;
        fVar43 = pfVar10[3];
        pfVar13[0xb] = fVar43;
        pfVar13[0xf] = fVar43;
        pfVar13 = pfVar13 + 0x10;
        pfVar11 = pfVar11 + 4;
      }
      pfVar18 = (float *)((long)pfVar18 +
                         (-(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6));
      pfVar10 = pfVar10 + 4;
    }
    local_228 = QSGGeometry::indexData(param_6);
    puVar21 = &local_228;
    iVar19 = 0;
    while (iVar19 < (int)(uVar4 * 4 * uVar3)) {
      FUN_0027d13c(*(undefined4 *)(param_6 + 0x14),puVar21,iVar19,iVar19 + 1,iVar19 + 2,iVar19 + 3);
      puVar21 = extraout_x9_04;
      iVar19 = extraout_w8 + 4;
    }
  }
  if (local_108 != afStack_100) {
    free(local_108);
  }
  if (local_218 != afStack_210) {
    free(local_218);
  }
  return param_6;
}

