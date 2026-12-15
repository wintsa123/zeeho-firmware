// 功能：调用 QQmlInstanceModel::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_0034e5b8
// address: 0x34e5b8
// body: available
// range: 0x34e5b8-0x34e717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034e5b8(QQmlInstanceModel *param_1,QQmlChangeSet *param_2,bool param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  QObject *pQVar6;
  int *piVar7;
  long lVar8;
  long local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  param_1[0x5d] = (QQmlInstanceModel)0x0;
  QQmlInstanceModel::modelUpdated(param_1,param_2,param_3);
  if (*(int *)(param_2 + 0x18) != 0) {
    QQmlInstanceModel::countChanged(param_1);
  }
  lVar8 = *(long *)(*(long *)(param_1 + 0x28) + 8);
  local_8 = &QArrayData::shared_null;
  local_18 = *(long *)(param_1 + 0x50);
  *(undefined8 **)(param_1 + 0x50) = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  FUN_001f5d2c(&local_8);
  local_8 = *(undefined8 **)(param_1 + 0x50);
  *(undefined8 **)(param_1 + 0x50) = local_10;
  local_10 = &QArrayData::shared_null;
  FUN_001f5d2c(&local_8);
  FUN_001f5d2c(&local_10);
  FUN_00275a48(&local_18);
  piVar7 = (int *)(local_18 + *(long *)(local_18 + 0x10));
  FUN_00275a48(&local_18);
  piVar1 = (int *)(local_18 + *(long *)(local_18 + 0x10) + (long)*(int *)(local_18 + 4) * 4);
  for (; piVar1 != piVar7; piVar7 = piVar7 + 1) {
    iVar2 = *piVar7;
    if (((*(long *)(lVar8 + 0x1b0) != 0) && (-1 < iVar2)) &&
       (iVar3 = FUN_001baa10(lVar8 + 0xe0,*(undefined4 *)(param_1 + 0x58)), iVar2 < iVar3)) {
      uVar4 = FUN_0034dc54(lVar8,*(undefined4 *)(param_1 + 0x58),iVar2,0);
      lVar5 = FUN_00354c88();
      if (lVar5 != 0) {
        pQVar6 = (QObject *)FUN_00337f48(lVar5,param_1 + 0x38);
        QQmlInstanceModel::initItem(param_1,iVar2,pQVar6);
      }
      FUN_0034e26c(lVar8,uVar4);
    }
  }
  FUN_001f5d2c(&local_18);
  return;
}

