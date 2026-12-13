// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_003b2914
// address: 0x3b2914
// body: available
// range: 0x3b2914-0x3b2a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlListReference * FUN_003b2914(QQmlListReference *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  QQmlListReference *pQVar4;
  QQmlListReference aQStack_8 [8];
  
  if (DAT_00451628 == 0) {
    QMetaObject::normalizedType("QQmlListReference");
    uVar2 = QMetaType::registerNormalizedType(aQStack_8,&LAB_003b1f68,FUN_003b1f6c,8,0x103,0);
    FUN_0021778c(aQStack_8);
    DAT_00451628 = uVar2;
  }
  uVar2 = DAT_00451628;
  uVar3 = QVariant::userType();
  if (uVar3 == uVar2) {
    pQVar4 = (QQmlListReference *)QVariant::constData();
    QQmlListReference::QQmlListReference(param_1,pQVar4);
  }
  else {
    QQmlListReference::QQmlListReference(aQStack_8);
    cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar2);
    if (cVar1 == '\0') {
      QQmlListReference::QQmlListReference(param_1);
    }
    else {
      QQmlListReference::QQmlListReference(param_1,aQStack_8);
    }
    QQmlListReference::~QQmlListReference(aQStack_8);
  }
  return param_1;
}

