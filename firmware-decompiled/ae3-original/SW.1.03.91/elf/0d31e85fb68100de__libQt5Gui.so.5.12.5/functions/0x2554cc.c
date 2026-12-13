// 功能：功能未能确认；可见对 QBitmap::QBitmap、QImage::format 的调用。
// rea decompile_all
// name: QPlatformPixmap::mask
// address: 0x2554cc
// body: available
// range: 0x2554cc-0x2556ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformPixmap::mask() const */

void QPlatformPixmap::mask(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long *in_x0;
  long lVar6;
  void *pvVar7;
  long lVar8;
  QBitmap *in_x8;
  int iVar9;
  double dVar10;
  QColor aQStack_70 [16];
  QImage aQStack_60 [32];
  QImage aQStack_40 [32];
  QImage aQStack_20 [32];
  
  cVar1 = (**(code **)(*in_x0 + 0x78))();
  if (cVar1 == '\0') {
    QBitmap::QBitmap(in_x8);
  }
  else {
    (**(code **)(*in_x0 + 0x88))(aQStack_60);
    iVar2 = QImage::format(aQStack_60);
    if ((iVar2 == 5) || (iVar2 = QImage::format(aQStack_60), iVar2 == 6)) {
      QImage::QImage(aQStack_40,aQStack_60);
    }
    else {
      QImage::convertToFormat_helper(aQStack_40,aQStack_60,6,0);
    }
    iVar2 = QImage::width(aQStack_40);
    iVar3 = QImage::height(aQStack_40);
    QImage::QImage(aQStack_20,iVar2,iVar3,2);
    cVar1 = QImage::isNull(aQStack_20);
    if (cVar1 == '\0') {
      dVar10 = (double)(**(code **)(*in_x0 + 0xa0))();
      QImage::setDevicePixelRatio(aQStack_20,dVar10);
      QImage::setColorCount(aQStack_20,2);
      QColor::QColor(aQStack_70,0);
      uVar4 = QColor::rgba(aQStack_70);
      QImage::setColor(aQStack_20,0,uVar4);
      QColor::QColor(aQStack_70,1);
      uVar4 = QColor::rgba(aQStack_70);
      QImage::setColor(aQStack_20,1,uVar4);
      iVar5 = QImage::bytesPerLine(aQStack_20);
      for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
        lVar6 = QImage::scanLine(aQStack_40,iVar9);
        pvVar7 = (void *)QImage::scanLine(aQStack_20,iVar9);
        pvVar7 = memset(pvVar7,0,(long)iVar5);
        for (lVar8 = 0; uVar4 = (uint)lVar8, (int)uVar4 < iVar2; lVar8 = lVar8 + 1) {
          if (*(uint *)(lVar6 + lVar8 * 4) >> 0x18 != 0) {
            *(byte *)((long)pvVar7 + (long)((int)uVar4 >> 3)) =
                 (byte)(1 << (ulong)(uVar4 & 7)) | *(byte *)((long)pvVar7 + (long)((int)uVar4 >> 3))
            ;
          }
        }
      }
      QBitmap::fromImage((QBitmap *)aQStack_20,0);
    }
    else {
      QBitmap::QBitmap(in_x8);
    }
    QImage::~QImage(aQStack_20);
    QImage::~QImage(aQStack_40);
    QImage::~QImage(aQStack_60);
  }
  return;
}

