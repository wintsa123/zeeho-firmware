// 功能：调用 QQmlDelegateChooser::roleChanged 处理状态变化。
// rea decompile_all
// name: FUN_00381680
// address: 0x381680
// body: available
// range: 0x381680-0x381807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00381680(QQmlDelegateChooser *param_1,int param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQmlDelegateChooser::roleChanged(param_1);
    }
  }
  else if (param_2 == 10) {
    if ((*(code **)param_4[1] == QQmlDelegateChooser::roleChanged) &&
       (((undefined8 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  else if (param_2 == 0xb) {
    piVar4 = (int *)*param_4;
    if (param_3 == 1) {
      if (DAT_00405f90 == 0) {
        QMetaObject::normalizedType("QQmlListProperty<QQmlDelegateChoice>");
        iVar3 = QMetaType::registerNormalizedType(&local_8,&DAT_00334240,&LAB_003343c4,0x40,0x103,0)
        ;
        FUN_001b9960(&local_8);
        DAT_00405f90 = iVar3;
      }
      *piVar4 = DAT_00405f90;
    }
    else {
      *piVar4 = -1;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 0) {
      piVar4 = *(int **)(param_1 + 0x10);
      if ((*piVar4 != 0) && (*piVar4 != -1)) {
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar2) {
            *piVar4 = *piVar4 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      local_8 = *param_4;
      *param_4 = piVar4;
      FUN_001be5ec();
    }
    else if (param_3 == 1) {
      (**(code **)(*(long *)param_1 + 0x80))(&local_50);
      *param_4 = local_50;
      param_4[1] = uStack_48;
      param_4[2] = local_40;
      param_4[3] = uStack_38;
      param_4[4] = local_30;
      param_4[5] = uStack_28;
      param_4[6] = local_20;
      param_4[7] = uStack_18;
    }
  }
  else if ((param_2 == 2) && (param_3 == 0)) {
    QQmlDelegateChooser::setRole(param_1,(QString *)*param_4);
  }
  return;
}

