// 功能：功能未能确认；可见对 qjsEngine、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: QQuickText::fontInfo
// address: 0x2f63e8
// body: available
// range: 0x2f63e8-0x2f6653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickText::fontInfo() const */

void QQuickText::fontInfo(void)

{
  bool bVar1;
  int iVar2;
  QObject *in_x0;
  long lVar3;
  undefined8 *in_x8;
  double dVar4;
  undefined8 local_28;
  undefined *local_20;
  undefined *local_18;
  QQmlInfo aQStack_10 [16];
  
  lVar3 = qjsEngine(in_x0);
  if (lVar3 == 0) {
    QtQml::qmlWarning(in_x0);
    FUN_00229d88(aQStack_10,"fontInfo: item has no JS engine");
    QQmlInfo::~QQmlInfo(aQStack_10);
    QJSValue::QJSValue();
  }
  else {
    QJSEngine::newObject();
    local_20 = &DAT_003ddb10;
    QFontInfo::family();
    QJSValue::QJSValue((QJSValue *)aQStack_10,(QString *)&local_18);
    QJSValue::setProperty((QString *)&local_28,(QJSValue *)&local_20);
    QJSValue::~QJSValue((QJSValue *)aQStack_10);
    FUN_0021a56c((QString *)&local_18);
    FUN_0021a56c((QJSValue *)&local_20);
    local_20 = &DAT_003ddb38;
    QFontInfo::styleName();
    QJSValue::QJSValue((QJSValue *)aQStack_10,(QString *)&local_18);
    QJSValue::setProperty((QString *)&local_28,(QJSValue *)&local_20);
    QJSValue::~QJSValue((QJSValue *)aQStack_10);
    FUN_0021a56c((QString *)&local_18);
    FUN_0021a56c((QJSValue *)&local_20);
    local_18 = &DAT_003ddb68;
    iVar2 = QFontInfo::weight();
    QJSValue::QJSValue((QJSValue *)aQStack_10,0x32 < iVar2);
    QJSValue::setProperty((QString *)&local_28,(QJSValue *)&local_18);
    QJSValue::~QJSValue((QJSValue *)aQStack_10);
    FUN_0021a56c((QString *)&local_18);
    local_18 = &DAT_003ddb90;
    iVar2 = QFontInfo::weight();
    QJSValue::QJSValue((QJSValue *)aQStack_10,iVar2);
    QJSValue::setProperty((QString *)&local_28,(QJSValue *)&local_18);
    QJSValue::~QJSValue((QJSValue *)aQStack_10);
    FUN_0021a56c((QString *)&local_18);
    local_18 = &DAT_003ddbb8;
    bVar1 = (bool)QFontInfo::italic();
    QJSValue::QJSValue((QJSValue *)aQStack_10,bVar1);
    QJSValue::setProperty((QString *)&local_28,(QJSValue *)&local_18);
    QJSValue::~QJSValue((QJSValue *)aQStack_10);
    FUN_0021a56c((QString *)&local_18);
    local_18 = &DAT_003ddbe0;
    dVar4 = (double)QFontInfo::pointSizeF();
    QJSValue::QJSValue((QJSValue *)aQStack_10,dVar4);
    QJSValue::setProperty((QString *)&local_28,(QJSValue *)&local_18);
    QJSValue::~QJSValue((QJSValue *)aQStack_10);
    FUN_0021a56c((QString *)&local_18);
    local_18 = &DAT_003ddc10;
    iVar2 = QFontInfo::pixelSize();
    QJSValue::QJSValue((QJSValue *)aQStack_10,iVar2);
    QJSValue::setProperty((QString *)&local_28,(QJSValue *)&local_18);
    QJSValue::~QJSValue((QJSValue *)aQStack_10);
    FUN_0021a56c((QString *)&local_18);
    *in_x8 = local_28;
    local_28 = 0;
    QJSValue::~QJSValue((QJSValue *)&local_28);
  }
  return;
}

