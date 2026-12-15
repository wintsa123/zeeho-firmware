// 功能：功能未能确认；可见对 QUrl::fileName、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_0010ed4c
// address: 0x10ed4c
// body: available
// range: 0x10ed4c-0x10ef3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ed4c(long param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  QString aQStack_38 [8];
  QFileInfo aQStack_30 [8];
  QString aQStack_28 [8];
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  lVar10 = *(long *)(param_1 + 8);
  QUrl::fileName(aQStack_38,lVar10 + 0x160,0x7f00000);
  QFileInfo::QFileInfo(aQStack_30,aQStack_38);
  QFileInfo::completeSuffix();
  QString::toLower_helper(aQStack_28);
  cVar1 = QString::operator==((QString *)aQStack_20,5,"9.png");
  FUN_0010c13c(aQStack_20);
  FUN_0010c13c(aQStack_28);
  QFileInfo::~QFileInfo(aQStack_30);
  FUN_0010c13c(aQStack_38);
  if (cVar1 == '\0') {
    bVar3 = QImage::isNull();
    *(byte *)(lVar10 + 0x1c0) = bVar3 ^ 1;
    QImage::QImage(aQStack_20);
    uVar8 = *(undefined8 *)(lVar10 + 0x220);
    *(undefined8 *)(lVar10 + 0x220) = local_8;
    local_8 = uVar8;
    QImage::~QImage(aQStack_20);
  }
  else {
    uVar2 = QImage::isNull();
    *(undefined1 *)(lVar10 + 0x1c0) = uVar2;
    QQuickPixmap::image();
    uVar8 = *(undefined8 *)(lVar10 + 0x220);
    *(undefined8 *)(lVar10 + 0x220) = local_8;
    local_8 = uVar8;
    QImage::~QImage(aQStack_20);
    iVar4 = QImage::depth();
    if (iVar4 != 0x20) {
      QImage::convertToFormat_helper(aQStack_20,lVar10 + 0x208,5,0);
      uVar8 = *(undefined8 *)(lVar10 + 0x220);
      *(undefined8 *)(lVar10 + 0x220) = local_8;
      local_8 = uVar8;
      QImage::~QImage(aQStack_20);
    }
    iVar4 = QImage::width();
    iVar5 = QImage::height();
    lVar9 = QImage::constBits();
    uVar6 = QImage::bytesPerLine();
    uVar7 = QImage::format();
    QImage::QImage(aQStack_20,lVar9 + (iVar4 + 1) * 4,iVar4 + -2,iVar5 + -2,uVar6,uVar7,0,0);
    QQuickPixmap::setImage((QImage *)(lVar10 + 0x140));
    QImage::~QImage(aQStack_20);
    FUN_0010eab0(lVar10);
  }
  QQuickImage::pixmapChange();
  return;
}

