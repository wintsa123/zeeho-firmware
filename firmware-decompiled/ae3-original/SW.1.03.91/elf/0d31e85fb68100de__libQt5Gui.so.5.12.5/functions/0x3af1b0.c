// 功能：功能未能确认；可见对 QTransform::QTransform、QTransform::type 的调用。
// rea decompile_all
// name: FUN_003af1b0
// address: 0x3af1b0
// body: available
// range: 0x3af1b0-0x3afcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003af1b0(long param_1,int param_2,long *param_3)

{
  QOpenGLFunctions *this;
  QFixedPoint *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  short sVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  long lVar16;
  QTransform *this_00;
  QFontEngineGlyphCache *this_01;
  long lVar17;
  undefined8 *puVar18;
  int *piVar19;
  long lVar20;
  QOpenGLShaderProgram *this_02;
  uint uVar21;
  undefined8 uVar22;
  int iVar23;
  undefined8 uVar24;
  long *plVar25;
  void *pvVar26;
  undefined8 *puVar27;
  QFontEngine *this_03;
  undefined8 *puVar28;
  float fVar29;
  float extraout_s0;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined8 uVar34;
  int local_100;
  int local_f8;
  long local_d8;
  float local_d0;
  undefined8 local_cc;
  undefined2 local_c4;
  float local_c0;
  undefined8 local_bc;
  undefined2 local_b4;
  QTransform aQStack_b0 [88];
  short local_58;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 local_4c;
  undefined2 uStack_4a;
  double local_48;
  double local_40;
  
  uVar24 = *(undefined8 *)(param_1 + 0x10);
  lVar16 = FUN_003b0e98(uVar24);
  pvVar26 = *(void **)(param_1 + 0x228);
  QTransform::QTransform(aQStack_b0);
  this_03 = (QFontEngine *)param_3[8];
  cVar10 = (**(code **)(*(long *)this_03 + 0x150))(this_03,lVar16 + 0xd0);
  if (cVar10 != '\0') {
    this_00 = (QTransform *)QTransform::type((QTransform *)(lVar16 + 0xd0));
    dVar30 = *(double *)(lVar16 + 0xd0);
    if ((int)this_00 < 4) {
      if (dVar30 < 0.0) {
        dVar30 = -dVar30;
      }
      dVar33 = *(double *)(lVar16 + 0xe8);
      if (dVar33 < 0.0) {
        dVar33 = -dVar33;
      }
    }
    else {
      local_d0 = (float)dVar30;
      local_cc = CONCAT44(local_cc._4_4_,(float)*(double *)(lVar16 + 0xd8));
      fVar29 = (float)QVector2D::length((QVector2D *)&local_d0);
      local_c0 = (float)*(double *)(lVar16 + 0xe0);
      local_bc = CONCAT44(local_bc._4_4_,(float)*(double *)(lVar16 + 0xe8));
      this_00 = (QTransform *)QVector2D::length((QVector2D *)&local_c0);
      dVar33 = (double)extraout_s0;
      dVar30 = (double)fVar29;
    }
    QTransform::fromScale(this_00,dVar30,dVar33);
    memcpy(aQStack_b0,(QColor *)&local_58,0x58);
  }
  QColor::invalidate((QColor *)&local_58);
  this_01 = (QFontEngineGlyphCache *)
            QFontEngine::glyphCache(this_03,pvVar26,param_2,aQStack_b0,(QColor *)&local_58);
  if ((((this_01 == (QFontEngineGlyphCache *)0x0) || (param_2 != *(int *)(this_01 + 0xc))) ||
      (*(long *)(this_01 + 200) == 0)) || (*(long *)(*(long *)(this_01 + 200) + 8) == 0)) {
    QColor::invalidate((QColor *)&local_58);
    this_01 = operator_new(0x140);
    QOpenGLTextureGlyphCache::QOpenGLTextureGlyphCache
              ((QOpenGLTextureGlyphCache *)this_01,param_2,aQStack_b0,(QColor *)&local_58);
    QFontEngine::setGlyphCache(this_03,pvVar26,this_01);
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  if (((((*(byte *)(param_3 + 7) >> 1 & 1) != 0) || (lVar17 = param_3[9], lVar17 == 0)) ||
      ((*(int *)(lVar17 + 0xc) != 1 ||
       ((*(int *)(lVar17 + 0x88) != param_2 ||
        (*(int *)(lVar17 + 0x8c) != *(int *)(this_01 + 0x124))))))) || (bVar9 = false, bVar8)) {
    lVar17 = param_3[2];
    pQVar1 = (QFixedPoint *)*param_3;
    puVar2 = (uint *)param_3[1];
    *(long *)(this_01 + 0xd0) = param_1;
    cVar10 = QTextureGlyphCache::populate
                       ((QTextureGlyphCache *)this_01,this_03,(int)lVar17,puVar2,pQVar1);
    if (cVar10 == '\0') {
      QOpenGLTextureGlyphCache::clear((QOpenGLTextureGlyphCache *)this_01);
      QTextureGlyphCache::populate
                ((QTextureGlyphCache *)this_01,this_03,(int)param_3[2],(uint *)param_3[1],
                 (QFixedPoint *)*param_3);
    }
    if (*(int *)(*(long *)(this_01 + 0x88) + 0x14) != 0) {
      FUN_003ab20c(param_1,0);
      QTextureGlyphCache::fillInPendingGlyphs((QTextureGlyphCache *)this_01);
      if (*(long *)(this_01 + 200) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(undefined4 *)(*(long *)(this_01 + 200) + 0x10);
      }
      *(undefined4 *)(param_1 + 0x398) = uVar13;
      *(undefined1 *)(param_1 + 0x23d) = 1;
    }
    *(undefined8 *)(this_01 + 0xd0) = 0;
    bVar9 = true;
  }
  lVar17 = *(long *)(this_01 + 200);
  if (lVar17 == 0) {
    return;
  }
  if (*(int *)(lVar17 + 0x18) == 0) {
    return;
  }
  if (*(int *)(lVar17 + 0x1c) == 0) {
    return;
  }
  if (param_2 == 4) {
    uVar22 = 3;
  }
  else {
    uVar22 = 1;
  }
  FUN_003ab784(param_1,uVar22);
  iVar11 = (**(code **)(*(long *)this_03 + 0x160))(this_03,param_2);
  lVar17 = *(long *)(this_01 + 200);
  if (lVar17 == 0) {
    local_100 = 0;
    local_f8 = 0;
  }
  else {
    local_100 = *(int *)(lVar17 + 0x18);
    local_f8 = *(int *)(lVar17 + 0x1c);
  }
  if ((*(byte *)(param_3 + 7) & 1) == 0) {
    puVar18 = (undefined8 *)(param_1 + 0x298);
    puVar28 = (undefined8 *)(param_1 + 0x2d0);
LAB_003af718:
    bVar8 = false;
    if (!bVar9) goto LAB_003af720;
  }
  else {
    puVar27 = (undefined8 *)param_3[9];
    if ((puVar27 == (undefined8 *)0x0) || (*(int *)((long)puVar27 + 0xc) != 1)) {
      puVar27 = operator_new(0x90);
      *(undefined4 *)(puVar27 + 1) = 0;
      *(undefined4 *)((long)puVar27 + 0xc) = 1;
      *puVar27 = &PTR_FUN_00483d28;
      puVar27[2] = 0;
      FUN_003b0d70(puVar27 + 3);
      FUN_003b0d70(puVar27 + 10);
      puVar18 = (undefined8 *)param_3[9];
      *(undefined4 *)((long)puVar27 + 0x8c) = 0;
      if (puVar27 != puVar18) {
        FUN_00205278(puVar27 + 1);
        plVar25 = (long *)param_3[9];
        param_3[9] = (long)puVar27;
        if ((plVar25 != (long *)0x0) && (cVar10 = FUN_00205294(plVar25 + 1), cVar10 == '\0')) {
          (**(code **)(*plVar25 + 8))(plVar25);
        }
      }
    }
    uVar13 = *(undefined4 *)(this_01 + 0x124);
    puVar18 = puVar27 + 3;
    *(int *)(puVar27 + 0x11) = param_2;
    *(undefined4 *)((long)puVar27 + 0x8c) = uVar13;
    puVar28 = puVar27 + 10;
    lVar17 = *(long *)(this_01 + 200);
    if (lVar17 == 0) {
      iVar23 = 0;
      iVar12 = 0;
    }
    else {
      iVar23 = *(int *)(lVar17 + 0x18);
      iVar12 = *(int *)(lVar17 + 0x1c);
    }
    if ((*(int *)(puVar27 + 2) == iVar23) && (iVar12 == *(int *)((long)puVar27 + 0x14)))
    goto LAB_003af718;
    *(int *)(puVar27 + 2) = iVar23;
    *(int *)((long)puVar27 + 0x14) = iVar12;
  }
  FUN_003aa578(puVar18);
  FUN_003aa578(puVar28);
  cVar10 = (**(code **)(*(long *)this_03 + 0x38))(this_03);
  for (lVar17 = 0; (int)lVar17 < (int)param_3[2]; lVar17 = lVar17 + 1) {
    if (cVar10 == '\0') {
      uVar13 = 0;
    }
    else {
      uVar13 = (**(code **)(*(long *)this_03 + 0x40))
                         (this_03,*(undefined4 *)(*param_3 + lVar17 * 8));
    }
    local_c0 = *(float *)(param_3[1] + lVar17 * 4);
    local_bc = CONCAT44(local_bc._4_4_,uVar13);
    piVar19 = (int *)FUN_00333a94((QTextureGlyphCache *)(this_01 + 0x78),&local_c0);
    iVar23 = piVar19[2];
    if ((iVar23 != 0) && (iVar12 = piVar19[3], iVar12 != 0)) {
      dVar30 = *(double *)(this_01 + 0x10);
      iVar5 = *(int *)(*param_3 + lVar17 * 8);
      iVar3 = piVar19[4];
      iVar14 = FUN_001fa1e0((double)*(int *)(*param_3 + lVar17 * 8 + 4) * 0.015625 *
                            *(double *)(this_01 + 0x28));
      dVar33 = (double)((iVar14 - piVar19[5]) - iVar11);
      dVar30 = (double)(((int)((double)iVar5 * 0.015625 * dVar30) + iVar3) - iVar11);
      local_58 = SUB82(dVar30,0);
      uStack_56 = (undefined2)((ulong)dVar30 >> 0x10);
      uStack_54 = (undefined4)((ulong)dVar30 >> 0x20);
      uStack_50 = SUB84(dVar33,0);
      local_4c = (undefined2)((ulong)dVar33 >> 0x20);
      uStack_4a = (undefined2)((ulong)dVar33 >> 0x30);
      local_48 = (double)iVar23;
      local_40 = (double)iVar12;
      FUN_003b121c(puVar18,(QColor *)&local_58);
      dVar33 = (double)((float)*piVar19 * (1.0 / (float)local_100));
      dVar30 = (double)((float)piVar19[1] * (1.0 / (float)local_f8));
      local_48 = (double)((float)piVar19[2] * (1.0 / (float)local_100));
      local_58 = SUB82(dVar33,0);
      uStack_56 = (undefined2)((ulong)dVar33 >> 0x10);
      uStack_54 = (undefined4)((ulong)dVar33 >> 0x20);
      uStack_50 = SUB84(dVar30,0);
      local_4c = (undefined2)((ulong)dVar30 >> 0x20);
      uStack_4a = (undefined2)((ulong)dVar30 >> 0x30);
      local_40 = (double)((float)piVar19[3] * (1.0 / (float)local_f8));
      FUN_003b121c(puVar28,(QColor *)&local_58);
    }
  }
  *(byte *)(param_3 + 7) = *(byte *)(param_3 + 7) & 0xfd;
  bVar8 = true;
LAB_003af720:
  iVar11 = *(int *)((long)puVar18 + 4) / 4;
  if (iVar11 != 0) {
    lVar17 = param_1 + 0x308;
    iVar23 = *(int *)(*(long *)(param_1 + 0x308) + 4);
    iVar12 = iVar11 * 6;
    if (iVar23 < iVar12) {
      for (iVar23 = iVar23 / 6 << 2; iVar23 < iVar11 << 2; iVar23 = iVar23 + 4) {
        sVar7 = (short)iVar23;
        local_58 = sVar7;
        FUN_0036f6a0(lVar17,(QColor *)&local_58);
        local_58 = sVar7;
        FUN_0036f6a0(lVar17,(QColor *)&local_58);
        local_58 = sVar7 + 1;
        FUN_0036f6a0(lVar17,(QColor *)&local_58);
        local_58 = sVar7 + 2;
        FUN_0036f6a0(lVar17,(QColor *)&local_58);
        local_58 = sVar7 + 3;
        FUN_0036f6a0(lVar17,(QColor *)&local_58);
        local_58 = sVar7 + 3;
        FUN_0036f6a0(lVar17,(QColor *)&local_58);
      }
    }
    bVar9 = param_2 != 4;
    if (bVar9 || bVar8) {
      FUN_003b0ee8(param_1,0,puVar18[1],*(int *)((long)puVar18 + 4) << 1);
      FUN_003b0ee8(param_1,1,puVar28[1],*(int *)((long)puVar28 + 4) << 1);
    }
    if (*(char *)(param_1 + 0x368) == '\0') {
      *(undefined1 *)(param_1 + 0x23b) = 1;
      *(undefined1 *)(param_1 + 0x368) = 1;
    }
    FUN_003b0e98(uVar24);
    QPen::brush();
    this = (QOpenGLFunctions *)(param_1 + 0x200);
    FUN_003ad830(param_1,(QBrush *)&local_d8);
    if (param_2 == 3) {
      lVar20 = FUN_003b0e98(uVar24);
      iVar11 = *(int *)(lVar20 + 0x1bc);
      QOpenGLEngineShaderManager::setMaskType(*(QOpenGLEngineShaderManager **)(param_1 + 0x210),2);
      if (*(int *)(local_d8 + 4) == 1) {
        fVar29 = *(float *)(local_d8 + 8);
        uVar22 = *(undefined8 *)(local_d8 + 0xc);
        uVar6 = *(undefined2 *)(local_d8 + 0x14);
        local_d0 = fVar29;
        local_cc = uVar22;
        local_c4 = uVar6;
        lVar20 = FUN_003b0e98(uVar24);
        uVar34 = *(undefined8 *)(lVar20 + 0x1a0);
        if (iVar11 == 3) {
          local_c0 = fVar29;
          local_bc = uVar22;
          local_b4 = uVar6;
          lVar20 = FUN_003b0e98(uVar24);
          FUN_003b10d0((QColor *)&local_58,(float)*(double *)(lVar20 + 0x1a0),&local_c0);
          local_d0 = (float)CONCAT22(uStack_56,local_58);
          local_cc = CONCAT44(uStack_50,uStack_54);
          local_c4 = local_4c;
          lVar20 = FUN_003b0e98(uVar24);
          *(undefined8 *)(lVar20 + 0x1a0) = 0x3ff0000000000000;
          *(undefined1 *)(param_1 + 0x23f) = 1;
        }
        *(undefined1 *)(param_1 + 0x23c) = 0;
        FUN_003af13c(param_1,this_01);
        if (iVar11 == 3) {
          lVar20 = FUN_003b0e98(uVar24);
          *(undefined8 *)(lVar20 + 0x1a0) = uVar34;
          *(undefined1 *)(param_1 + 0x23f) = 1;
        }
        QOpenGLFunctions::glEnable(this,0xbe2);
        QOpenGLFunctions::glBlendFunc(this,0x8001,0x301);
        dVar30 = (double)QColor::redF((QColor *)&local_d0);
        dVar33 = (double)QColor::greenF((QColor *)&local_d0);
        dVar31 = (double)QColor::blueF((QColor *)&local_d0);
        dVar32 = (double)QColor::alphaF((QColor *)&local_d0);
        (**(code **)(*(long *)(param_1 + 0x200) + 0x1a8))
                  ((float)dVar30,(float)dVar33,(float)dVar31,(float)dVar32);
      }
      else {
        lVar20 = FUN_003b0e98(uVar24);
        uVar22 = *(undefined8 *)(lVar20 + 0x1a0);
        if (iVar11 == 3) {
          *(undefined8 *)(lVar20 + 0x1a0) = 0x3ff0000000000000;
          *(undefined1 *)(param_1 + 0x23f) = 1;
          QBrush::QBrush((QBrush *)&local_58,3,1);
          lVar20 = CONCAT44(uStack_54,CONCAT22(uStack_56,local_58));
          local_58 = (short)local_d8;
          uStack_56 = (undefined2)((ulong)local_d8 >> 0x10);
          uStack_54 = (undefined4)((ulong)local_d8 >> 0x20);
          local_d8 = lVar20;
          QBrush::~QBrush((QBrush *)&local_58);
          FUN_003ad830(param_1,(QBrush *)&local_d8);
        }
        *(undefined1 *)(param_1 + 0x23c) = 0;
        FUN_003af13c(param_1,this_01);
        QOpenGLFunctions::glEnable(this,0xbe2);
        QOpenGLFunctions::glBlendFunc(this,0,0x301);
        if (*(long *)(this_01 + 200) == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = *(undefined4 *)(*(long *)(this_01 + 200) + 0x10);
        }
        local_58 = (short)uVar13;
        uStack_56 = (undefined2)((uint)uVar13 >> 0x10);
        FUN_003b1448(param_1,1,(QColor *)&local_58,0x2901,0x2600);
        uVar34 = FUN_003b1560(lVar17);
        cVar10 = FUN_003b1014(param_1,uVar34,0x1403,iVar12);
        if (cVar10 == '\0') {
          pvVar26 = (void *)FUN_003b1560(lVar17);
        }
        else {
          pvVar26 = (void *)0x0;
        }
        QOpenGLFunctions::glDrawElements(this,5,iVar12,0x1403,pvVar26);
        QOpenGLEngineShaderManager::setMaskType(*(QOpenGLEngineShaderManager **)(param_1 + 0x210),3)
        ;
        if (iVar11 == 3) {
          lVar20 = FUN_003b0e98(uVar24);
          *(undefined8 *)(lVar20 + 0x1a0) = uVar22;
          *(undefined1 *)(param_1 + 0x23f) = 1;
          FUN_003b0e98(uVar24);
          QPen::brush();
          lVar20 = CONCAT44(uStack_54,CONCAT22(uStack_56,local_58));
          local_58 = (short)local_d8;
          uStack_56 = (undefined2)((ulong)local_d8 >> 0x10);
          uStack_54 = (undefined4)((ulong)local_d8 >> 0x20);
          local_d8 = lVar20;
          QBrush::~QBrush((QBrush *)&local_58);
          FUN_003ad830(param_1,(QBrush *)&local_d8);
        }
        *(undefined1 *)(param_1 + 0x23c) = 0;
        FUN_003af13c(param_1,this_01);
        QOpenGLFunctions::glEnable(this,0xbe2);
        QOpenGLFunctions::glBlendFunc(this,1,1);
      }
      bVar9 = true;
      *(undefined1 *)(param_1 + 0x23c) = 1;
    }
    else if (param_2 == 4) {
      QBrush::operator=((QBrush *)(param_1 + 0x268),(QBrush *)(param_1 + 0x270));
      QOpenGLEngineShaderManager::setSrcPixelType
                (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),0x19);
      cVar10 = FUN_003af13c(param_1,this_01);
      if (cVar10 != '\0') {
        this_02 = (QOpenGLShaderProgram *)
                  QOpenGLEngineShaderManager::currentProgram
                            (*(QOpenGLEngineShaderManager **)(param_1 + 0x210));
        iVar11 = QOpenGLEngineShaderManager::getUniformLocation
                           (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),0);
        QOpenGLShaderProgram::setUniformValue(this_02,iVar11,0);
      }
    }
    else {
      QOpenGLEngineShaderManager::setMaskType(*(QOpenGLEngineShaderManager **)(param_1 + 0x210),1);
      FUN_003af13c(param_1,this_01);
    }
    iVar11 = QTransform::type((QTransform *)(lVar16 + 0xd0));
    uVar13 = 0x2601;
    if (iVar11 < 2) {
      uVar13 = 0x2600;
    }
    uVar4 = *(uint *)(this_01 + 0xe0);
    uVar21 = (uint)(1 < iVar11);
    if (uVar21 != uVar4) {
      *(uint *)(this_01 + 0xe0) = uVar21;
    }
    if (*(long *)(this_01 + 200) == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(undefined4 *)(*(long *)(this_01 + 200) + 0x10);
    }
    local_58 = (short)uVar15;
    uStack_56 = (undefined2)((uint)uVar15 >> 0x10);
    FUN_003b1448(param_1,bVar9,(QColor *)&local_58,0x2901,uVar13,uVar21 != uVar4);
    uVar24 = FUN_003b1560(lVar17);
    cVar10 = FUN_003b1014(param_1,uVar24,0x1403,iVar12);
    if (cVar10 == '\0') {
      pvVar26 = (void *)FUN_003b1560(lVar17);
    }
    else {
      pvVar26 = (void *)0x0;
    }
    QOpenGLFunctions::glDrawElements(this,5,iVar12,0x1403,pvVar26);
    QBrush::~QBrush((QBrush *)&local_d8);
  }
  return;
}

