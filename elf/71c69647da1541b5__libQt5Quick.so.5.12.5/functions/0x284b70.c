// 功能：功能未能确认；可见对 QT_DISTANCEFIELD_SCALE、QOpenGLFunctions::glGetIntegerv 的调用。
// rea decompile_all
// name: QSGDefaultDistanceFieldGlyphCache::requestGlyphs
// address: 0x284b70
// body: available
// range: 0x284b70-0x285003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultDistanceFieldGlyphCache::requestGlyphs(QSet<unsigned int> const&) */

void __thiscall
QSGDefaultDistanceFieldGlyphCache::requestGlyphs
          (QSGDefaultDistanceFieldGlyphCache *this,QSet *param_1)

{
  QSGDefaultDistanceFieldGlyphCache *pQVar1;
  QSGDefaultDistanceFieldGlyphCache *pQVar2;
  QSGDefaultDistanceFieldGlyphCache *pQVar3;
  QRect *this_00;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  QSGAreaAllocator *this_01;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  void *pvVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined4 local_48;
  undefined4 local_44;
  undefined8 *local_40;
  undefined8 *local_38;
  Node *local_30;
  int local_28;
  int iStack_24;
  undefined1 local_20 [16];
  undefined8 local_10;
  int local_8;
  int local_4;
  
  local_40 = &QListData::shared_null;
  local_38 = &QArrayData::shared_null;
  iVar7 = QT_DISTANCEFIELD_SCALE((bool)this[8]);
  if (*(int *)(this + 0x54) == 0) {
    QOpenGLFunctions::glGetIntegerv(*(QOpenGLFunctions **)(this + 0xa8),0xd33,(int *)(this + 0x50));
    iVar10 = *(int *)(this + 0x50);
    dVar17 = (double)QRawFont::pixelSize();
    iVar8 = FUN_00282e64(this + 8);
    *(int *)(this + 0x54) =
         iVar10 - ((int)(double)(long)((1.0 / (double)iVar7) * dVar17) + iVar8 * 2 + 4);
  }
  if (*(long *)(this + 0x78) == 0) {
    local_10 = CONCAT44(*(int *)(this + 0x58) * *(int *)(this + 0x54),*(undefined4 *)(this + 0x50));
    this_01 = operator_new(0x10);
    QSGAreaAllocator::QSGAreaAllocator(this_01,(QSize *)&local_10);
    *(QSGAreaAllocator **)(this + 0x78) = this_01;
  }
  FUN_00285304(&local_30,param_1);
  do {
    if (*(Node **)param_1 == local_30) {
      QSGDistanceFieldGlyphCache::setGlyphsPosition
                ((QSGDistanceFieldGlyphCache *)this,(QList *)&local_40);
      QSGDistanceFieldGlyphCache::markGlyphsToRender
                ((QSGDistanceFieldGlyphCache *)this,(QVector *)&local_38);
      FUN_00277e40((QVector *)&local_38);
      cVar6 = FUN_00217750(local_40);
      if (cVar6 == '\0') {
        FUN_00282e98(local_40);
      }
      return;
    }
    local_48 = *(undefined4 *)(local_30 + 0xc);
    pQVar1 = this + 8;
    uVar9 = (uint)this;
    lVar11 = QSGDistanceFieldGlyphCache::glyphData(uVar9);
    dVar18 = *(double *)(lVar11 + 0x48);
    dVar17 = *(double *)(lVar11 + 0x50);
    iVar7 = FUN_00282e64(pQVar1);
    iVar10 = FUN_00282e64(pQVar1);
    local_28 = (int)(double)(long)dVar18 + iVar7 * 2 + 4;
    iStack_24 = (int)(double)(long)dVar17 + iVar10 * 2 + 4;
    auVar21 = QSGAreaAllocator::allocate(*(QSGAreaAllocator **)(this + 0x78),(QSize *)&local_28);
    local_20._8_4_ = auVar21._8_4_;
    if ((local_20._8_4_ == auVar21._0_4_ + -1) &&
       (local_20._4_4_ = auVar21._4_4_, local_20._12_4_ = auVar21._12_4_,
       local_20._12_4_ == local_20._4_4_ + -1)) {
      pQVar2 = this + 0x70;
      while ((local_20._0_4_ = auVar21._0_4_, local_20._8_4_ = auVar21._8_4_,
             local_20._8_4_ == local_20._0_4_ + -1 &&
             (local_20._4_4_ = auVar21._4_4_, local_20._12_4_ = auVar21._12_4_,
             local_20._12_4_ == local_20._4_4_ + -1))) {
        if (*(int *)(*(long *)pQVar2 + 0x14) == 0) goto LAB_00284f88;
        local_20 = auVar21;
        FUN_00285304((QRect *)&local_10,pQVar2);
        local_44 = *(undefined4 *)(local_10 + 0xc);
        lVar11 = QSGDistanceFieldGlyphCache::glyphData(uVar9);
        dVar18 = *(double *)(lVar11 + 8);
        dVar17 = *(double *)(lVar11 + 0x10);
        lVar11 = QSGDistanceFieldGlyphCache::glyphData(uVar9);
        dVar20 = *(double *)(lVar11 + 0x48);
        dVar19 = *(double *)(lVar11 + 0x50);
        iVar7 = FUN_00282e64(pQVar1);
        iVar10 = FUN_00282e64(pQVar1);
        iVar15 = (int)(dVar18 - 2.0);
        iVar8 = (int)(dVar17 - 2.0);
        local_10 = CONCAT44(iVar8,iVar15);
        local_8 = iVar15 + (int)(double)(long)dVar20 + iVar7 * 2 + 3;
        local_4 = iVar8 + (int)(double)(long)dVar19 + iVar10 * 2 + 3;
        QSGAreaAllocator::deallocate(*(QSGAreaAllocator **)(this + 0x78),(QRect *)&local_10);
        if (*(int *)(*(long *)pQVar2 + 0x14) != 0) {
          FUN_00284a98(pQVar2,&local_44);
        }
        pQVar3 = this + 0x68;
        if (*(int *)(*(long *)(this + 0x68) + 0x14) != 0) {
          FUN_002858fc(pQVar3);
          plVar12 = (long *)FUN_00285a88(pQVar3,&local_44,0);
          if (*plVar12 != *(long *)(this + 0x68)) {
            do {
              pvVar16 = *(void **)*plVar12;
              if (pvVar16 == *(void **)pQVar3) {
                bVar5 = false;
              }
              else {
                bVar5 = *(int *)((long)pvVar16 + 0xc) == *(int *)((long)*plVar12 + 0xc);
              }
              QHashData::freeNode(*(void **)pQVar3);
              *plVar12 = (long)pvVar16;
              lVar11 = *(long *)pQVar3;
              iVar7 = *(int *)(lVar11 + 0x14) + -1;
              *(int *)(lVar11 + 0x14) = iVar7;
            } while (bVar5);
            if (iVar7 <= *(int *)(lVar11 + 0x20) >> 3) {
              FUN_00282e40();
            }
          }
        }
        puVar13 = (undefined8 *)QSGDistanceFieldGlyphCache::glyphData(uVar9);
        puVar13[1] = 0;
        puVar13[2] = 0;
        puVar13[5] = 0;
        puVar13[6] = 0;
        *puVar13 = &QSGDistanceFieldGlyphCache::s_emptyTexture;
        puVar13[3] = 0xbff0000000000000;
        puVar13[4] = 0xbff0000000000000;
        auVar21 = QSGAreaAllocator::allocate(*(QSGAreaAllocator **)(this + 0x78),(QSize *)&local_28)
        ;
      }
    }
    local_20._4_4_ = auVar21._4_4_;
    iVar7 = 0;
    if (*(int *)(this + 0x54) != 0) {
      iVar7 = (int)local_20._4_4_ / *(int *)(this + 0x54);
    }
    local_20 = auVar21;
    local_10 = FUN_0028566c(this,iVar7);
    auVar21 = local_20;
    this_00 = (QRect *)(local_10 + 0xc);
    uVar4 = local_20._4_4_;
    iVar7 = *(int *)(this + 0x54);
    iVar10 = 0;
    if (iVar7 != 0) {
      iVar10 = (int)local_20._4_4_ / iVar7;
    }
    iVar7 = local_20._4_4_ - iVar10 * iVar7;
    local_20._4_4_ = iVar7;
    local_20._8_8_ = CONCAT44(iVar7 + (local_20._12_4_ - uVar4),auVar21._8_4_);
    auVar21 = QRect::operator|(this_00,(QRect *)local_20);
    uVar4 = local_48;
    *(undefined1 (*) [16])this_00 = auVar21;
    *(undefined4 *)(local_10 + 0x28) = 2;
    iVar7 = local_20._0_4_ + 2;
    iVar10 = local_20._4_4_ + 2;
    cVar6 = FUN_00229bf8(local_40);
    if (cVar6 == '\0') {
      puVar13 = (undefined8 *)QListData::append();
    }
    else {
      puVar13 = (undefined8 *)FUN_00285980(&local_40,0x7fffffff,1);
    }
    puVar14 = operator_new(0x18);
    *puVar14 = uVar4;
    *(double *)(puVar14 + 2) = (double)iVar7;
    *(double *)(puVar14 + 4) = (double)iVar10;
    *puVar13 = puVar14;
    FUN_002784b8(&local_38,&local_48);
    FUN_00285abc(this + 0x68,&local_48,&local_10);
    auVar21._8_8_ = local_20._8_8_;
    auVar21._0_8_ = local_20._0_8_;
LAB_00284f88:
    local_20 = auVar21;
    local_30 = (Node *)QHashData::nextNode(local_30);
  } while( true );
}

