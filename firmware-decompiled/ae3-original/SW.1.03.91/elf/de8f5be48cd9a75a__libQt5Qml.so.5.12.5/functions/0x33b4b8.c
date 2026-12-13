// 功能：功能未能确认；可见对 QQmlAdaptorModel::rowAt、QQmlAdaptorModel::columnAt 的调用。
// rea decompile_all
// name: QQmlTableInstanceModel::reuseItem
// address: 0x33b4b8
// body: available
// range: 0x33b4b8-0x33b5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTableInstanceModel::reuseItem(QQmlDelegateModelItem*, int) */

void __thiscall
QQmlTableInstanceModel::reuseItem
          (QQmlTableInstanceModel *this,QQmlDelegateModelItem *param_1,int param_2)

{
  QQmlAdaptorModel *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  QObject *pQVar3;
  QQmlDelegateModelItem *local_18;
  undefined1 auStack_10 [8];
  undefined8 *local_8;
  
  this_00 = (QQmlAdaptorModel *)(this + 0x10);
  local_18 = param_1;
  uVar1 = QQmlAdaptorModel::rowAt(this_00,param_2);
  uVar2 = QQmlAdaptorModel::columnAt(this_00,param_2);
  (**(code **)(*(long *)local_18 + 0x60))(local_18,param_2,uVar1,uVar2);
  local_8 = &QListData::shared_null;
  FUN_0033c9d8(&local_8,&local_18);
  FUN_0033c564(auStack_10,&local_8);
  FUN_0033c4ec(&local_8);
  local_8 = &QArrayData::shared_null;
  FUN_0033c490(this_00,auStack_10,param_2,1,&local_8);
  pQVar3 = (QObject *)FUN_001c2f98(local_18 + 0x28);
  itemReused(this,param_2,pQVar3);
  FUN_001f5d2c(&local_8);
  FUN_0033c4ec(auStack_10);
  return;
}

