// 功能：QQmlDelegateModel：设置 模型。
// rea decompile_all
// name: QQmlDelegateModel::setModel
// address: 0x351470
// body: available
// range: 0x351470-0x3515af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::setModel(QVariant const&) */

void __thiscall QQmlDelegateModel::setModel(QQmlDelegateModel *this,QVariant *param_1)

{
  QQmlAdaptorModel *this_00;
  long lVar1;
  int iVar2;
  int iVar3;
  QQmlContext *this_01;
  QQmlEngine *pQVar4;
  long *plVar5;
  long lVar6;
  undefined8 *local_10;
  undefined8 *local_8;
  
  lVar6 = *(long *)(this + 8);
  if ((*(byte *)(lVar6 + 0x234) & 1) != 0) {
    _q_itemsRemoved(this,0,*(int *)(lVar6 + 0x228));
  }
  FUN_003498f0(lVar6);
  this_01 = (QQmlContext *)FUN_001c2f98(lVar6 + 0x1e8);
  pQVar4 = (QQmlEngine *)QQmlContext::engine(this_01);
  this_00 = (QQmlAdaptorModel *)(lVar6 + 0x88);
  QQmlAdaptorModel::setModel(this_00,param_1,(QObject *)this,pQVar4);
  FUN_003495ac(lVar6);
  local_8 = &QListData::shared_null;
  iVar3 = 0;
  FUN_00354a28(this_00,&local_8,lVar6 + 0x218);
  FUN_001c0a84(&local_8);
  while (*(long *)(lVar6 + 0x1f8) != 0) {
    lVar1 = *(long *)(lVar6 + 0x1f8) + 0x18;
    iVar2 = FUN_001c02bc(lVar1);
    if (iVar2 <= iVar3) break;
    local_10 = &QListData::shared_null;
    plVar5 = (long *)FUN_001c02cc(lVar1,iVar3);
    iVar3 = iVar3 + 1;
    FUN_001c0cdc(&local_8,*plVar5 + 0x48);
    FUN_00354a28(this_00,&local_10,&local_8);
    FUN_001c0a84(&local_8);
    FUN_001c0a84(&local_10);
  }
  if ((*(byte *)(lVar6 + 0x234) & 1) != 0) {
    iVar3 = QQmlAdaptorModel::rowCount(this_00);
    _q_itemsInserted(this,0,iVar3);
    FUN_0034950c(lVar6);
  }
  return;
}

