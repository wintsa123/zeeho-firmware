// 功能：调用 QAbstractProxyModel::sourceModelChanged 处理状态变化。
// rea decompile_all
// name: FUN_002ad308
// address: 0x2ad308
// body: available
// range: 0x2ad308-0x2ad4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ad308(QAbstractProxyModel *param_1,int param_2,int param_3,long *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      if (*(code **)param_4[1] != QAbstractProxyModel::sourceModelChanged) {
        return;
      }
      if (((undefined8 *)param_4[1])[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (param_2 == 0xb) {
      puVar4 = (undefined4 *)*param_4;
      if (param_3 == 0) {
        uVar1 = FUN_002a9d9c();
      }
      else {
        uVar1 = 0xffffffff;
      }
      *puVar4 = uVar1;
      return;
    }
    if (param_2 == 1) {
      if (param_3 == 0) {
        puVar5 = (undefined8 *)*param_4;
        uVar2 = QAbstractProxyModel::sourceModel(param_1);
        *puVar5 = uVar2;
        return;
      }
      return;
    }
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0) {
      (**(code **)(*(long *)param_1 + 0x170))(param_1,*(undefined8 *)*param_4);
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    QAbstractProxyModel::sourceModelChanged(param_1,0);
    break;
  case 1:
    QAbstractProxyModel::resetInternalData(param_1);
    break;
  case 2:
    (**(code **)(**(long **)(param_1 + 8) + 0x10))();
    break;
  case 3:
    pcVar3 = *(code **)(*(long *)param_1 + 0x178);
    goto LAB_002ad384;
  case 4:
    pcVar3 = *(code **)(*(long *)param_1 + 0x180);
LAB_002ad384:
    (*pcVar3)(&local_18,param_1,param_4[1]);
    puVar5 = (undefined8 *)*param_4;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = local_18;
      puVar5[1] = uStack_10;
      puVar5[2] = local_8;
    }
    break;
  case 5:
    pcVar3 = *(code **)(*(long *)param_1 + 0x188);
    goto LAB_002ad3cc;
  case 6:
    pcVar3 = *(code **)(*(long *)param_1 + 400);
LAB_002ad3cc:
    (*pcVar3)(&local_20,param_1,param_4[1]);
    puVar4 = local_20;
    puVar5 = (undefined8 *)*param_4;
    if (puVar5 != (undefined8 *)0x0) {
      local_20 = &QListData::shared_null;
      local_18 = *puVar5;
      *puVar5 = puVar4;
      FUN_002a9a88();
    }
    FUN_002a9a88(&local_20);
  }
  return;
}

