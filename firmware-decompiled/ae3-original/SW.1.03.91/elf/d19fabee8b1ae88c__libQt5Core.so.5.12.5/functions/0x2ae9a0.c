// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// rea decompile_all
// name: FUN_002ae9a0
// address: 0x2ae9a0
// body: available
// range: 0x2ae9a0-0x2aeb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae9a0(long param_1,long *param_2,undefined4 param_3)

{
  char cVar1;
  QPersistentModelIndex *this;
  QPersistentModelIndex *pQVar2;
  QPersistentModelIndex *this_00;
  QModelIndex *pQVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  QAbstractItemModel *pQVar6;
  code *pcVar7;
  undefined4 *local_38;
  undefined1 auStack_30 [8];
  QPersistentModelIndex aQStack_28 [8];
  QPersistentModelIndex aQStack_20 [8];
  QPersistentModelIndex aQStack_18 [24];
  
  local_38 = &QListData::shared_null;
  pQVar6 = *(QAbstractItemModel **)(param_1 + 8);
                    /* try { // try from 002ae9f0 to 002aea33 has its CatchHandler @ 002aebdc */
  FUN_002af794(&local_38,*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8));
  this = (QPersistentModelIndex *)FUN_00194410(param_2);
  pQVar2 = (QPersistentModelIndex *)FUN_00194424(param_2);
  for (; pQVar2 != this; this = this + 8) {
    cVar1 = QPersistentModelIndex::isValid(this);
    if (cVar1 == '\0') {
      QPersistentModelIndex::QPersistentModelIndex(aQStack_18);
                    /* try { // try from 002aea3c to 002aea3f has its CatchHandler @ 002aeb84 */
      FUN_002af97c(&local_38,aQStack_18);
      this_00 = aQStack_18;
    }
    else {
      pcVar7 = *(code **)(*(long *)pQVar6 + 0x180);
                    /* try { // try from 002aea5c to 002aea7b has its CatchHandler @ 002aebdc */
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      (*pcVar7)(aQStack_18,pQVar6,pQVar3);
      QPersistentModelIndex::QPersistentModelIndex(aQStack_20,(QModelIndex *)aQStack_18);
                    /* try { // try from 002aea84 to 002aea87 has its CatchHandler @ 002aeba0 */
      FUN_002af97c(&local_38,aQStack_20);
      this_00 = aQStack_20;
    }
    QPersistentModelIndex::~QPersistentModelIndex(this_00);
  }
                    /* try { // try from 002aea9c to 002aeaaf has its CatchHandler @ 002aebdc */
  QAbstractItemModel::layoutAboutToBeChanged(pQVar6,&local_38,param_3);
  QAbstractItemModel::persistentIndexList();
  puVar4 = (undefined8 *)FUN_00194410(auStack_30);
  puVar5 = (undefined8 *)FUN_00194424(auStack_30);
  for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
                    /* try { // try from 002aeaf0 to 002aeaf3 has its CatchHandler @ 002aebd4 */
    QPersistentModelIndex::QPersistentModelIndex(aQStack_28,(QModelIndex *)*puVar4);
                    /* try { // try from 002aeaf8 to 002aeb33 has its CatchHandler @ 002aebcc */
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_28);
    FUN_002a0d54(param_1 + 0xb0,pQVar3);
    pcVar7 = *(code **)(*(long *)pQVar6 + 0x178);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(aQStack_28);
    (*pcVar7)((QModelIndex *)aQStack_18,pQVar6,pQVar3);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_20,(QModelIndex *)aQStack_18);
                    /* try { // try from 002aeb3c to 002aeb3f has its CatchHandler @ 002aebac */
    FUN_002af97c(param_1 + 0xa8,aQStack_20);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_20);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_28);
  }
  FUN_002a06e0(auStack_30);
  FUN_002a1958(&local_38);
  return;
}

