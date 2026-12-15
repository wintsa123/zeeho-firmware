// 功能：QSGDefaultDistanceFieldGlyphCache：加载 PregeneratedCache。
// rea decompile_all
// name: QSGDefaultDistanceFieldGlyphCache::loadPregeneratedCache
// address: 0x283f90
// body: available
// range: 0x283f90-0x284957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultDistanceFieldGlyphCache::loadPregeneratedCache(QRawFont const&) */

undefined8 __thiscall
QSGDefaultDistanceFieldGlyphCache::loadPregeneratedCache
          (QSGDefaultDistanceFieldGlyphCache *this,QRawFont *param_1)

{
  void *pvVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  QSGAreaAllocator *this_00;
  void *pvVar14;
  TextureInfo *pTVar15;
  undefined8 *puVar16;
  ulong uVar17;
  char *pcVar18;
  undefined8 uVar19;
  void *pvVar20;
  double dVar21;
  uint local_50;
  int local_4c;
  long local_48;
  undefined8 *local_40;
  TextureInfo *local_38;
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)(this + 0x78) != 0) {
    local_20 = 2;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"Font cache must be loaded before cache is used");
    return 0;
  }
  lVar13 = FUN_00278b14();
  cVar2 = *(char *)(lVar13 + 0x10);
  if (cVar2 != '\0') {
    QElapsedTimer::start();
  }
  QRawFont::fontTable((char *)param_1);
  uVar9 = *(uint *)(local_48 + 4);
  if (uVar9 == 0) {
    uVar19 = 0;
    goto LAB_00284164;
  }
  local_40 = &QHashData::shared_null;
  if (uVar9 < 0xe) {
    local_20 = 2;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    local_8 = "default";
    local_10 = 0;
    QRawFont::familyName();
    FUN_00285264(&local_28,auStack_30);
    pcVar18 = "Invalid qtdf table in font \'%s\'";
    lVar13 = (long)local_28 + local_28[2];
    goto LAB_002840c4;
  }
  lVar13 = local_48 + *(long *)(local_48 + 0x10);
  bVar3 = *(byte *)(lVar13 + 1);
  uVar7 = (uint)*(byte *)(local_48 + *(long *)(local_48 + 0x10));
  if (uVar7 == 5 && bVar3 == 0xc) {
    dVar21 = (double)(ushort)(*(ushort *)(lVar13 + 2) >> 8 | *(ushort *)(lVar13 + 2) << 8);
    iVar6 = FUN_00285d38(lVar13 + 4);
    *(int *)(this + 0x50) = iVar6;
    *(int *)(this + 0x54) = iVar6;
    this[8] = (QSGDefaultDistanceFieldGlyphCache)(*(char *)(lVar13 + 8) == '\x01');
    bVar3 = *(byte *)(lVar13 + 9);
    if (dVar21 <= 0.0) {
      local_20 = 2;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      local_8 = "default";
      local_10 = 0;
      QRawFont::familyName();
      FUN_00285264(&local_28,auStack_30);
      pcVar18 = "Invalid pixel size in \'%s\'";
      lVar13 = (long)local_28 + local_28[2];
LAB_002840c4:
      QMessageLogger::warning((char *)&local_20,pcVar18,lVar13);
      goto LAB_0028414c;
    }
    if (iVar6 < 1) {
      local_20 = 2;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      local_8 = "default";
      local_10 = 0;
      QRawFont::familyName();
      FUN_00285264(&local_28,auStack_30);
      pcVar18 = "Invalid texture size in \'%s\'";
      lVar13 = (long)local_28 + local_28[2];
      goto LAB_002840c4;
    }
    QOpenGLFunctions::glGetIntegerv(*(QOpenGLFunctions **)(this + 0xa8),0xd33,(int *)&local_50);
    if ((int)local_50 < *(int *)(this + 0x50)) {
      local_20 = 2;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      local_8 = "default";
      local_10 = 0;
      QRawFont::familyName();
      FUN_00285264(&local_28,auStack_30);
      QMessageLogger::warning
                ((char *)&local_20,
                 "System maximum texture size is %d. This is lower than the value in \'%s\', which is %d"
                 ,(ulong)local_50,(long)local_28 + local_28[2],(ulong)*(uint *)(this + 0x50));
      FUN_0021778c(&local_28);
      FUN_0021a56c(auStack_30);
    }
    if (bVar3 != 2) {
      local_10 = 0;
      local_8 = "default";
      local_20 = 2;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      QRawFont::familyName();
      FUN_00285264(&local_28,auStack_30);
      QMessageLogger::warning
                ((char *)&local_20,
                 "Padding mismatch in \'%s\'. Font requires %d, but Qt is compiled with %d.",
                 (long)local_28 + local_28[2],(ulong)(uint)bVar3,2);
      FUN_0021778c(&local_28);
      FUN_0021a56c(auStack_30);
    }
    QRawFont::setPixelSize(dVar21);
    uVar7 = FUN_00285d38(lVar13 + 10);
    FUN_00285d40();
    QHashData::rehash((int)*(undefined8 *)(this + 0x70));
    local_20 = 0;
    uStack_1c = 0;
    this_00 = operator_new(0x10);
    QSGAreaAllocator::QSGAreaAllocator(this_00,(QSize *)&local_20);
    *(QSGAreaAllocator **)(this + 0x78) = this_00;
    pvVar14 = (void *)QSGAreaAllocator::deserialize(this_00,(char *)(lVar13 + 0xe),uVar9 - 0xe);
    if (pvVar14 == (void *)0x0) goto LAB_00284158;
    iVar6 = *(int *)(this + 0x54);
    uVar4 = 0;
    if (iVar6 != 0) {
      uVar4 = *(int *)(*(long *)(this + 0x78) + 0xc) / iVar6;
    }
    if (*(int *)(*(long *)(this + 0x78) + 0xc) != uVar4 * iVar6) {
      local_20 = 2;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      local_8 = "default";
      local_10 = 0;
      QRawFont::familyName();
      FUN_00285264(&local_28,auStack_30);
      pcVar18 = "Area allocator size mismatch in \'%s\'";
      lVar13 = (long)local_28 + local_28[2];
      goto LAB_002840c4;
    }
    pvVar1 = (void *)(lVar13 + (int)uVar9);
    iVar6 = 0;
    uVar9 = *(uint *)(this + 0x58);
    if ((int)*(uint *)(this + 0x58) < (int)uVar4) {
      uVar9 = uVar4;
    }
    *(uint *)(this + 0x58) = uVar9;
    for (; iVar6 < (int)uVar4; iVar6 = iVar6 + 1) {
      if (pvVar1 < (void *)((long)pvVar14 + 0x11U)) goto LAB_00284634;
      lVar13 = FUN_0028566c(this,iVar6);
      iVar10 = FUN_00285d38(pvVar14);
      *(int *)(lVar13 + 0xc) = iVar10;
      iVar11 = FUN_00285d38((long)pvVar14 + 4);
      *(int *)(lVar13 + 0x10) = iVar11;
      iVar12 = FUN_00285d38((long)pvVar14 + 8);
      *(int *)(lVar13 + 0x14) = iVar12 + iVar10 + -1;
      iVar10 = FUN_00285d38((long)pvVar14 + 0xc);
      *(int *)(lVar13 + 0x18) = iVar10 + iVar11 + -1;
      *(uint *)(lVar13 + 0x28) = (uint)*(byte *)((long)pvVar14 + 0x10);
      pvVar14 = (void *)((long)pvVar14 + 0x11U);
    }
    pvVar20 = pvVar14;
    while (pvVar20 != (void *)((long)pvVar14 + (ulong)uVar7 * 0x2e)) {
      if (pvVar1 < (void *)((long)pvVar20 + 0x2eU)) goto LAB_00284634;
      uVar8 = FUN_00285d38(pvVar20);
      local_38 = (TextureInfo *)CONCAT44(local_38._4_4_,uVar8);
      FUN_00283ed4(this + 0x70,&local_38);
      lVar13 = QSGDistanceFieldGlyphCache::emptyData
                         ((QSGDistanceFieldGlyphCache *)this,(uint)local_38);
      uVar9 = FUN_00285d38((long)pvVar20 + 4);
      *(double *)(lVar13 + 8) = (double)uVar9 * 1.52587890625e-05;
      uVar9 = FUN_00285d38((long)pvVar20 + 8);
      *(double *)(lVar13 + 0x10) = (double)uVar9 * 1.52587890625e-05;
      uVar9 = FUN_00285d38((long)pvVar20 + 0xc);
      *(double *)(lVar13 + 0x18) = (double)uVar9 * 1.52587890625e-05;
      uVar9 = FUN_00285d38((long)pvVar20 + 0x10);
      *(double *)(lVar13 + 0x20) = (double)uVar9 * 1.52587890625e-05;
      uVar9 = FUN_00285d38((long)pvVar20 + 0x14);
      *(double *)(lVar13 + 0x28) = (double)uVar9 * 1.52587890625e-05;
      uVar9 = FUN_00285d38((long)pvVar20 + 0x18);
      *(double *)(lVar13 + 0x30) = (double)uVar9 * 1.52587890625e-05;
      iVar6 = FUN_0026fa94(*(undefined4 *)((long)pvVar20 + 0x1c));
      dVar21 = (double)iVar6 * 1.52587890625e-05 - *(double *)(lVar13 + 0x38);
      *(double *)(lVar13 + 0x38) = *(double *)(lVar13 + 0x38) + dVar21;
      *(double *)(lVar13 + 0x48) = *(double *)(lVar13 + 0x48) - dVar21;
      iVar6 = FUN_0026fa94(*(undefined4 *)((long)pvVar20 + 0x20));
      dVar21 = (double)iVar6 * 1.52587890625e-05 - *(double *)(lVar13 + 0x40);
      *(double *)(lVar13 + 0x40) = *(double *)(lVar13 + 0x40) + dVar21;
      *(double *)(lVar13 + 0x50) = *(double *)(lVar13 + 0x50) - dVar21;
      uVar9 = FUN_00285d38((long)pvVar20 + 0x24);
      *(double *)(lVar13 + 0x48) = (double)uVar9 * 1.52587890625e-05;
      uVar9 = FUN_00285d38((long)pvVar20 + 0x28);
      *(double *)(lVar13 + 0x50) = (double)uVar9 * 1.52587890625e-05;
      uVar9 = (uint)(*(ushort *)((long)pvVar20 + 0x2c) >> 8) |
              (*(ushort *)((long)pvVar20 + 0x2c) & 0xff) << 8;
      if ((int)uVar4 <= (int)uVar9) {
        local_20 = 2;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        local_8 = "default";
        local_10 = 0;
        QRawFont::familyName();
        FUN_00285264(&local_28,auStack_30);
        QMessageLogger::warning
                  ((char *)&local_20,"Invalid texture index %d (texture count == %d) in \'%s\'",
                   (ulong)uVar9,(ulong)uVar4,(long)local_28 + local_28[2]);
        goto LAB_0028414c;
      }
      uVar19 = FUN_0028566c(this,uVar9);
      local_20 = (undefined4)uVar19;
      uStack_1c = (undefined4)((ulong)uVar19 >> 0x20);
      FUN_00285abc(this + 0x68,&local_38,(QSize *)&local_20);
      uVar19 = FUN_00285bd8(&local_40,(QSize *)&local_20);
      FUN_002784b8(uVar19,&local_38);
      pvVar20 = (void *)((long)pvVar20 + 0x2eU);
    }
    local_4c = 4;
    QOpenGLFunctions::glGetIntegerv(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,&local_4c);
    QOpenGLFunctions::glPixelStorei(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,1);
    for (iVar6 = 0; iVar6 < (int)uVar4; iVar6 = iVar6 + 1) {
      pTVar15 = (TextureInfo *)FUN_0028566c(this,iVar6);
      iVar10 = (*(int *)(pTVar15 + 0x14) - *(int *)(pTVar15 + 0xc)) + 1;
      iVar11 = (*(int *)(pTVar15 + 0x18) - *(int *)(pTVar15 + 0x10)) + 1;
      pvVar14 = (void *)((long)pvVar20 + (long)(iVar11 * iVar10));
      local_38 = pTVar15;
      if (pvVar1 < pvVar14) {
        local_20 = 2;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        local_8 = "default";
        local_10 = 0;
        QRawFont::familyName();
        FUN_00285264((QVector *)&local_28,auStack_30);
        QMessageLogger::warning
                  ((char *)&local_20,"qtdf table too small in font \'%s\'.",
                   (long)local_28 + local_28[2]);
        goto LAB_0028414c;
      }
      createTexture(this,pTVar15,iVar10,iVar11,pvVar20);
      puVar5 = local_40;
      if (*(int *)((long)local_40 + 0x14) == 0) {
LAB_00284880:
        local_28 = &QArrayData::shared_null;
      }
      else {
        if (*(int *)(local_40 + 4) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(uint *)((long)local_40 + 0x24) ^ (uint)pTVar15 ^ (uint)((ulong)pTVar15 >> 0x1f);
        }
        puVar16 = (undefined8 *)FUN_00285b88(&local_40,&local_38,uVar9);
        if (puVar5 == (undefined8 *)*puVar16) goto LAB_00284880;
        FUN_00285388((QVector *)&local_28,(undefined8 *)*puVar16 + 3);
      }
      local_20 = *(undefined4 *)pTVar15;
      uStack_1c = (undefined4)*(undefined8 *)(pTVar15 + 4);
      uStack_18 = (undefined4)((ulong)*(undefined8 *)(pTVar15 + 4) >> 0x20);
      QSGDistanceFieldGlyphCache::setGlyphsTexture
                ((QSGDistanceFieldGlyphCache *)this,(QVector *)&local_28,(Texture *)&local_20);
      FUN_00277e40((QVector *)&local_28);
      pvVar20 = pvVar14;
    }
    QOpenGLFunctions::glPixelStorei(*(QOpenGLFunctions **)(this + 0xa8),0xcf5,local_4c);
    if (cVar2 != '\0') {
      uVar17 = QElapsedTimer::elapsed();
      lVar13 = FUN_00278b14();
      if (*(char *)(lVar13 + 0x10) != '\0') {
        lVar13 = FUN_00278b14();
        local_8 = *(char **)(lVar13 + 8);
        local_10 = 0;
        local_20 = 2;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        QMessageLogger::debug
                  ((char *)&local_20,"distancefield: %d pre-generated glyphs loaded in %dms",
                   (ulong)*(uint *)(*(long *)(this + 0x70) + 0x14),uVar17 & 0xffffffff);
      }
    }
    uVar19 = 1;
  }
  else {
    local_20 = 2;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    local_8 = "default";
    local_10 = 0;
    QRawFont::familyName();
    FUN_00285264(&local_28,auStack_30);
    QMessageLogger::warning
              ((char *)&local_20,"Invalid version of qtdf table %d.%d in font \'%s\'",(ulong)uVar7,
               (ulong)(uint)bVar3,(long)local_28 + local_28[2]);
LAB_0028414c:
    FUN_0021778c(&local_28);
    FUN_0021a56c(auStack_30);
LAB_00284158:
    uVar19 = 0;
  }
  FUN_00285340(&local_40);
LAB_00284164:
  FUN_0021778c(&local_48);
  return uVar19;
LAB_00284634:
  local_20 = 2;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_8 = "default";
  local_10 = 0;
  QRawFont::familyName();
  FUN_00285264(&local_28,auStack_30);
  pcVar18 = "qtdf table too small in font \'%s\'.";
  lVar13 = (long)local_28 + local_28[2];
  goto LAB_002840c4;
}

