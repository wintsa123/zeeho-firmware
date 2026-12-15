// 功能：功能未能确认；可见对 QQuickItemPrivate::setCulled、SUB81 的调用。
// rea decompile_all
// name: QQuickTabBar::itemAdded
// address: 0x1d0664
// body: available
// range: 0x1d0664-0x1d079b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTabBar::itemAdded(int, QQuickItem*) */

void __thiscall QQuickTabBar::itemAdded(QQuickTabBar *this,int param_1,QQuickItem *param_2)

{
  char cVar1;
  long lVar2;
  undefined4 *puVar3;
  QQuickControlPrivate *this_00;
  undefined8 uVar4;
  Connection aCStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  this_00 = *(QQuickControlPrivate **)(this + 8);
  QQuickItemPrivate::setCulled(SUB81(*(undefined8 *)(param_2 + 8),0));
  lVar2 = QMetaObject::cast((QObject *)&QQuickTabButton::staticMetaObject);
  if (lVar2 != 0) {
    uVar4 = *(undefined8 *)(this_00 + 8);
    local_20 = QQuickAbstractButton::checkedChanged;
    uStack_18 = 0;
    local_10 = FUN_001d01ac;
    local_8 = 0;
    puVar3 = operator_new(0x20);
    *puVar3 = 1;
    *(undefined1 **)(puVar3 + 2) = &LAB_001d0c64;
    *(code **)(puVar3 + 4) = local_10;
    *(undefined8 *)(puVar3 + 6) = local_8;
    QObject::connectImpl
              (aCStack_28,lVar2,&local_20,uVar4,&local_10,puVar3,0,0,
               &QQuickAbstractButton::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_28);
  }
  FUN_001d0de4(param_2,1);
  lVar2 = QMetaObject::cast((QObject *)&QQuickTabBarAttached::staticMetaObject);
  if (lVar2 != 0) {
    FUN_001d0510(*(undefined8 *)(lVar2 + 8),this,param_1);
  }
  QQuickControlPrivate::updateImplicitContentSize(this_00);
  cVar1 = QQuickItem::isComponentComplete();
  if (cVar1 != '\0') {
    QQuickItem::polish();
  }
  return;
}

