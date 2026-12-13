// 功能：调用 QQuickStateGroup::stateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00238b24
// address: 0x238b24
// body: available
// range: 0x238b24-0x238cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00238b24(QQuickStateGroup *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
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
      QQuickStateGroup::stateChanged(param_1,(QString *)param_4[1]);
    }
  }
  else if (param_2 == 10) {
    if ((*(code **)param_4[1] == QQuickStateGroup::stateChanged) &&
       (((undefined8 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  else if (param_2 == 0xb) {
    piVar3 = (int *)*param_4;
    if (param_3 == 1) {
      if (DAT_00450438 == 0) {
        QMetaObject::normalizedType("QQmlListProperty<QQuickState>");
        iVar1 = QMetaType::registerNormalizedType(&local_8,&DAT_00218184,&LAB_00219a54,0x40,0x103,0)
        ;
        FUN_0021778c(&local_8);
        DAT_00450438 = iVar1;
      }
      *piVar3 = DAT_00450438;
    }
    else {
      *piVar3 = -1;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      QQuickStateGroup::statesProperty();
      *param_4 = local_50;
      param_4[1] = uStack_48;
      param_4[2] = local_40;
      param_4[3] = uStack_38;
      param_4[4] = local_30;
      param_4[5] = uStack_28;
      local_60 = local_20;
      uStack_58 = uStack_18;
    }
    else {
      if (param_3 != 2) {
        if (param_3 == 0) {
          QQuickStateGroup::state();
          uVar2 = *param_4;
          *param_4 = local_8;
          local_8 = uVar2;
          FUN_0021a56c(&local_8);
          return;
        }
        return;
      }
      QQuickStateGroup::transitionsProperty();
      *param_4 = local_90;
      param_4[1] = uStack_88;
      param_4[2] = local_80;
      param_4[3] = uStack_78;
      param_4[4] = local_70;
      param_4[5] = uStack_68;
    }
    param_4[6] = local_60;
    param_4[7] = uStack_58;
  }
  else if ((param_2 == 2) && (param_3 == 0)) {
    QQuickStateGroup::setState(param_1,(QString *)*param_4);
  }
  return;
}

