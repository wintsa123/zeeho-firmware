// 功能：功能未能确认；可见对 QGlyphRun::glyphIndexes、QGlyphRun::positions 的调用。
// rea decompile_all
// name: FUN_0028654c
// address: 0x28654c
// body: available
// range: 0x28654c-0x286c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028654c(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 QSGNode *param_5)

{
  double *pdVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  QSGNode *pQVar13;
  void *__dest;
  long lVar14;
  uint uVar15;
  Node *pNVar16;
  QSGGeometry *this;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  float fVar21;
  undefined4 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  short local_13c2;
  Node *local_13c0;
  long local_13b8;
  long local_13b0;
  int *local_13a8;
  double local_13a0;
  double local_1398;
  float local_1390;
  float fStack_138c;
  float local_1388;
  float fStack_1384;
  float local_1380;
  float fStack_137c;
  float local_1378;
  float fStack_1374;
  float local_1370;
  float fStack_136c;
  float local_1368;
  float fStack_1364;
  double local_1360;
  undefined8 uStack_1358;
  double local_1350;
  double dStack_1348;
  undefined8 local_1340;
  undefined8 local_1338;
  double local_1330;
  double dStack_1328;
  undefined8 local_1320;
  undefined1 *local_1318;
  undefined1 auStack_1310 [768];
  undefined8 local_1010;
  undefined1 *local_1008;
  undefined1 auStack_1000 [4096];
  
  uVar22 = param_2._4_4_;
  fVar21 = param_2._0_4_;
  plVar9 = *(long **)(param_5 + 0x18);
  while (plVar9 != (long *)0x0) {
    lVar14 = *plVar9;
    plVar9 = (long *)plVar9[5];
    (**(code **)(lVar14 + 8))();
  }
  local_13c0 = (Node *)&QHashData::shared_null;
  this = *(QSGGeometry **)(param_5 + 0x50);
  QGlyphRun::glyphIndexes();
  QGlyphRun::positions();
  QGlyphRun::rawFont();
  dVar17 = (double)QRawFont::pixelSize();
  QRawFont::~QRawFont((QRawFont *)&local_1010);
  local_1008 = auStack_1000;
  local_1010 = 0x100;
  if (0x100 < *(int *)(local_13b8 + 4) * 4) {
    FUN_00286f1c((QRawFont *)&local_1010,0);
  }
  local_1318 = auStack_1310;
  local_1320 = 0x180;
  if (0x180 < *(int *)(local_13b8 + 4) * 6) {
    FUN_002870a0(&local_1320,0);
  }
  lVar14 = *(long *)(param_5 + 0x130);
  iVar6 = QT_DISTANCEFIELD_RADIUS(*(bool *)(lVar14 + 8));
  iVar7 = QT_DISTANCEFIELD_SCALE(*(bool *)(lVar14 + 8));
  iVar8 = 0;
  if (iVar7 != 0) {
    iVar8 = iVar6 / iVar7;
  }
  dVar29 = (double)iVar8;
  iVar8 = QT_DISTANCEFIELD_BASEFONTSIZE(*(bool *)(*(long *)(param_5 + 0x130) + 8));
  dVar31 = 2.0 / (dVar17 / (double)iVar8);
  if (dVar31 <= dVar29) {
    dVar28 = 2.0;
  }
  else {
    dVar28 = dVar29 * (dVar17 / (double)iVar8);
    dVar31 = dVar29;
  }
  for (lVar14 = 0; (int)lVar14 < *(int *)(local_13b8 + 4); lVar14 = lVar14 + 1) {
    uVar2 = *(undefined4 *)(local_13b8 + lVar14 * 4 + *(long *)(local_13b8 + 0x10));
    lVar10 = QSGDistanceFieldGlyphCache::glyphData((uint)*(undefined8 *)(param_5 + 0x130));
    dVar33 = *(double *)(lVar10 + 0x18);
    dVar29 = param_4;
    if ((0.0 < dVar33) && (dVar32 = *(double *)(lVar10 + 0x20), 0.0 < dVar32)) {
      dVar18 = *(double *)(lVar10 + 8);
      dVar34 = *(double *)(lVar10 + 0x28);
      dVar30 = *(double *)(lVar10 + 0x30);
      dVar19 = *(double *)(lVar10 + 0x10);
      pdVar1 = (double *)(local_13b0 + lVar14 * 0x10 + *(long *)(local_13b0 + 0x10));
      local_13a0 = *pdVar1;
      local_1398 = pdVar1[1];
      puVar11 = (undefined8 *)
                QSGDistanceFieldGlyphCache::glyphData((uint)*(undefined8 *)(param_5 + 0x130));
      local_13a8 = (int *)*puVar11;
      iVar8 = *local_13a8;
      if ((iVar8 != 0) && (*(long *)(param_5 + 0x1f0) == 0)) {
        *(int **)(param_5 + 0x1f0) = local_13a8;
      }
      if ((*(int **)(param_5 + 0x1f0) == local_13a8) && (local_1010._4_4_ < 0x10000)) {
        local_1360 = (double)QSGDistanceFieldGlyphCache::glyphMetrics
                                       ((uint)*(undefined8 *)(param_5 + 0x130),dVar17);
        uStack_1358 = CONCAT44(uVar22,fVar21);
        dVar26 = (double)CONCAT44(uVar22,fVar21);
        dVar23 = param_3;
        dVar29 = param_4;
        dVar27 = local_1360;
        if ((local_1360 != 0.0) && ((double)CONCAT44(uVar22,fVar21) != 0.0)) {
          dVar27 = local_1360 + dVar28 * 2.0;
          dVar26 = (double)CONCAT44(uVar22,fVar21) + dVar28 * 2.0;
          dVar23 = param_3 - dVar28;
          dVar29 = param_4 + dVar28;
          dVar34 = dVar34 - dVar31;
          dVar30 = dVar30 - dVar31;
          dVar33 = dVar33 + dVar31 * 2.0;
          dVar32 = dVar32 + dVar31 * 2.0;
        }
        dVar24 = dVar23 + local_13a0 + *(double *)(param_5 + 0x118);
        dVar29 = local_1398 - dVar29;
        dVar25 = dVar29 + *(double *)(param_5 + 0x120);
        dVar23 = local_1398;
        local_1350 = param_3;
        dStack_1348 = param_4;
        local_1340 = dVar24;
        local_1338 = dVar25;
        local_1330 = dVar27;
        dStack_1328 = dVar26;
        uVar20 = QRectF::operator|((QRectF *)(param_5 + 0x1d0),(QRectF *)&local_1340);
        *(undefined8 *)(param_5 + 0x1d0) = uVar20;
        *(ulong *)(param_5 + 0x1d8) = CONCAT44(uVar22,fVar21);
        *(double *)(param_5 + 0x1e0) = dVar23;
        *(double *)(param_5 + 0x1e8) = dVar29;
        fVar21 = (float)dVar24;
        uVar22 = 0;
        fStack_138c = (float)dVar25;
        param_3 = (double)(ulong)(uint)fStack_138c;
        local_1388 = (float)(dVar18 + dVar34);
        local_1380 = (float)(dVar24 + dVar27);
        fStack_136c = (float)(dVar25 + dVar26);
        local_1378 = (float)((double)local_1388 + dVar33);
        fStack_1384 = (float)(dVar30 + dVar19);
        fStack_1364 = (float)((double)fStack_1384 + dVar32);
        if (((*(ulong *)(param_5 + 0xe8) & 0x7fffffffffffffff) == 0) &&
           ((*(ulong *)(param_5 + 0xf0) & 0x7fffffffffffffff) == 0)) {
          *(double *)(param_5 + 0xe8) = local_13a0;
          *(double *)(param_5 + 0xf0) = local_1398;
        }
        sVar4 = (short)((ulong)local_1010 >> 0x20);
        local_1340 = (double)CONCAT44(fStack_136c,local_1380);
        local_1338 = (double)CONCAT44(fStack_1364,local_1378);
        local_1390 = fVar21;
        fStack_137c = fStack_138c;
        fStack_1374 = fStack_1384;
        local_1370 = fVar21;
        local_1368 = local_1388;
        FUN_0028700c((QRawFont *)&local_1010,&local_1390);
        FUN_0028700c((QRawFont *)&local_1010,&local_1380);
        FUN_0028700c((QRawFont *)&local_1010,&local_1370);
        FUN_0028700c((QRawFont *)&local_1010,(QRectF *)&local_1340);
        local_13c2 = sVar4;
        FUN_00287154(&local_1320,&local_13c2);
        local_13c2 = sVar4 + 2;
        FUN_00287154(&local_1320,&local_13c2);
        local_13c2 = sVar4 + 3;
        FUN_00287154(&local_1320,&local_13c2);
        local_13c2 = sVar4 + 3;
        FUN_00287154(&local_1320,&local_13c2);
        local_13c2 = sVar4 + 1;
        FUN_00287154(&local_1320,&local_13c2);
        local_13c2 = sVar4;
        FUN_00287154(&local_1320,&local_13c2);
      }
      else {
        dVar29 = param_4;
        if (iVar8 != 0) {
          plVar9 = (long *)FUN_002871f0(&local_13c0,&local_13a8);
          uVar15 = *(int *)(*plVar9 + 4) + 1;
          uVar3 = *(uint *)(*plVar9 + 8) & 0x7fffffff;
          cVar5 = FUN_00229bf8();
          if (cVar5 == '\0') {
            dVar29 = param_4;
            if (uVar3 < uVar15) {
              lVar10 = 8;
              goto LAB_002869f0;
            }
          }
          else {
            lVar10 = (ulong)(uVar3 < uVar15) << 3;
LAB_002869f0:
            iVar8 = *(int *)(*plVar9 + 4);
            if (uVar3 < uVar15) {
              uVar15 = iVar8 + 1;
            }
            else {
              uVar15 = *(uint *)(*plVar9 + 8) & 0x7fffffff;
            }
            FUN_00278340(plVar9,iVar8,uVar15,lVar10);
            dVar29 = param_4;
          }
          lVar12 = *plVar9;
          lVar10 = *(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 4) * 4;
          if (lVar12 + lVar10 != 0) {
            *(undefined4 *)(lVar12 + lVar10) = uVar2;
          }
          *(int *)(lVar12 + 4) = *(int *)(lVar12 + 4) + 1;
          FUN_00280bdc(plVar9 + 1,&local_13a0);
        }
      }
    }
    param_4 = dVar29;
  }
  lVar14 = *(long *)(local_13c0 + 8) + 8;
  do {
    if (*(long *)(local_13c0 + 8) + 8 + (ulong)*(uint *)(local_13c0 + 0x20) * 8 == lVar14)
    goto LAB_00286b70;
    pNVar16 = *(Node **)(lVar14 + -8);
    lVar14 = lVar14 + 8;
  } while (local_13c0 == pNVar16);
  while (local_13c0 != pNVar16) {
    QGlyphRun::QGlyphRun((QGlyphRun *)&local_1340,(QGlyphRun *)(param_5 + 0x128));
    QGlyphRun::setGlyphIndexes((QVector *)&local_1340);
    QGlyphRun::setPositions((QVector *)&local_1340);
    pQVar13 = operator_new(0x208);
    FUN_00285f4c(pQVar13,*(undefined8 *)(param_5 + 0xf8));
    *(undefined4 *)(pQVar13 + 0xd0) = 1;
    FUN_00285e98(pQVar13,param_5 + 0xd4);
    (**(code **)(*(long *)pQVar13 + 0x38))(pQVar13,*(undefined4 *)(param_5 + 0x1b8));
    (**(code **)(*(long *)pQVar13 + 0x40))(pQVar13,param_5 + 0x1bc);
    (**(code **)(*(long *)pQVar13 + 0x60))(pQVar13,*(undefined4 *)(param_5 + 0x1cc));
    (**(code **)(*(long *)pQVar13 + 0x28))(pQVar13,param_5 + 0x108,(QGlyphRun *)&local_1340);
    (**(code **)(*(long *)pQVar13 + 0x68))(pQVar13);
    FUN_0028654c(pQVar13);
    QSGNode::appendChildNode(param_5,pQVar13);
    pNVar16 = (Node *)QHashData::nextNode(pNVar16);
    QGlyphRun::~QGlyphRun((QGlyphRun *)&local_1340);
  }
LAB_00286b70:
  QSGGeometry::allocate(this,local_1010._4_4_,local_1320._4_4_);
  memcpy(*(void **)(this + 0x20),local_1008,(long)local_1010._4_4_ << 4);
  __dest = (void *)QSGGeometry::indexData(this);
  memcpy(__dest,local_1318,(long)local_1320._4_4_ << 1);
  (**(code **)(*(long *)param_5 + 0x58))(param_5,param_5 + 0x1d0);
  QSGNode::markDirty(param_5,0x1000);
  param_5[0x200] = (QSGNode)((byte)param_5[0x200] & 0xfe);
  *(undefined8 *)(*(long *)(param_5 + 0x100) + 0x38) = *(undefined8 *)(param_5 + 0x1f0);
  if (local_1318 != auStack_1310) {
    free(local_1318);
  }
  if (local_1008 != auStack_1000) {
    free(local_1008);
  }
  FUN_00280adc(&local_13b0);
  FUN_00277e40(&local_13b8);
  cVar5 = FUN_00217750(local_13c0 + 0x10);
  if (cVar5 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)local_13c0);
  }
  return;
}

