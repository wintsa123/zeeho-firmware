// 功能：功能未能确认；可见对 QTextureGlyphCache::textureMapForGlyph、QImage::bits 的调用。
// rea decompile_all
// name: QImageTextureGlyphCache::fillTexture
// address: 0x367ed0
// body: available
// range: 0x367ed0-0x368303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageTextureGlyphCache::fillTexture(QTextureGlyphCache::Coord const&, unsigned int, QFixed) */

void __thiscall
QImageTextureGlyphCache::fillTexture
          (QImageTextureGlyphCache *this,int *param_1,undefined4 param_2,undefined4 param_4)

{
  QImage *this_00;
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  QPainter aQStack_68 [8];
  QColor aQStack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  QPaintDevice aQStack_20 [24];
  undefined8 local_8;
  
  QTextureGlyphCache::textureMapForGlyph(aQStack_40,this,param_2,param_4);
  this_00 = (QImage *)(this + 0xa8);
  if (*(int *)(this + 0xc) - 3U < 2) {
    lVar10 = QImage::bits(this_00);
    iVar9 = *param_1;
    iVar8 = param_1[1];
    iVar2 = QImage::bytesPerLine(this_00);
    iVar3 = QImage::width(aQStack_40);
    iVar7 = param_1[2];
    if (iVar3 < param_1[2]) {
      iVar7 = iVar3;
    }
    iVar4 = QImage::height(aQStack_40);
    iVar3 = param_1[3];
    if (iVar4 < param_1[3]) {
      iVar3 = iVar4;
    }
    uVar5 = QImage::bytesPerLine(this_00);
    uVar6 = QImage::format(this_00);
    QImage::QImage((QImage *)aQStack_20,lVar10 + (iVar9 * 4 + iVar8 * iVar2),iVar7,iVar3,uVar5,uVar6
                   ,0,0);
    QPainter::QPainter(aQStack_68,aQStack_20);
    QPainter::setCompositionMode(aQStack_68,3);
    iVar7 = param_1[2];
    iVar9 = param_1[3];
    QColor::setRgb(aQStack_60,0,0,0,0);
    local_48 = CONCAT44(iVar9 + -1,iVar7 + -1);
    local_50 = 0;
    QPainter::fillRect(aQStack_68,(QRect *)&local_50,aQStack_60);
    local_50 = 0;
    local_48 = 0;
    QPainter::drawImage((QPointF *)aQStack_68,(QImage *)&local_50);
    QPainter::end(aQStack_68);
    QPainter::~QPainter(aQStack_68);
    QImage::~QImage((QImage *)aQStack_20);
  }
  else if (*(int *)(this + 0xc) == 1) {
    iVar7 = QImage::depth(aQStack_40);
    if (1 < iVar7) {
      QImage::alphaChannel();
      uVar1 = local_28;
      local_28 = local_8;
      local_8 = uVar1;
      QImage::~QImage((QImage *)aQStack_20);
      QImage::invertPixels(aQStack_40,0);
      QImage::convertToFormat_helper((QImage *)aQStack_20,aQStack_40,1,0x20);
      uVar1 = local_28;
      local_28 = local_8;
      local_8 = uVar1;
      QImage::~QImage((QImage *)aQStack_20);
    }
    iVar8 = QImage::width(aQStack_40);
    iVar7 = 0;
    iVar9 = param_1[2];
    if (iVar8 < param_1[2]) {
      iVar9 = iVar8;
    }
    iVar2 = QImage::height(aQStack_40);
    iVar8 = param_1[3];
    if (iVar2 < param_1[3]) {
      iVar8 = iVar2;
    }
    lVar10 = QImage::bits(this_00);
    iVar2 = QImage::bytesPerLine(this_00);
    for (; iVar7 < param_1[3]; iVar7 = iVar7 + 1) {
      lVar14 = lVar10 + (long)(*param_1 / 8) + (long)((iVar7 + param_1[1]) * iVar2);
      if (iVar7 < iVar8) {
        lVar11 = QImage::constScanLine(aQStack_40,iVar7);
        for (lVar12 = 0; (int)lVar12 < param_1[2] / 8; lVar12 = lVar12 + 1) {
          if ((int)lVar12 < (iVar9 + 7) / 8) {
            *(undefined1 *)(lVar14 + lVar12) = *(undefined1 *)(lVar11 + lVar12);
          }
          else {
            *(undefined1 *)(lVar14 + lVar12) = 0;
          }
        }
      }
      else {
        for (lVar12 = 0; (int)lVar12 < param_1[2] / 8; lVar12 = lVar12 + 1) {
          *(undefined1 *)(lVar14 + lVar12) = 0;
        }
      }
    }
  }
  else {
    iVar9 = QImage::width(aQStack_40);
    iVar7 = param_1[2];
    if (iVar9 < param_1[2]) {
      iVar7 = iVar9;
    }
    iVar8 = QImage::height(aQStack_40);
    iVar9 = param_1[3];
    if (iVar8 < param_1[3]) {
      iVar9 = iVar8;
    }
    lVar10 = QImage::bits(this_00);
    iVar8 = QImage::bytesPerLine(this_00);
    iVar2 = QImage::depth(aQStack_40);
    if (iVar2 == 1) {
      for (iVar2 = 0; iVar2 < param_1[3]; iVar2 = iVar2 + 1) {
        if (iVar2 < iVar9) {
          iVar3 = *param_1;
          iVar4 = param_1[1];
          lVar12 = QImage::constScanLine(aQStack_40,iVar2);
          for (lVar14 = 0; uVar13 = (uint)lVar14, (int)uVar13 < param_1[2]; lVar14 = lVar14 + 1) {
            if ((int)uVar13 < iVar7) {
              *(char *)(lVar10 + (long)iVar3 + (long)((iVar2 + iVar4) * iVar8) + lVar14) =
                   -(((uint)*(byte *)(lVar12 + ((int)uVar13 >> 3)) & 1 << (ulong)(~uVar13 & 7)) != 0
                    );
            }
          }
        }
      }
    }
    else {
      iVar2 = QImage::depth(aQStack_40);
      if (iVar2 == 8) {
        for (iVar2 = 0; iVar2 < param_1[3]; iVar2 = iVar2 + 1) {
          if (iVar2 < iVar9) {
            iVar3 = *param_1;
            iVar4 = param_1[1];
            lVar12 = QImage::constScanLine(aQStack_40,iVar2);
            for (lVar14 = 0; (int)lVar14 < param_1[2]; lVar14 = lVar14 + 1) {
              if ((int)lVar14 < iVar7) {
                *(undefined1 *)(lVar10 + (long)iVar3 + (long)((iVar4 + iVar2) * iVar8) + lVar14) =
                     *(undefined1 *)(lVar12 + lVar14);
              }
            }
          }
        }
      }
    }
  }
  QImage::~QImage(aQStack_40);
  return;
}

