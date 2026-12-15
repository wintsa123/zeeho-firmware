// 功能：功能未能确认；可见对 QQmlMetaObject::canConvert、QMessageLogger::debug 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::data_append
// address: 0x2c689c
// body: available
// range: 0x2c689c-0x2c69db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::data_append(QQmlListProperty<QObject>*, QObject*) */

void QQuickWindowPrivate::data_append(QQmlListProperty *param_1,QObject *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  QQuickWindow *this;
  QDebug aQStack_60 [8];
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  
  if (param_2 == (QObject *)0x0) {
    return;
  }
  this = *(QQuickWindow **)param_1;
  FUN_002be1e0((QQmlMetaObject *)&local_40);
  local_48 = 0x43103a;
  cVar1 = QQmlMetaObject::canConvert((QQmlMetaObject *)&local_40,(QQmlMetaObject *)&local_48);
  if (cVar1 != '\0') {
    lVar2 = FUN_002c4080();
    cVar1 = FUN_0026c2a4(lVar2 + 0x10);
    if (cVar1 != '\0') {
      lVar2 = FUN_002c4080();
      uStack_28 = *(undefined8 *)(lVar2 + 8);
      local_40 = 2;
      uStack_38 = 0;
      local_30 = (code *)0x0;
      QMessageLogger::debug();
      ::operator<<(aQStack_50,(QQmlMetaObject *)&local_48,param_2);
      uVar3 = FUN_00229d88(aQStack_50,"is transient for");
      FUN_00229d3c(aQStack_58,uVar3);
      ::operator<<(aQStack_60,aQStack_58,this);
      QDebug::~QDebug(aQStack_60);
      QDebug::~QDebug(aQStack_58);
      QDebug::~QDebug(aQStack_50);
      QDebug::~QDebug((QDebug *)&local_48);
    }
    QWindow::setTransientParent((QWindow *)param_2);
  }
  QQuickWindow::contentItem(this);
  QQuickItemPrivate::data();
  (*local_30)((QQmlMetaObject *)&local_40,param_2);
  return;
}

