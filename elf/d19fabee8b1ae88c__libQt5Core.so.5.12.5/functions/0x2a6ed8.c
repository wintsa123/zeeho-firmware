// 功能：调用 QItemSelectionModel::currentChanged 处理状态变化。
// rea decompile_all
// name: FUN_002a6ed8
// address: 0x2a6ed8
// body: available
// range: 0x2a6ed8-0x2a713f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a6ed8(long param_1,undefined8 param_2,int param_3,int param_4)

{
  QPersistentModelIndex *this;
  long lVar1;
  char cVar2;
  int iVar3;
  QModelIndex *pQVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  QItemSelectionModel *this_00;
  QItemSelection aQStack_38 [8];
  ulong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  this = (QPersistentModelIndex *)(param_1 + 0x90);
  lVar1 = param_1 + 0x70;
  this_00 = *(QItemSelectionModel **)(param_1 + 8);
  cVar2 = QPersistentModelIndex::isValid(this);
  if (cVar2 == '\0') goto LAB_002a702c;
  QPersistentModelIndex::parent();
  cVar2 = FUN_002a03e8(param_2,(QModelIndex *)&local_18);
  if (((cVar2 == '\0') || (iVar3 = QPersistentModelIndex::column(this), iVar3 < param_3)) ||
     (iVar3 = QPersistentModelIndex::column(this), param_4 < iVar3)) goto LAB_002a702c;
  pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  local_30 = *(ulong *)pQVar4;
  uStack_28 = *(undefined8 *)(pQVar4 + 8);
  local_20 = *(undefined8 *)(pQVar4 + 0x10);
  if (param_3 < 1) {
    lVar6 = FUN_00198614(lVar1);
    if (lVar6 != 0) {
      plVar5 = (long *)FUN_00198614(lVar1);
      local_18 = 0xffffffffffffffff;
      uStack_10 = 0;
      local_8 = 0;
      iVar3 = (**(code **)(*plVar5 + 0x80))(plVar5,(QModelIndex *)&local_18);
      if (param_4 < iVar3 + -1) {
        plVar5 = (long *)FUN_00198614(lVar1);
        iVar3 = param_4 + 1;
        pcVar8 = *(code **)(*plVar5 + 0x60);
        goto LAB_002a6fa4;
      }
    }
    local_18 = 0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
  }
  else {
    plVar5 = (long *)FUN_00198614(lVar1);
    iVar3 = param_3 + -1;
    pcVar8 = *(code **)(*plVar5 + 0x60);
LAB_002a6fa4:
    (*pcVar8)((QModelIndex *)&local_18,plVar5,local_30 & 0xffffffff,iVar3,param_2);
  }
  QPersistentModelIndex::operator=(this,(QModelIndex *)&local_18);
  pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  QItemSelectionModel::currentChanged(this_00,pQVar4,(QModelIndex *)&local_30);
  iVar3 = QPersistentModelIndex::row(this);
  if (iVar3 != (int)local_30) {
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    QItemSelectionModel::currentRowChanged(this_00,pQVar4,(QModelIndex *)&local_30);
  }
  pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  QItemSelectionModel::currentColumnChanged(this_00,pQVar4,(QModelIndex *)&local_30);
LAB_002a702c:
  plVar5 = (long *)FUN_00198614(lVar1);
  (**(code **)(*plVar5 + 0x60))((QModelIndex *)&local_30,plVar5,0,param_3,param_2);
  plVar5 = (long *)FUN_00198614(lVar1);
  pcVar8 = *(code **)(*plVar5 + 0x60);
  plVar7 = (long *)FUN_00198614(lVar1);
  iVar3 = (**(code **)(*plVar7 + 0x78))(plVar7,param_2);
  (*pcVar8)((QModelIndex *)&local_18,plVar5,iVar3 + -1,param_4,param_2);
  pcVar8 = *(code **)(*(long *)this_00 + 0x70);
  QItemSelection::QItemSelection(aQStack_38,(QModelIndex *)&local_30,(QModelIndex *)&local_18);
                    /* try { // try from 002a70bc to 002a70bf has its CatchHandler @ 002a7140 */
  (*pcVar8)(this_00,aQStack_38,4);
  FUN_002a9a88(aQStack_38);
  FUN_002aaee4(param_1);
  return;
}

