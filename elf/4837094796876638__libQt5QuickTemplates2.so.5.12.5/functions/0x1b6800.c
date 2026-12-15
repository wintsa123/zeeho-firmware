// 功能：调用 QQuickPane::contentHeightChanged 处理状态变化。
// rea decompile_all
// name: FUN_001b6800
// address: 0x1b6800
// body: available
// range: 0x1b6800-0x1b6aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b6800(QQuickPane *param_1,int param_2,int param_3,long *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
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
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      QQuickPane::contentHeightChanged(param_1);
      return;
    }
    if (param_3 == 2) {
      QQuickPane::contentChildrenChanged(param_1);
      return;
    }
    if (param_3 == 0) {
      QQuickPane::contentWidthChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar6 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar6;
    if (pcVar3 == QQuickPane::contentWidthChanged) {
      if (puVar6[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (pcVar3 == QQuickPane::contentHeightChanged) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar2 = 1;
      goto LAB_001b6898;
    }
    if (pcVar3 != QQuickPane::contentChildrenChanged) {
      return;
    }
    if (puVar6[1] != 0) {
      return;
    }
    uVar2 = 2;
LAB_001b6898:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    piVar8 = (int *)*param_4;
    if (param_3 == 2) {
      piVar7 = &DAT_00227cb8;
      iVar1 = DAT_00227cb8;
      if (DAT_00227cb8 != 0) goto LAB_001b6920;
      QMetaObject::normalizedType("QQmlListProperty<QObject>");
      puVar5 = &LAB_00194434;
      puVar4 = &DAT_00194300;
    }
    else {
      if (param_3 != 3) {
        *piVar8 = -1;
        return;
      }
      piVar7 = &DAT_00227d00;
      iVar1 = DAT_00227d00;
      if (DAT_00227d00 != 0) goto LAB_001b6920;
      QMetaObject::normalizedType("QQmlListProperty<QQuickItem>");
      puVar5 = &LAB_0019d608;
      puVar4 = &DAT_0019d5ec;
    }
    iVar1 = QMetaType::registerNormalizedType(auStack_8,puVar4,puVar5,0x40,0x103,0);
    FUN_00194620(auStack_8);
    *piVar7 = iVar1;
LAB_001b6920:
    *piVar8 = iVar1;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      if (param_2 != 3) {
        return;
      }
      if (param_3 == 0) {
        QQuickPane::resetContentWidth(param_1);
        return;
      }
      if (param_3 == 1) {
        QQuickPane::resetContentHeight(param_1);
        return;
      }
      return;
    }
    if (param_3 == 0) {
      QQuickPane::setContentWidth(param_1,*(double *)*param_4);
      return;
    }
    if (param_3 == 1) {
      QQuickPane::setContentHeight(param_1,*(double *)*param_4);
      return;
    }
    return;
  }
  puVar6 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar9 = QQuickPane::contentWidth(param_1);
    break;
  case 1:
    uVar9 = QQuickPane::contentHeight(param_1);
    break;
  case 2:
    (**(code **)(**(long **)(param_1 + 8) + 0x118))(&local_50);
    *puVar6 = local_50;
    puVar6[1] = uStack_48;
    puVar6[2] = local_40;
    puVar6[3] = uStack_38;
    puVar6[4] = local_30;
    puVar6[5] = uStack_28;
    local_60 = local_20;
    uStack_58 = uStack_18;
    goto LAB_001b69e8;
  case 3:
    (**(code **)(**(long **)(param_1 + 8) + 0x120))(&local_90);
    *puVar6 = local_90;
    puVar6[1] = uStack_88;
    puVar6[2] = local_80;
    puVar6[3] = uStack_78;
    puVar6[4] = local_70;
    puVar6[5] = uStack_68;
LAB_001b69e8:
    puVar6[6] = local_60;
    puVar6[7] = uStack_58;
  default:
    goto switchD_001b6998_default;
  }
  *puVar6 = uVar9;
switchD_001b6998_default:
  return;
}

