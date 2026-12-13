// 功能：功能未能确认；可见对 QJSValue::isCallable、QtQml::qmlEngine 的调用。
// rea decompile_all
// name: QQuickSpinBox::textFromValue
// address: 0x1c5838
// body: available
// range: 0x1c5838-0x1c58fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSpinBox::textFromValue() const */

void QQuickSpinBox::textFromValue(void)

{
  char cVar1;
  QObject *in_x0;
  QString *pQVar2;
  undefined8 uVar3;
  QJSValue *in_x8;
  long lVar4;
  undefined *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(in_x0 + 8);
  cVar1 = QJSValue::isCallable();
  if ((cVar1 == '\0') && (pQVar2 = (QString *)QtQml::qmlEngine(in_x0), pQVar2 != (QString *)0x0)) {
    local_18 = &DAT_001f0948;
    local_10 = &QArrayData::shared_null;
    QJSEngine::evaluate(pQVar2,(QString *)&local_18,(int)&local_10);
    uVar3 = *(undefined8 *)(lVar4 + 0x218);
    *(undefined8 *)(lVar4 + 0x218) = local_8;
    local_8 = uVar3;
    QJSValue::~QJSValue((QJSValue *)&local_8);
    FUN_0018cba8(&local_10);
    FUN_0018cba8((QString *)&local_18);
  }
  QJSValue::QJSValue(in_x8,(QJSValue *)(lVar4 + 0x218));
  return;
}

