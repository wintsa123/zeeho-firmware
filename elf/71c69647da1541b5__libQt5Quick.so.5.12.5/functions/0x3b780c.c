// 功能：功能未能确认；可见对 QString::toUtf8_helper、QQmlOpenMetaObjectType::createProperty 的调用。
// rea decompile_all
// name: FUN_003b780c
// address: 0x3b780c
// body: available
// range: 0x3b780c-0x3b7917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b780c(long param_1,QString *param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  QMetaObject *pQVar4;
  QQmlContext *pQVar5;
  QObject *pQVar6;
  QByteArray *pQVar7;
  undefined8 local_10;
  undefined4 local_8;
  
  pQVar7 = *(QByteArray **)(param_1 + 0xb8);
  QString::toUtf8_helper(param_2);
  uVar2 = QQmlOpenMetaObjectType::createProperty(pQVar7);
  FUN_0021778c((QVariant *)&local_10);
  FUN_003b6e80(param_1);
  local_10 = 0;
  local_8 = 0x80000000;
  FUN_003b73e4(param_1,uVar2,(QVariant *)&local_10);
  lVar1 = param_1 + 0xa8;
  QVariant::~QVariant((QVariant *)&local_10);
  FUN_002375c8(lVar1);
  lVar3 = QQmlContext::engine();
  pQVar4 = (QMetaObject *)FUN_003b79e4(*(undefined8 *)(lVar3 + 8),param_1 + 8,0xffffffff);
  FUN_002375c8(lVar1);
  QQmlContext::engine();
  QQmlPropertyCache::invalidate(pQVar4);
  QQmlPropertyCache::setParent(*(QQmlPropertyCache **)(param_1 + 0x40));
  pQVar6 = *(QObject **)(param_1 + 0x38);
  pQVar5 = (QQmlContext *)FUN_002375c8(lVar1);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_10,pQVar6,param_2,pQVar5);
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_10);
  return;
}

