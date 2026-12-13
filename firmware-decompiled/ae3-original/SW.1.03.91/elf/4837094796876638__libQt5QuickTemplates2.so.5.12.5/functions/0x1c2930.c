// 功能：QQuickScrollIndicatorAttached：设置 Horizontal。
// rea decompile_all
// name: QQuickScrollIndicatorAttached::setHorizontal
// address: 0x1c2930
// body: available
// range: 0x1c2930-0x1c2b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickScrollIndicatorAttached::setHorizontal(QQuickScrollIndicator*) */

void __thiscall
QQuickScrollIndicatorAttached::setHorizontal
          (QQuickScrollIndicatorAttached *this,QQuickScrollIndicator *param_1)

{
  QObject *pQVar1;
  long lVar2;
  char *pcVar3;
  QQuickScrollIndicator *pQVar4;
  long lVar5;
  double dVar6;
  QVariant aQStack_30 [16];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar5 = *(long *)(this + 8);
  pQVar4 = *(QQuickScrollIndicator **)(lVar5 + 0x80);
  if (pQVar4 != param_1) {
    if ((pQVar4 != (QQuickScrollIndicator *)0x0) && (*(long *)(lVar5 + 0x78) != 0)) {
      QQuickItemPrivate::removeItemChangeListener(*(undefined8 *)(pQVar4 + 8),lVar5 + 0x70,0x211);
      local_20 = QQuickFlickable::movingHorizontallyChanged;
      uStack_18 = 0;
      local_10 = FUN_001c22a4;
      local_8 = 0;
      QObject::disconnectImpl
                (*(QObject **)(lVar5 + 0x78),&local_20,*(QObject **)(lVar5 + 8),&local_10,
                 (QMetaObject *)&QQuickFlickable::staticMetaObject);
      QObject::property(*(char **)(lVar5 + 0x78));
      pQVar1 = (QObject *)FUN_0019b218(aQStack_30);
      QVariant::~QVariant(aQStack_30);
      QObject::disconnect(pQVar1,"2widthRatioChanged(qreal)",*(QObject **)(lVar5 + 0x80),
                          "1setSize(qreal)");
      QObject::disconnect(pQVar1,"2xPositionChanged(qreal)",*(QObject **)(lVar5 + 0x80),
                          "1setPosition(qreal)");
    }
    *(QQuickScrollIndicator **)(lVar5 + 0x80) = param_1;
    if ((param_1 != (QQuickScrollIndicator *)0x0) && (*(long *)(lVar5 + 0x78) != 0)) {
      lVar2 = QQuickItem::parentItem();
      if (lVar2 == 0) {
        QQuickItem::setParentItem((QQuickItem *)param_1);
      }
      QQuickScrollIndicator::setOrientation(param_1,1);
      QQuickItemPrivate::addItemChangeListener(*(undefined8 *)(param_1 + 8),lVar5 + 0x70,0x211);
      FUN_001c1e2c((Connection *)aQStack_30,*(undefined8 *)(lVar5 + 0x78),
                   QQuickFlickable::movingHorizontallyChanged,0,*(undefined8 *)(lVar5 + 8),
                   FUN_001c22a4,0);
      QMetaObject::Connection::~Connection((Connection *)aQStack_30);
      QObject::property(*(char **)(lVar5 + 0x78));
      pcVar3 = (char *)FUN_0019b218((Connection *)aQStack_30);
      QVariant::~QVariant(aQStack_30);
      QObject::connect((Connection *)aQStack_30,pcVar3,"2widthRatioChanged(qreal)",param_1,
                       "1setSize(qreal)",0);
      QMetaObject::Connection::~Connection((Connection *)aQStack_30);
      QObject::connect((Connection *)aQStack_30,pcVar3,"2xPositionChanged(qreal)",param_1,
                       "1setPosition(qreal)",0);
      QMetaObject::Connection::~Connection((Connection *)aQStack_30);
      FUN_001c2454(lVar5,1);
      QObject::property(pcVar3);
      dVar6 = (double)QVariant::toReal((bool *)aQStack_30);
      QQuickScrollIndicator::setSize(param_1,dVar6);
      QVariant::~QVariant(aQStack_30);
      QObject::property(pcVar3);
      dVar6 = (double)QVariant::toReal((bool *)aQStack_30);
      QQuickScrollIndicator::setPosition(param_1,dVar6);
      QVariant::~QVariant(aQStack_30);
    }
    horizontalChanged(this);
  }
  return;
}

