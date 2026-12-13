// 功能：构造 QQuickAccessibleAttached 对象。
// rea decompile_all
// name: QQuickAccessibleAttached::QQuickAccessibleAttached
// address: 0x337b3c
// body: available
// range: 0x337b3c-0x337e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAccessibleAttached::QQuickAccessibleAttached(QObject*) */

void __thiscall
QQuickAccessibleAttached::QQuickAccessibleAttached(QQuickAccessibleAttached *this,QObject *param_1)

{
  char cVar1;
  undefined1 auVar2 [12];
  QVariant aQStack_30 [16];
  code *local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  QObject::QObject((QObject *)this,param_1);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_metaObject_00439e18;
  FUN_003381bc(this + 0x18);
  FUN_003381bc(this + 0x20);
  *(undefined8 **)(this + 0x28) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x30) = &QArrayData::shared_null;
  local_10 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
  if (local_10 != 0) {
    QQuickItemPrivate::setAccessible(*(QQuickItemPrivate **)(local_10 + 8));
    local_20 = QFontMetricsF::leading;
    local_18 = 0x8000;
    local_8 = 0xffffffff;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_20);
    QObject::property((char *)param_1);
    cVar1 = QVariant::isNull();
    QVariant::~QVariant(aQStack_30);
    if (cVar1 == '\0') {
      QObject::connect(aQStack_30,param_1,"2valueChanged()",this,"1valueChanged()",0);
      QMetaObject::Connection::~Connection(aQStack_30);
    }
    QObject::property((char *)param_1);
    cVar1 = QVariant::isNull();
    QVariant::~QVariant(aQStack_30);
    if (cVar1 == '\0') {
      QObject::connect(aQStack_30,param_1,"2cursorPositionChanged()",this,"1cursorPositionChanged()"
                       ,0);
      QMetaObject::Connection::~Connection(aQStack_30);
    }
    auVar2._8_4_ = DAT_00451260;
    auVar2._0_8_ = sigNextPage;
    if (sigPress == 0) {
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)pressAction,(_func_void *)0x0);
      DAT_004512f0 = auVar2._8_4_;
      sigPress = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)toggleAction,(_func_void *)0x0);
      DAT_004512e0 = auVar2._8_4_;
      sigToggle = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)increaseAction,(_func_void *)0x0);
      DAT_004512d0 = auVar2._8_4_;
      sigIncrease = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)decreaseAction,(_func_void *)0x0);
      DAT_004512c0 = auVar2._8_4_;
      sigDecrease = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)scrollUpAction,(_func_void *)0x0);
      DAT_004512b0 = auVar2._8_4_;
      sigScrollUp = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)scrollDownAction,(_func_void *)0x0);
      DAT_004512a0 = auVar2._8_4_;
      sigScrollDown = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)scrollLeftAction,(_func_void *)0x0);
      DAT_00451290 = auVar2._8_4_;
      sigScrollLeft = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)scrollRightAction,(_func_void *)0x0);
      DAT_00451280 = auVar2._8_4_;
      sigScrollRight = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)previousPageAction,(_func_void *)0x0);
      DAT_00451270 = auVar2._8_4_;
      sigPreviousPage = auVar2._0_8_;
      auVar2 = QMetaMethod::fromSignal<void(QQuickAccessibleAttached::*)()>
                         ((QMetaMethod *)nextPageAction,(_func_void *)0x0);
    }
    DAT_00451260 = auVar2._8_4_;
    sigNextPage = auVar2._0_8_;
    QAccessibleEvent::~QAccessibleEvent((QAccessibleEvent *)&local_20);
  }
  return;
}

