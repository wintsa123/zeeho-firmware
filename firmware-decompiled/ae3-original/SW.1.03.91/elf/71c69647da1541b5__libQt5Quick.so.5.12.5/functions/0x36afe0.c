// 功能：功能未能确认；可见对 QtQml::qmlEngine、QQmlOpenMetaObjectType::QQmlOpenMetaObjectType 的调用。
// rea decompile_all
// name: FUN_0036afe0
// address: 0x36afe0
// body: available
// range: 0x36afe0-0x36b0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0036afe0(long param_1)

{
  QQmlEngine *pQVar1;
  QQmlOpenMetaObjectType *this;
  QString *pQVar2;
  QString *pQVar3;
  QByteArray *pQVar4;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  if (*(long *)(param_1 + 0x328) == 0) {
    pQVar1 = (QQmlEngine *)QtQml::qmlEngine(*(QObject **)(param_1 + 8));
    this = operator_new(0x38);
    QQmlOpenMetaObjectType::QQmlOpenMetaObjectType
              (this,(QMetaObject *)&PTR_staticMetaObject_0043d500,pQVar1);
    *(QQmlOpenMetaObjectType **)(param_1 + 0x328) = this;
    if (*(long *)(param_1 + 0x148) != 0) {
      QQuickPath::attributes();
      pQVar2 = (QString *)FUN_00229d14(auStack_10);
      pQVar3 = (QString *)FUN_00229d28(auStack_10);
      for (; pQVar3 != pQVar2; pQVar2 = pQVar2 + 8) {
        pQVar4 = *(QByteArray **)(param_1 + 0x328);
        QString::toUtf8_helper(pQVar2);
        QQmlOpenMetaObjectType::createProperty(pQVar4);
        FUN_0021778c(auStack_8);
      }
      FUN_0022a0e4(auStack_10);
    }
  }
  return *(undefined8 *)(param_1 + 0x328);
}

