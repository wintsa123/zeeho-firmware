// 功能：QImageTextureGlyphCache：创建 TextureData。
// rea decompile_all
// name: QImageTextureGlyphCache::createTextureData
// address: 0x367e4c
// body: available
// range: 0x367e4c-0x367ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageTextureGlyphCache::createTextureData(int, int) */

void __thiscall
QImageTextureGlyphCache::createTextureData(QImageTextureGlyphCache *this,int param_1,int param_2)

{
  QImage *this_00;
  QImage *this_01;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  QPainter aQStack_68 [8];
  QColor aQStack_60 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  piVar11 = (int *)(ulong)(uint)param_1;
  uVar13 = *(int *)(this + 0xc) - 1;
  if (uVar13 < 4) {
    switch(uVar13) {
    case 0:
      uVar15 = 1;
      break;
    case 1:
      uVar15 = 0x17;
      break;
    case 2:
      uVar15 = 4;
      break;
    case 3:
      uVar15 = 6;
    }
    QImage::QImage(aQStack_20,piVar11,param_2,uVar15);
    uVar15 = *(undefined8 *)(this + 0xc0);
    *(undefined8 *)(this + 0xc0) = local_8;
    local_8 = uVar15;
    QImage::~QImage(aQStack_20);
    return;
  }
  this_00 = (QImage *)(aQStack_60 + 0x20);
  QTextureGlyphCache::textureMapForGlyph(this_00,this,param_2,uVar13);
  this_01 = (QImage *)(this + 0xa8);
  if (*(int *)(this + 0xc) - 3U < 2) {
    lVar9 = QImage::bits(this_01);
    iVar8 = *piVar11;
    iVar7 = piVar11[1];
    iVar1 = QImage::bytesPerLine(this_01);
    iVar2 = QImage::width(this_00);
    iVar6 = piVar11[2];
    if (iVar2 < piVar11[2]) {
      iVar6 = iVar2;
    }
    iVar3 = QImage::height(this_00);
    iVar2 = piVar11[3];
    if (iVar3 < piVar11[3]) {
      iVar2 = iVar3;
    }
    uVar4 = QImage::bytesPerLine(this_01);
    uVar5 = QImage::format(this_01);
    QImage::QImage(aQStack_20,lVar9 + (iVar8 * 4 + iVar7 * iVar1),iVar6,iVar2,uVar4,uVar5,0,0);
    QPainter::QPainter(aQStack_68,(QPaintDevice *)aQStack_20);
    QPainter::setCompositionMode(aQStack_68,3);
    iVar6 = piVar11[2];
    iVar8 = piVar11[3];
    QColor::setRgb(aQStack_60,0,0,0,0);
    uStack_48 = CONCAT44(iVar8 + -1,iVar6 + -1);
    uStack_50 = 0;
    QPainter::fillRect(aQStack_68,(QRect *)&uStack_50,aQStack_60);
    uStack_50 = 0;
    uStack_48 = 0;
    QPainter::drawImage((QPointF *)aQStack_68,(QImage *)&uStack_50);
    QPainter::end(aQStack_68);
    QPainter::~QPainter(aQStack_68);
    QImage::~QImage(aQStack_20);
  }
  else if (*(int *)(this + 0xc) == 1) {
    iVar6 = QImage::depth(this_00);
    if (1 < iVar6) {
      QImage::alphaChannel();
      QImage::~QImage(aQStack_20);
      QImage::invertPixels(this_00,0);
      QImage::convertToFormat_helper(aQStack_20,this_00,1,0x20);
      QImage::~QImage(aQStack_20);
    }
    iVar7 = QImage::width(this_00);
    iVar6 = 0;
    iVar8 = piVar11[2];
    if (iVar7 < piVar11[2]) {
      iVar8 = iVar7;
    }
    iVar1 = QImage::height(this_00);
    iVar7 = piVar11[3];
    if (iVar1 < piVar11[3]) {
      iVar7 = iVar1;
    }
    lVar9 = QImage::bits(this_01);
    iVar1 = QImage::bytesPerLine(this_01);
    for (; iVar6 < piVar11[3]; iVar6 = iVar6 + 1) {
      lVar14 = lVar9 + (long)(*piVar11 / 8) + (long)((iVar6 + piVar11[1]) * iVar1);
      if (iVar6 < iVar7) {
        lVar10 = QImage::constScanLine(this_00,iVar6);
        for (lVar12 = 0; (int)lVar12 < piVar11[2] / 8; lVar12 = lVar12 + 1) {
          if ((int)lVar12 < (iVar8 + 7) / 8) {
            *(undefined1 *)(lVar14 + lVar12) = *(undefined1 *)(lVar10 + lVar12);
          }
          else {
            *(undefined1 *)(lVar14 + lVar12) = 0;
          }
        }
      }
      else {
        for (lVar12 = 0; (int)lVar12 < piVar11[2] / 8; lVar12 = lVar12 + 1) {
          *(undefined1 *)(lVar14 + lVar12) = 0;
        }
      }
    }
  }
  else {
    iVar8 = QImage::width(this_00);
    iVar6 = piVar11[2];
    if (iVar8 < piVar11[2]) {
      iVar6 = iVar8;
    }
    iVar7 = QImage::height(this_00);
    iVar8 = piVar11[3];
    if (iVar7 < piVar11[3]) {
      iVar8 = iVar7;
    }
    lVar9 = QImage::bits(this_01);
    iVar7 = QImage::bytesPerLine(this_01);
    iVar1 = QImage::depth(this_00);
    if (iVar1 == 1) {
      for (iVar1 = 0; iVar1 < piVar11[3]; iVar1 = iVar1 + 1) {
        if (iVar1 < iVar8) {
          iVar2 = *piVar11;
          iVar3 = piVar11[1];
          lVar12 = QImage::constScanLine(this_00,iVar1);
          for (lVar14 = 0; uVar13 = (uint)lVar14, (int)uVar13 < piVar11[2]; lVar14 = lVar14 + 1) {
            if ((int)uVar13 < iVar6) {
              *(char *)(lVar9 + (long)iVar2 + (long)((iVar1 + iVar3) * iVar7) + lVar14) =
                   -(((uint)*(byte *)(lVar12 + ((int)uVar13 >> 3)) & 1 << (ulong)(~uVar13 & 7)) != 0
                    );
            }
          }
        }
      }
    }
    else {
      iVar1 = QImage::depth(this_00);
      if (iVar1 == 8) {
        for (iVar1 = 0; iVar1 < piVar11[3]; iVar1 = iVar1 + 1) {
          if (iVar1 < iVar8) {
            iVar2 = *piVar11;
            iVar3 = piVar11[1];
            lVar12 = QImage::constScanLine(this_00,iVar1);
            for (lVar14 = 0; (int)lVar14 < piVar11[2]; lVar14 = lVar14 + 1) {
              if ((int)lVar14 < iVar6) {
                *(undefined1 *)(lVar9 + (long)iVar2 + (long)((iVar3 + iVar1) * iVar7) + lVar14) =
                     *(undefined1 *)(lVar12 + lVar14);
              }
            }
          }
        }
      }
    }
  }
  QImage::~QImage(this_00);
  return;
}

