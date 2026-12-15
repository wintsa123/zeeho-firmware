// 功能：QRasterPaintEngine：绘制 CachedGlyphs。
// rea decompile_all
// name: QRasterPaintEngine::drawCachedGlyphs
// address: 0x32f3e0
// body: available
// range: 0x32f3e0-0x32f8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRasterPaintEngine::drawCachedGlyphs(int, unsigned int const*, QFixedPoint const*, QFontEngine*)
    */

undefined8 __thiscall
QRasterPaintEngine::drawCachedGlyphs
          (QRasterPaintEngine *this,int param_1,uint *param_2,QFixedPoint *param_3,
          QFontEngine *param_4)

{
  QTransform *this_00;
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  QPainter *this_01;
  long *plVar17;
  long lVar18;
  QTextureGlyphCache *this_02;
  int *piVar19;
  void *pvVar20;
  code *pcVar21;
  long lVar22;
  uint uVar23;
  int local_e8;
  uint local_e0;
  uint local_c8;
  undefined4 uStack_c4;
  double local_c0;
  double local_b8;
  QTransform aQStack_b0 [88];
  undefined4 local_58;
  undefined8 local_54;
  undefined2 local_4c;
  
  lVar22 = *(long *)(this + 0x18);
  lVar16 = FUN_003289a0();
  cVar9 = (**(code **)(*(long *)param_4 + 0xb8))(param_4);
  if (cVar9 == '\0') {
    iVar11 = *(int *)(param_4 + 0x80);
    if (iVar11 == 0) {
      iVar11 = *(int *)(lVar22 + 0x5e0);
    }
    this_00 = (QTransform *)(lVar16 + 0xd0);
    QColor::QColor((QColor *)&local_58,*(undefined8 *)(lVar16 + 0x268));
    this_02 = (QTextureGlyphCache *)
              QFontEngine::glyphCache(param_4,0,iVar11,this_00,(QTransform *)&local_58);
    if (this_02 == (QTextureGlyphCache *)0x0) {
      QColor::QColor((QColor *)&local_58,*(undefined8 *)(lVar16 + 0x268));
      this_02 = operator_new(200);
      *(undefined4 *)(this_02 + 8) = 0;
      *(int *)(this_02 + 0xc) = iVar11;
      *(undefined ***)this_02 = &PTR__QFontEngineGlyphCache_00489178;
      FUN_00332b08((QFontEngineGlyphCache *)(this_02 + 0x10),this_00);
      *(undefined8 *)(this_02 + 0x80) = 0;
      *(undefined4 *)(this_02 + 0x68) = local_58;
      *(undefined8 *)(this_02 + 0x90) = 0;
      *(undefined8 *)(this_02 + 0x98) = 0;
      *(undefined8 *)(this_02 + 0x6c) = local_54;
      *(undefined2 *)(this_02 + 0x74) = local_4c;
      *(undefined4 *)(this_02 + 0xa0) = 0;
      *(undefined8 **)(this_02 + 0x78) = &QHashData::shared_null;
      *(undefined8 **)(this_02 + 0x88) = &QHashData::shared_null;
      *(undefined ***)this_02 = &PTR__QImageTextureGlyphCache_0048a8d0;
      QImage::QImage((QImage *)(this_02 + 0xa8));
      QFontEngine::setGlyphCache(param_4,(void *)0x0,(QFontEngineGlyphCache *)this_02);
    }
    QTextureGlyphCache::populate(this_02,param_4,param_1,param_2,param_3);
    QTextureGlyphCache::fillInPendingGlyphs(this_02);
    iVar13 = QImage::bytesPerLine((QImage *)(this_02 + 0xa8));
    iVar14 = QImage::depth((QImage *)(this_02 + 0xa8));
    if (iVar14 == 0x20) {
      local_e8 = 0;
      local_e0 = 2;
    }
    else {
      local_e0 = 0;
      local_e8 = 0;
      if (iVar14 == 1) {
        local_e8 = 3;
      }
    }
    iVar15 = (**(code **)(*(long *)param_4 + 0x160))(param_4,iVar11);
    lVar22 = QImage::bits((QImage *)(this_02 + 0xa8));
    for (lVar16 = 0; (int)lVar16 < param_1; lVar16 = lVar16 + 1) {
      uStack_c4 = (**(code **)(*(long *)param_4 + 0x40))(param_4,*(int *)param_3);
      local_c8 = param_2[lVar16];
      piVar19 = (int *)FUN_00333a94(this_02 + 0x78,&local_c8);
      iVar1 = piVar19[2];
      if ((iVar1 != 0) && (iVar2 = piVar19[3], iVar2 != 0)) {
        iVar7 = (piVar19[4] + (*(int *)param_3 >> 6)) - iVar15;
        iVar8 = ((*(int *)(param_3 + 4) + 0x20 >> 6) - piVar19[5]) - iVar15;
        pvVar20 = (void *)(lVar22 + (long)((*piVar19 << (ulong)local_e0) >> local_e8) +
                                    (long)piVar19[1] * (long)iVar13);
        if (iVar11 == 4) {
          FUN_00332b08(aQStack_b0,this_00);
          QTransform::QTransform((QTransform *)&local_58);
          memcpy(this_00,(QTransform *)&local_58,0x58);
          local_c0 = (double)iVar7;
          pcVar21 = *(code **)(*(long *)this + 0x150);
          iVar1 = piVar19[2];
          iVar2 = piVar19[3];
          local_b8 = (double)iVar8;
          uVar12 = QImage::format((QImage *)(this_02 + 0xa8));
          QImage::QImage((QImage *)&local_58,pvVar20,iVar1,iVar2,iVar13,uVar12,0,0);
          (*pcVar21)(this,&local_c0,(QTransform *)&local_58);
          QImage::~QImage((QImage *)&local_58);
          QTransform::operator=(this_00,aQStack_b0);
        }
        else {
          bVar10 = (bool)(**(code **)(*(long *)param_4 + 0x188))(param_4);
          alphaPenBlt(this,pvVar20,iVar13,iVar14,iVar7,iVar8,iVar1,iVar2,bVar10);
        }
      }
      param_3 = param_3 + 8;
    }
  }
  else {
    this_01 = (QPainter *)QPaintEngine::painter((QPaintEngine *)this);
    plVar17 = (long *)QPainter::device(this_01);
    lVar22 = 0;
    iVar11 = (**(code **)(*plVar17 + 0x10))();
    iVar11 = (uint)(iVar11 != 1) << 1;
    if ((*(byte *)(*(long *)(this + 0x18) + 0x5f4) & 1) != 0) {
      iVar11 = 1;
    }
    for (; (int)lVar22 < param_1; lVar22 = lVar22 + 1) {
      uVar12 = (**(code **)(*(long *)param_4 + 0x40))(param_4,*(int *)param_3);
      lVar18 = (**(code **)(*(long *)param_4 + 0xb0))
                         (param_4,param_2[lVar22],uVar12,iVar11,lVar16 + 0xd0);
      if (lVar18 != 0) {
        bVar3 = *(byte *)(lVar18 + 2);
        uVar23 = (uint)bVar3;
        if (*(char *)(lVar18 + 10) == '\x02') {
          iVar13 = 8;
          uVar23 = uVar23 + 3 & 0xfffffffc;
        }
        else if (*(char *)(lVar18 + 10) == '\x03') {
          uVar23 = uVar23 << 2;
          iVar13 = 0x20;
        }
        else {
          iVar13 = 1;
          uVar23 = (int)(uVar23 + 0x1f) >> 3 & 0xfffffffc;
        }
        iVar14 = *(int *)param_3;
        iVar15 = *(int *)(param_3 + 4);
        sVar5 = *(short *)(lVar18 + 4);
        sVar6 = *(short *)(lVar18 + 6);
        bVar4 = *(byte *)(lVar18 + 3);
        pvVar20 = *(void **)(lVar18 + 0x10);
        bVar10 = (bool)(**(code **)(*(long *)param_4 + 0x188))(param_4);
        alphaPenBlt(this,pvVar20,uVar23,iVar13,(int)sVar5 + (iVar14 >> 6),
                    (iVar15 + 0x20 >> 6) - (int)sVar6,(uint)bVar3,(uint)bVar4,bVar10);
      }
      param_3 = param_3 + 8;
    }
  }
  return 1;
}

