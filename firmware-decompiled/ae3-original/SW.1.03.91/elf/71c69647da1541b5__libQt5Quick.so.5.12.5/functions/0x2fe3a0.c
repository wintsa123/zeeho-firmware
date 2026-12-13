// 功能：功能未能确认；可见对 QTextDocument::documentLayout、QTextFormat::intProperty 的调用。
// rea decompile_all
// name: FUN_002fe3a0
// address: 0x2fe3a0
// body: available
// range: 0x2fe3a0-0x2fe6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe3a0(undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
                 double *param_5,undefined8 param_6,undefined4 param_7,QTextImageFormat *param_8,
                 undefined4 param_9,undefined4 param_10)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  QFontMetrics aQStack_58 [8];
  undefined1 local_50 [16];
  QImage aQStack_40 [24];
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  iVar2 = QTextDocument::documentLayout();
  iVar3 = (int)param_6;
  QTextFormat::intProperty(iVar3);
  plVar5 = (long *)QAbstractTextDocumentLayout::handlerForObject(iVar2);
  if (plVar5 == (long *)0x0) {
    return;
  }
  QImage::QImage(aQStack_40);
  dVar8 = (double)(**(code **)(*plVar5 + 0x10))(plVar5,param_8,param_9,param_6);
  iVar2 = QTextFormat::intProperty(iVar3);
  if (iVar2 == 1) {
    QTextFormat::toImageFormat();
    lVar6 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00436fd8);
    if (lVar6 == 0) {
      QTextImageHandler::image((QTextDocument *)(plVar5 + -2),param_8);
      dVar9 = local_28;
      local_28 = local_8;
      local_8 = dVar9;
      QImage::~QImage((QImage *)&local_20);
    }
    else {
      FUN_00310ec0((QImage *)&local_20,lVar6,(QTextFormat *)local_50);
      dVar9 = local_28;
      local_28 = local_8;
      local_8 = dVar9;
      QImage::~QImage((QImage *)&local_20);
      cVar1 = QImage::isNull();
      if (cVar1 != '\0') {
        QTextFormat::~QTextFormat((QTextFormat *)local_50);
        goto LAB_002fe4b0;
      }
    }
    QTextFormat::~QTextFormat((QTextFormat *)local_50);
  }
  cVar1 = QImage::isNull();
  if (cVar1 != '\0') {
    uVar4 = FUN_00248730(dVar8);
    local_50._4_4_ = FUN_00248730(param_2);
    local_50._0_4_ = uVar4;
    QImage::QImage((QImage *)&local_20,(QPainter *)local_50,6);
    dVar9 = local_28;
    local_28 = local_8;
    local_8 = dVar9;
    QImage::~QImage((QImage *)&local_20);
    QImage::fill(aQStack_40,0x13);
    QPainter::QPainter((QPainter *)local_50,(QPaintDevice *)aQStack_40);
    pcVar7 = *(code **)(*plVar5 + 0x18);
    auVar10 = QImage::rect();
    local_20 = (double)auVar10._0_4_;
    local_18 = (double)auVar10._4_4_;
    local_10 = (double)((auVar10._8_4_ - auVar10._0_4_) + 1);
    local_8 = (double)((auVar10._12_4_ - auVar10._4_4_) + 1);
    (*pcVar7)(plVar5,(QPainter *)local_50,(QImage *)&local_20,param_8,param_9,param_6);
    QPainter::~QPainter((QPainter *)local_50);
  }
  iVar2 = QTextBlock::layout();
  QTextBlock::position();
  local_50 = QTextLayout::lineForTextPosition(iVar2);
  iVar2 = QTextFormat::intProperty(iVar3);
  if (iVar2 == 4) {
    dVar9 = (double)QTextLine::ascent();
  }
  else if (iVar2 == 5) {
    dVar9 = (double)QTextLine::descent();
    dVar9 = param_2 - dVar9;
  }
  else if (iVar2 == 3) {
    QTextCharFormat::font();
    QFontMetrics::QFontMetrics(aQStack_58,(QFont *)&local_20);
    QFont::~QFont((QFont *)&local_20);
    iVar2 = QFontMetrics::xHeight();
    QFontMetrics::~QFontMetrics(aQStack_58);
    dVar9 = (param_2 - (double)iVar2) * 0.5;
  }
  else {
    dVar9 = param_2;
  }
  local_20 = *param_5;
  local_18 = param_5[1];
  local_10 = dVar8;
  local_8 = param_2;
  FUN_002fe1a0(dVar9,param_3,(QImage *)&local_20,aQStack_40,param_7,param_10);
LAB_002fe4b0:
  QImage::~QImage(aQStack_40);
  return;
}

