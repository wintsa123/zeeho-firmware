// 功能：功能未能确认；可见对 QAbstractItemModelPrivate::QAbstractItemModelPrivate、QLocale::QLocale 的调用。
// rea decompile_all
// name: FUN_00111a40
// address: 0x111a40
// body: available
// range: 0x111a40-0x111b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111b3c to 0x111824 FUN_00111824 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111a40(QAbstractListModel *param_1,QObject *param_2)

{
  undefined4 uVar1;
  QAbstractItemModelPrivate *this;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  this = operator_new(200);
  QAbstractItemModelPrivate::QAbstractItemModelPrivate(this);
  *(undefined ***)this = &PTR_FUN_00126d30;
  *(undefined8 **)(this + 0xa8) = &QArrayData::shared_null;
  QLocale::QLocale((QLocale *)(this + 0xb0));
  lVar2 = QArrayData::allocate(8,8,0x2a,0);
  lVar5 = *(long *)(lVar2 + 0x10);
  *(long *)(this + 0xb8) = lVar2;
  *(undefined4 *)(lVar2 + 4) = 0x2a;
  for (puVar3 = (undefined8 *)(lVar2 + lVar5); puVar3 != (undefined8 *)(lVar2 + lVar5 + 0x150);
      puVar3 = puVar3 + 1) {
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0x8000000000000000;
    }
  }
  *(undefined8 *)(this + 0xc0) = 0x8000000000000000;
  uVar4 = QDate::currentDate();
  *(undefined8 *)(this + 0xc0) = uVar4;
  uVar1 = QDate::month();
  *(undefined4 *)(this + 0xa0) = uVar1;
  uVar1 = QDate::year();
  *(undefined4 *)(this + 0xa4) = uVar1;
  QAbstractListModel::QAbstractListModel(param_1,this,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00128680;
  lVar2 = *(long *)(param_1 + 8);
  FUN_00111824(lVar2,*(undefined4 *)(lVar2 + 0xa0),*(undefined4 *)(lVar2 + 0xa4),lVar2 + 0xb0,1);
  return;
}

