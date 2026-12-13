// 功能：功能未能确认；可见对 QtQml::qmlEngine、QUrl::fromLocalFile 的调用。
// rea decompile_all
// name: FUN_0010c1f8
// address: 0x10c1f8
// body: available
// range: 0x10c1f8-0x10c3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c1f8(QObject *param_1,QJSValue *param_2,QString *param_3,QString *param_4)

{
  char cVar1;
  ulong uVar2;
  QUrl aQStack_28 [8];
  QString aQStack_20 [8];
  QString aQStack_18 [8];
  QString aQStack_10 [8];
  QJSValue aQStack_8 [8];
  
  QtQml::qmlEngine(param_1);
  QUrl::fromLocalFile(param_4);
  QUrl::toString(aQStack_10,aQStack_28,0);
  QJSValue::QJSValue(aQStack_8,aQStack_10);
  QJSValue::setProperty((QString *)(param_1 + 0x70),param_2);
  QJSValue::~QJSValue(aQStack_8);
  FUN_0010ba84(aQStack_10);
  if (*(int *)(*(long *)param_3 + 4) != 0) {
    QDir::QDir((QDir *)aQStack_8,param_4);
    cVar1 = QDir::exists();
    QDir::~QDir((QDir *)aQStack_8);
    if (cVar1 != '\0') {
      QJSEngine::newObject();
      FUN_0010ba24(aQStack_10,&DAT_00118e0e);
      QJSValue::QJSValue(aQStack_8,param_3);
      QJSValue::setProperty(aQStack_20,(QJSValue *)aQStack_10);
      QJSValue::~QJSValue(aQStack_8);
      FUN_0010ba84(aQStack_10);
      FUN_0010ba24(aQStack_10,&DAT_00118e13);
      QUrl::toString(aQStack_18,aQStack_28,0);
      QJSValue::QJSValue(aQStack_8,aQStack_18);
      QJSValue::setProperty(aQStack_20,(QJSValue *)aQStack_10);
      QJSValue::~QJSValue(aQStack_8);
      FUN_0010ba84(aQStack_18);
      FUN_0010ba84(aQStack_10);
      FUN_0010ced4(aQStack_10,6,"length");
      QJSValue::property((QString *)(param_1 + 0x78));
      uVar2 = QJSValue::toInt();
      QJSValue::~QJSValue(aQStack_8);
      FUN_0010ba84(aQStack_10);
      QJSValue::setProperty((uint)(QString *)(param_1 + 0x78),(QJSValue *)(uVar2 & 0xffffffff));
      QJSValue::~QJSValue((QJSValue *)aQStack_20);
    }
  }
  QUrl::~QUrl(aQStack_28);
  return;
}

