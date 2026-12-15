// 功能：调用 QStandardItemModel::itemChanged 处理状态变化。
// rea decompile_all
// name: FUN_003c1af8
// address: 0x3c1af8
// body: available
// range: 0x3c1a1c-0x3c1ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c1b14 to 0x1e8ef0 QStandardItemModel::itemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c1b9c to 0x1ef000 QStandardItemModel::setSortRole (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c1af8(QStandardItemModel *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  QStandardItem *pQVar4;
  long lVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  QStandardItemModel *this;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      if ((*(code **)param_4[1] == QStandardItemModel::itemChanged) &&
         (((undefined8 *)param_4[1])[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (param_2 == 1) {
      if (param_3 == 0) {
        puVar7 = (undefined4 *)*param_4;
        uVar3 = QStandardItemModel::sortRole(param_1);
        *puVar7 = uVar3;
        return;
      }
    }
    else if ((param_2 == 2) && (param_3 == 0)) {
      QStandardItemModel::setSortRole(param_1,*(int *)*param_4);
      return;
    }
    return;
  }
  if (param_3 == 0) {
    QStandardItemModel::itemChanged(param_1,*(QStandardItem **)param_4[1]);
    return;
  }
  if (param_3 != 1) {
    return;
  }
  piVar1 = (int *)param_4[1];
  piVar2 = (int *)param_4[2];
  lVar5 = *(long *)(param_1 + 8);
  this = *(QStandardItemModel **)(lVar5 + 8);
  if (*(long **)(piVar1 + 4) == (long *)0x0) {
    local_30 = 0xffffffffffffffff;
    uStack_28 = 0;
  }
  else {
    (**(code **)(**(long **)(piVar1 + 4) + 0x68))(&local_30);
  }
  for (iVar6 = *piVar1; iVar6 <= *piVar2; iVar6 = iVar6 + 1) {
    for (iVar8 = piVar1[1]; iVar8 <= piVar2[1]; iVar8 = iVar8 + 1) {
      (**(code **)(*(long *)this + 0x60))
                ((long)register0x00000008 + -0x18,this,iVar6,iVar8,&local_30);
      pQVar4 = (QStandardItem *)FUN_003c6dd4(lVar5,(long)register0x00000008 + -0x18);
      if (pQVar4 != (QStandardItem *)0x0) {
        QStandardItemModel::itemChanged(this,pQVar4);
      }
    }
  }
  return;
}

