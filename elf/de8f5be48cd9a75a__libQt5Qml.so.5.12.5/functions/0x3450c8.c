// 功能：构造 QQmlListModel 对象。
// rea decompile_all
// name: QQmlListModel::QQmlListModel
// address: 0x3450c8
// body: available
// range: 0x3450c8-0x345197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x345184 to 0x2d178c FUN_002d178c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlListModel::QQmlListModel(QQmlListModel*, QQmlListModelWorkerAgent*) */

void __thiscall
QQmlListModel::QQmlListModel
          (QQmlListModel *this,QQmlListModel *param_1,QQmlListModelWorkerAgent *param_2)

{
  QQmlListModel QVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  QAbstractListModel::QAbstractListModel((QAbstractListModel *)this,(QObject *)param_2);
  *(undefined ***)this = &PTR_metaObject_003fb3e0;
  *(QQmlListModelWorkerAgent **)(this + 0x10) = param_2;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x40) = &QArrayData::shared_null;
  *(undefined8 **)(this + 0x48) = &QArrayData::shared_null;
  this[0x29] = (QQmlListModel)0x1;
  QVar1 = param_1[0x2a];
  this[0x28] = (QQmlListModel)0x0;
  this[0x2a] = QVar1;
  pvVar2 = operator_new(0x40);
  FUN_00342e24(pvVar2,*(undefined8 *)(param_1 + 0x30));
  *(void **)(this + 0x30) = pvVar2;
  puVar3 = operator_new(0x20);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = *(undefined8 *)(this + 0x30);
  puVar3[3] = this;
  *(undefined8 **)(this + 0x38) = puVar3;
  if (this[0x2a] == (QQmlListModel)0x0) {
    FUN_00343a60(*(undefined8 *)(param_1 + 0x38),puVar3);
  }
  else {
    sync(param_1,this);
  }
  *(undefined8 *)(this + 0x18) = 0;
  FUN_002d178c(this + 0x20,param_1 + 0x20);
  return;
}

