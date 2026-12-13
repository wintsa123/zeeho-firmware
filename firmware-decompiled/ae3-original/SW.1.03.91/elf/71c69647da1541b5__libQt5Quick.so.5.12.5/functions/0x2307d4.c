// 功能：功能未能确认；可见对 QQuickState::completed、QMetaObject::normalizedType 的调用。
// rea decompile_all
// name: FUN_002307d4
// address: 0x2307d4
// body: available
// range: 0x2307d4-0x23099f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002307d4(QQuickState *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  QString *pQVar3;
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
      QQuickState::completed(param_1);
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(code **)param_4[1] != QQuickState::completed) {
      return;
    }
    if (((undefined8 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  if (param_2 == 0xb) {
    piVar4 = (int *)*param_4;
    if (param_3 != 3) {
      *piVar4 = -1;
      return;
    }
    if (DAT_00450440 == 0) {
      QMetaObject::normalizedType("QQmlListProperty<QQuickStateOperation>");
      iVar1 = QMetaType::registerNormalizedType(&local_8,&DAT_00218168,&LAB_00219a10,0x40,0x103,0);
      FUN_0021778c(&local_8);
      DAT_00450440 = iVar1;
    }
    *piVar4 = DAT_00450440;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar3 = (QString *)*param_4;
    if (param_3 == 1) {
      QQuickState::setWhen(param_1,*(QQmlBinding **)pQVar3);
      return;
    }
    if (param_3 == 2) {
      QQuickState::setExtends(param_1,pQVar3);
      return;
    }
    if (param_3 == 0) {
      QQuickState::setName(param_1,pQVar3);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickState::name();
    goto LAB_002308f4;
  case 1:
    uVar2 = QQuickState::when(param_1);
    *param_4 = uVar2;
    break;
  case 2:
    QQuickState::extends();
LAB_002308f4:
    uVar2 = *param_4;
    *param_4 = local_8;
    local_8 = uVar2;
    FUN_0021a56c(&local_8);
    break;
  case 3:
    QQuickState::changes();
    *param_4 = local_50;
    param_4[1] = uStack_48;
    param_4[2] = local_40;
    param_4[3] = uStack_38;
    param_4[4] = local_30;
    param_4[5] = uStack_28;
    param_4[6] = local_20;
    param_4[7] = uStack_18;
  }
  return;
}

