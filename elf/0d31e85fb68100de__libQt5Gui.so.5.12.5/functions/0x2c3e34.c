// 功能：功能未能确认；可见对 QTextFormat::toImageFormat、QObject::thread 的调用。
// rea decompile_all
// name: QTextImageHandler::intrinsicSize
// address: 0x2c3e34
// body: available
// range: 0x2c3e34-0x2c41fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextImageHandler::intrinsicSize(QTextDocument*, int, QTextFormat const&) */

undefined1  [16]
QTextImageHandler::intrinsicSize(QTextDocument *param_1,int param_2,QTextFormat *param_3)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  QAbstractTextDocumentLayout *pQVar9;
  QTextDocument *this;
  int iVar10;
  double dVar11;
  undefined1 auVar12 [16];
  int local_58;
  int local_54;
  QTextFormat aQStack_50 [16];
  QPixmap aQStack_40 [24];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  this = (QTextDocument *)(ulong)(uint)param_2;
  QTextFormat::toImageFormat();
  lVar7 = QObject::thread();
  lVar8 = QThread::currentThread();
  iVar5 = (int)aQStack_50;
  if (lVar7 == lVar8) {
    QPixmap::QPixmap(aQStack_40);
    cVar2 = QTextFormat::hasProperty(iVar5);
    QTextFormat::doubleProperty(iVar5);
    iVar4 = FUN_001fa1e0();
    cVar3 = QTextFormat::hasProperty(iVar5);
    QTextFormat::doubleProperty(iVar5);
    iVar5 = FUN_001fa1e0();
    local_58 = iVar4;
    local_54 = iVar5;
    if (cVar2 == '\0' || cVar3 == '\0') {
      FUN_002c3ad4((QPixmap *)aQStack_20,0x3ff0000000000000,this,aQStack_50);
      uVar1 = local_28;
      local_28 = local_8;
      local_8 = uVar1;
      QPixmap::~QPixmap((QPixmap *)aQStack_20);
      iVar6 = QPixmap::width(aQStack_40);
      dVar11 = (double)QPixmap::devicePixelRatio(aQStack_40);
      iVar10 = (int)((double)iVar6 / dVar11);
      iVar6 = QPixmap::height(aQStack_40);
      dVar11 = (double)QPixmap::devicePixelRatio(aQStack_40);
      iVar6 = (int)((double)iVar6 / dVar11);
      if (cVar2 == '\0') {
        if (cVar3 != '\0') {
          local_58 = FUN_001fa1e0(((double)iVar10 / (double)iVar6) * (double)iVar5);
          goto LAB_002c4140;
        }
        local_58 = iVar10;
      }
      else {
        iVar6 = FUN_001fa1e0(((double)iVar6 / (double)iVar10) * (double)iVar4);
      }
      local_54 = iVar6;
    }
LAB_002c4140:
    pQVar9 = (QAbstractTextDocumentLayout *)QTextDocument::documentLayout(this);
    lVar7 = QAbstractTextDocumentLayout::paintDevice(pQVar9);
    if (lVar7 == 0) {
LAB_002c4154:
      dVar11 = 1.0;
    }
    else {
      cVar2 = QPixmap::isNull(aQStack_40);
      if (cVar2 != '\0') {
        FUN_002c3ad4((QPixmap *)aQStack_20,0x3ff0000000000000,this,aQStack_50);
        uVar1 = local_28;
        local_28 = local_8;
        local_8 = uVar1;
        QPixmap::~QPixmap((QPixmap *)aQStack_20);
      }
      cVar2 = QPixmap::isNull(aQStack_40);
      if (cVar2 != '\0') goto LAB_002c4154;
      iVar5 = FUN_0027e398(lVar7);
      iVar4 = qt_defaultDpi();
      dVar11 = (double)iVar5 / (double)iVar4;
    }
    FUN_002c4330(dVar11,&local_58);
    iVar5 = local_58;
    QPixmap::~QPixmap(aQStack_40);
    goto LAB_002c3f70;
  }
  QImage::QImage((QImage *)aQStack_40);
  cVar2 = QTextFormat::hasProperty(iVar5);
  QTextFormat::doubleProperty(iVar5);
  iVar4 = FUN_001fa1e0();
  cVar3 = QTextFormat::hasProperty(iVar5);
  QTextFormat::doubleProperty(iVar5);
  local_54 = FUN_001fa1e0();
  local_58 = iVar4;
  if (cVar2 == '\0' || cVar3 == '\0') {
    FUN_002c3758(aQStack_20,0x3ff0000000000000,this,aQStack_50);
    uVar1 = local_28;
    local_28 = local_8;
    local_8 = uVar1;
    QImage::~QImage(aQStack_20);
    if (cVar2 == '\0') {
      iVar5 = QImage::width((QImage *)aQStack_40);
      dVar11 = (double)QImage::devicePixelRatio((QImage *)aQStack_40);
      local_58 = (int)((double)iVar5 / dVar11);
      if (cVar3 != '\0') goto LAB_002c3f44;
    }
    iVar5 = QImage::height((QImage *)aQStack_40);
    dVar11 = (double)QImage::devicePixelRatio((QImage *)aQStack_40);
    local_54 = (int)((double)iVar5 / dVar11);
  }
LAB_002c3f44:
  pQVar9 = (QAbstractTextDocumentLayout *)QTextDocument::documentLayout(this);
  lVar7 = QAbstractTextDocumentLayout::paintDevice(pQVar9);
  if (lVar7 == 0) {
LAB_002c3f58:
    dVar11 = 1.0;
  }
  else {
    cVar2 = QImage::isNull((QImage *)aQStack_40);
    if (cVar2 != '\0') {
      FUN_002c3758(aQStack_20,0x3ff0000000000000,this,aQStack_50);
      uVar1 = local_28;
      local_28 = local_8;
      local_8 = uVar1;
      QImage::~QImage(aQStack_20);
    }
    cVar2 = QImage::isNull((QImage *)aQStack_40);
    if (cVar2 != '\0') goto LAB_002c3f58;
    iVar5 = FUN_0027e398(lVar7);
    iVar4 = qt_defaultDpi();
    dVar11 = (double)iVar5 / (double)iVar4;
  }
  FUN_002c4330(dVar11,&local_58);
  iVar5 = local_58;
  QImage::~QImage((QImage *)aQStack_40);
LAB_002c3f70:
  QTextFormat::~QTextFormat(aQStack_50);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = (double)iVar5;
  return auVar12;
}

