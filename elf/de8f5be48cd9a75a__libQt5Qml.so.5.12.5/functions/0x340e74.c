// 功能：功能未能确认；可见对 QString::toUtf8_helper、QQmlListModel::data 的调用。
// rea decompile_all
// name: FUN_00340e74
// address: 0x340e74
// body: available
// range: 0x340e74-0x340f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340e74(QQmlOpenMetaObject *param_1,long *param_2)

{
  int iVar1;
  QString *pQVar2;
  long lVar3;
  QByteArray aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  lVar3 = *param_2;
  iVar1 = *(int *)(lVar3 + 4);
  if (param_1[0x54] == (QQmlOpenMetaObject)0x0) {
    FUN_0033f384(param_1,lVar3 + *(long *)(lVar3 + 0x10),iVar1);
  }
  else {
    for (lVar3 = 0; (int)lVar3 < iVar1; lVar3 = lVar3 + 1) {
      pQVar2 = (QString *)
               FUN_003465d8(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0x10),
                            *(undefined4 *)(*param_2 + lVar3 * 4 + *(long *)(*param_2 + 0x10)));
      QString::toUtf8_helper(pQVar2);
      QQmlListModel::data((int)*(undefined8 *)(param_1 + 0x48),*(int *)(param_1 + 0x50));
      QQmlOpenMetaObject::setValue(param_1,aQStack_18,aQStack_10,*(int *)(pQVar2 + 8) == 3);
      QVariant::~QVariant(aQStack_10);
      FUN_001b9960(aQStack_18);
    }
  }
  return;
}

