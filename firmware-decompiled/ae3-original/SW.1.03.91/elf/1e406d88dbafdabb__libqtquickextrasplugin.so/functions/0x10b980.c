// 功能：功能未能确认；可见对 QQuickPaintedItem::QQuickPaintedItem、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: FUN_0010b980
// address: 0x10b980
// body: available
// range: 0x10b980-0x10bbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b980(QQuickPaintedItem *param_1,QQuickItem *param_2)

{
  QPropertyAnimation *this;
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *local_10 [2];
  
  QQuickPaintedItem::QQuickPaintedItem(param_1,param_2);
  this = (QPropertyAnimation *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined ***)param_1 = &PTR_LAB_00120988;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00120b08;
  param_1[0x38] = (QQuickPaintedItem)0x0;
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0x40));
  QPropertyAnimation::QPropertyAnimation(this,(QObject *)0x0);
  QPropertyAnimation::setTargetObject((QObject *)this);
  QByteArray::QByteArray((QByteArray *)local_10,"stripeOffset",-1);
  QPropertyAnimation::setPropertyName((QByteArray *)this);
  if (*(int *)local_10[0] != 0) {
    if (*(int *)local_10[0] == -1) goto LAB_0010ba20;
    do {
      iVar1 = *(int *)local_10[0];
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_10[0],0x10);
      if (bVar3) {
        *(int *)local_10[0] = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0010ba20;
  }
  QArrayData::deallocate(local_10[0],1,8);
LAB_0010ba20:
  QVariant::QVariant((QVariant *)local_10,0);
  QVariantAnimation::setEndValue((QVariant *)this);
  QVariant::~QVariant((QVariant *)local_10);
  QVariantAnimation::setDuration((int)this);
  QAbstractAnimation::setLoopCount((int)this);
  QObject::connect((QByteArray *)local_10,param_1,"2stripeOffsetChanged(qreal)",param_1,"1repaint()"
                   ,0);
  QMetaObject::Connection::~Connection((Connection *)local_10);
  QObject::connect((QByteArray *)local_10,param_1,"2progressChanged(qreal)",param_1,"1repaint()",0);
  QMetaObject::Connection::~Connection((Connection *)local_10);
  QObject::connect((QByteArray *)local_10,param_1,"2enabledChanged()",param_1,"1repaint()",0);
  QMetaObject::Connection::~Connection((Connection *)local_10);
  QObject::connect((QByteArray *)local_10,param_1,"2indeterminateChanged(bool)",param_1,"1repaint()"
                   ,0);
  QMetaObject::Connection::~Connection((Connection *)local_10);
  QObject::connect((QByteArray *)local_10,param_1,"2widthChanged()",param_1,"1onWidthChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)local_10);
  QObject::connect((QByteArray *)local_10,param_1,"2heightChanged()",param_1,"1onHeightChanged()",0)
  ;
  QMetaObject::Connection::~Connection((Connection *)local_10);
  QObject::connect((QByteArray *)local_10,param_1,"2visibleChanged()",param_1,"1onVisibleChanged()",
                   0);
  QMetaObject::Connection::~Connection((Connection *)local_10);
  return;
}

