// 功能：QFontEngine：添加 BitmapFontToPath。
// rea decompile_all
// name: QFontEngine::addBitmapFontToPath
// address: 0x271e70
// body: available
// range: 0x271e70-0x2720ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::addBitmapFontToPath(double, double, QGlyphLayout const&, QPainterPath*,
   QFlags<QTextItem::RenderFlag>) */

void QFontEngine::addBitmapFontToPath
               (double param_1,double param_2,long *param_3,long *param_4,QPainterPath *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uchar *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  QImage aQStack_60 [32];
  QImage aQStack_40 [24];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  iVar13 = (int)(param_1 * 64.0);
  iVar16 = (int)(param_2 * 64.0);
  for (lVar14 = 0; (int)lVar14 < (int)param_4[5]; lVar14 = lVar14 + 1) {
    lVar15 = lVar14 * 4;
    (**(code **)(*param_3 + 0xd8))(&local_78,param_3,*(undefined4 *)(param_4[1] + lVar15));
    if ((local_70 == 0) || (local_6c == 0)) {
      iVar13 = iVar13 + *(int *)(param_4[2] + lVar15);
    }
    else {
      (**(code **)(*param_3 + 0x80))(aQStack_60,param_3,*(undefined4 *)(param_4[1] + lVar15));
      iVar3 = QImage::width(aQStack_60);
      iVar4 = QImage::height(aQStack_60);
      iVar5 = QImage::bytesPerLine(aQStack_60);
      QImage::QImage(aQStack_40);
      iVar6 = QImage::depth(aQStack_60);
      if (iVar6 == 1) {
        QImage::operator=(aQStack_40,aQStack_60);
      }
      else {
        QImage::QImage(aQStack_20,iVar3,iVar4,1);
        uVar2 = local_28;
        local_28 = local_8;
        local_8 = uVar2;
        QImage::~QImage(aQStack_20);
        lVar9 = QImage::bits(aQStack_60);
        iVar7 = QImage::bytesPerLine(aQStack_40);
        lVar10 = QImage::bits(aQStack_40);
        for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
          for (uVar12 = 0; uVar11 = (uint)uVar12, (int)uVar11 < iVar3; uVar12 = uVar12 + 1) {
            uVar1 = uVar11 >> 3;
            if ((uVar12 & 7) == 0) {
              *(undefined1 *)(lVar10 + (int)uVar1) = 0;
            }
            if (*(char *)(lVar9 + uVar12) != '\0') {
              *(byte *)(lVar10 + (ulong)uVar1) =
                   (byte)(0x80 >> (uVar11 & 7)) | *(byte *)(lVar10 + (ulong)uVar1);
            }
          }
          lVar9 = lVar9 + iVar5;
          lVar10 = lVar10 + iVar7;
        }
      }
      puVar8 = (uchar *)QImage::constBits(aQStack_40);
      iVar13 = iVar13 + *(int *)(*param_4 + lVar14 * 8);
      iVar16 = iVar16 + *(int *)(*param_4 + lVar14 * 8 + 4);
      iVar5 = iVar13 + local_78;
      iVar6 = iVar16 + local_74;
      iVar7 = QImage::bytesPerLine(aQStack_40);
      qt_addBitmapToPath((double)iVar5 * 0.015625,(double)iVar6 * 0.015625,puVar8,iVar7,iVar3,iVar4,
                         param_5);
      iVar13 = iVar13 + *(int *)(param_4[2] + lVar15);
      QImage::~QImage(aQStack_40);
      QImage::~QImage(aQStack_60);
    }
  }
  return;
}

