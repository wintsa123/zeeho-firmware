// 功能：调用 QQmlInstanceModel::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_003360a4
// address: 0x3360a4
// body: available
// range: 0x3360a4-0x33620b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3360d0 to 0x1b3610 QQmlInstanceModel::countChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3360e0 to 0x1aee80 QQmlInstanceModel::modelUpdated (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3360f4 to 0x1b5230 QQmlInstanceModel::createdItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x336108 to 0x1b0e90 QQmlInstanceModel::initItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x336118 to 0x1b2060 QQmlInstanceModel::destroyingItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003360a4(QQmlInstanceModel *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQmlInstanceModel::countChanged(param_1);
      return;
    case 1:
      QQmlInstanceModel::modelUpdated(param_1,(QQmlChangeSet *)param_4[1],*(bool *)param_4[2]);
      return;
    case 2:
      QQmlInstanceModel::createdItem(param_1,*(int *)param_4[1],*(QObject **)param_4[2]);
      return;
    case 3:
      QQmlInstanceModel::initItem(param_1,*(int *)param_4[1],*(QObject **)param_4[2]);
      return;
    case 4:
      QQmlInstanceModel::destroyingItem(param_1,*(QObject **)param_4[1]);
      return;
    }
  }
  else {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar3 = (code *)*puVar1;
      if ((pcVar3 == QQmlInstanceModel::countChanged) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if ((pcVar3 == QQmlInstanceModel::modelUpdated) && (puVar1[1] == 0)) {
        uVar2 = 1;
      }
      else {
        if (pcVar3 == QQmlInstanceModel::createdItem) {
          if (puVar1[1] == 0) {
            uVar2 = 2;
            goto LAB_00336168;
          }
        }
        else if ((pcVar3 == QQmlInstanceModel::initItem) && (puVar1[1] == 0)) {
          uVar2 = 3;
          goto LAB_00336168;
        }
        if (pcVar3 != QQmlInstanceModel::destroyingItem) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 4;
      }
LAB_00336168:
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    if ((param_2 == 1) && (param_3 == 0)) {
      puVar4 = (undefined4 *)*param_4;
      uVar2 = (**(code **)(*(long *)param_1 + 0x60))();
      *puVar4 = uVar2;
      return;
    }
  }
  return;
}

