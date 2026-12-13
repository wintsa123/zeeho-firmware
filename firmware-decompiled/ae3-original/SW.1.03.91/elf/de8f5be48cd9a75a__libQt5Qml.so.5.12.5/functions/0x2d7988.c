// 功能：功能未能确认；可见对 QQmlType::module、QQmlType::majorVersion 的调用。
// rea decompile_all
// name: QQmlMetaType::namespaceContainsRegistrations
// address: 0x2d7988
// body: available
// range: 0x2d7988-0x2d7a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::namespaceContainsRegistrations(QString const&, int) */

bool QQmlMetaType::namespaceContainsRegistrations(QString *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  QQmlType *this;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uVar4 = FUN_002d7458();
  FUN_002df808(auStack_20,param_1);
  puVar5 = (undefined8 *)FUN_001b99a4(uVar4);
  puVar6 = (undefined8 *)FUN_001b9ac0(uVar4);
  do {
    if (puVar5 == puVar6) {
      bVar1 = false;
      break;
    }
    this = (QQmlType *)*puVar5;
    QQmlType::module();
    cVar2 = FUN_002df248(auStack_10,auStack_20);
    bVar1 = false;
    if (cVar2 != '\0') {
      iVar3 = QQmlType::majorVersion(this);
      bVar1 = iVar3 == param_2;
    }
    puVar5 = puVar5 + 1;
    FUN_001be5ec(auStack_10);
  } while (bVar1 == false);
  FUN_001be5ec(auStack_20);
  return bVar1;
}

