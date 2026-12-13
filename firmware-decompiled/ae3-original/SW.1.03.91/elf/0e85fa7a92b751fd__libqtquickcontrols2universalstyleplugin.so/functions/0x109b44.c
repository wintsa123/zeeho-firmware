// 功能：功能未能确认；可见对 QQuickItem::isVisible、QQuickItem::width 的调用。
// rea decompile_all
// name: FUN_00109b44
// address: 0x109b44
// body: available
// range: 0x109b44-0x109db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109b44(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,QPointF *param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  double dVar4;
  QString aQStack_60 [8];
  QPainter aQStack_58 [8];
  undefined *local_50;
  undefined8 local_48;
  undefined1 local_40 [16];
  QArrayData *local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  QPixmap *pQStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = QQuickItem::isVisible();
  if (((cVar2 != '\0') && (dVar4 = (double)QQuickItem::width(), 0.0 < dVar4)) &&
     (dVar4 = (double)QQuickItem::height(), 0.0 < dVar4)) {
    local_20 = (undefined8 *)(**(code **)(*param_5 + 0x60))(param_5);
    pQStack_18 = (QPixmap *)param_2;
    local_10 = param_3;
    uStack_8 = param_4;
    local_40 = QRectF::toAlignedRect();
    local_50 = &DAT_0010e2a8;
    iVar1 = (local_40._8_4_ - local_40._0_4_) + 1;
    QString::number(iVar1,10);
    QString::number(iVar1,10);
    iVar3 = (int)(QPen *)&local_50;
    local_20 = &local_48;
    pQStack_18 = (QPixmap *)&local_30;
    QString::multiArg(iVar3,(QString **)0x2);
    FUN_00109df0((QPixmap *)&local_30);
    FUN_00109df0(&local_48);
    FUN_00109df0((QPen *)&local_50);
    QPixmap::QPixmap((QPixmap *)&local_20,iVar1,iVar1);
    cVar2 = QPixmapCache::find(aQStack_60,(QPixmap *)&local_20);
    if (cVar2 == '\0') {
      local_40._12_4_ = local_40._12_4_ + -1;
      local_40._8_4_ = local_40._8_4_ + -1;
      QColor::QColor((QColor *)&local_30,0x13);
      QPixmap::fill((QColor *)&local_20);
      QPainter::QPainter(aQStack_58,(QPaintDevice *)&local_20);
      QPen::QPen((QPen *)&local_50);
      QPen::setWidth(iVar3);
      QColor::QColor((QColor *)&local_30,3);
      QPen::setColor((QColor *)&local_50);
      QPainter::setPen((QPen *)aQStack_58);
      QPainter::drawRects((QRect *)aQStack_58,(int)local_40);
      QColor::QColor((QColor *)&local_30,2);
      QPen::setColor((QColor *)&local_50);
      local_48 = 0x3ff0000000000000;
      FUN_00109e34((QPixmap *)&local_30,2,&local_48);
      QPen::setDashPattern((QVector *)&local_50);
      cVar2 = FUN_00109db4(local_30);
      if (cVar2 == '\0') {
        QArrayData::deallocate(local_30,8,8);
      }
      QPainter::setPen((QPen *)aQStack_58);
      QPainter::drawRects((QRect *)aQStack_58,(int)local_40);
      QPixmapCache::insert(aQStack_60,(QPixmap *)&local_20);
      QPen::~QPen((QPen *)&local_50);
      QPainter::~QPainter(aQStack_58);
    }
    local_30 = (QArrayData *)0x0;
    uStack_28 = 0;
    QPainter::drawPixmap(param_6,(QPixmap *)&local_30);
    QPixmap::~QPixmap((QPixmap *)&local_20);
    FUN_00109df0(aQStack_60);
  }
  return;
}

