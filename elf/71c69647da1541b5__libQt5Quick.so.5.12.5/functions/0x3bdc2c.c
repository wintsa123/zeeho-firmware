// 功能：调用 QQuickPointerHandler::enabledChanged 处理状态变化。
// rea decompile_all
// name: FUN_003bdc2c
// address: 0x3bdc2c
// body: available
// range: 0x3bdc2c-0x3bdfcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bdc2c(QQuickPointerHandler *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  double *pdVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPointerHandler::enabledChanged(param_1);
      return;
    case 1:
      QQuickPointerHandler::activeChanged(param_1);
      return;
    case 2:
      QQuickPointerHandler::targetChanged(param_1);
      return;
    case 3:
      QQuickPointerHandler::marginChanged(param_1);
      return;
    case 4:
      QQuickPointerHandler::grabChanged(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2])
      ;
      return;
    case 5:
      QQuickPointerHandler::grabPermissionChanged(param_1);
      return;
    case 6:
      QQuickPointerHandler::canceled(param_1,*(QQuickEventPoint **)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    piVar7 = (int *)*param_4;
    if (param_3 == 4) {
      if (*(int *)param_4[1] == 0) {
        if (DAT_00451670 == 0) {
          QMetaObject::normalizedType("QQuickEventPoint::GrabTransition");
          iVar3 = QMetaType::registerNormalizedType
                            (auStack_8,&DAT_003be12c,&LAB_003be130,4,0x114,
                             &QQuickEventPoint::staticMetaObject);
          FUN_0021778c(auStack_8);
          DAT_00451670 = iVar3;
        }
        *piVar7 = DAT_00451670;
        return;
      }
      if (*(int *)param_4[1] == 1) goto LAB_003bdcfc;
    }
    else if ((param_3 == 6) && (*(int *)param_4[1] == 0)) {
LAB_003bdcfc:
      iVar3 = FUN_003be144();
      goto LAB_003bdd00;
    }
    iVar3 = -1;
LAB_003bdd00:
    *piVar7 = iVar3;
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickPointerHandler::enabledChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar5 == QQuickPointerHandler::activeChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 1;
        goto LAB_003bddc8;
      }
LAB_003bddf0:
      if ((pcVar5 == QQuickPointerHandler::marginChanged) && (puVar1[1] == 0)) {
        uVar4 = 3;
        goto LAB_003bddc8;
      }
    }
    else {
      if (pcVar5 != QQuickPointerHandler::targetChanged) goto LAB_003bddf0;
      if (puVar1[1] == 0) {
        uVar4 = 2;
        goto LAB_003bddc8;
      }
    }
    if ((pcVar5 == QQuickPointerHandler::grabChanged) && (puVar1[1] == 0)) {
      uVar4 = 4;
    }
    else if ((pcVar5 == QQuickPointerHandler::grabPermissionChanged) && (puVar1[1] == 0)) {
      uVar4 = 5;
    }
    else {
      if (pcVar5 != QQuickPointerHandler::canceled) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
LAB_003bddc8:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    piVar7 = (int *)*param_4;
    if (1 < param_3 - 2U) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00450c7c == 0) {
      QMetaObject::normalizedType("QQuickItem *");
      iVar3 = QMetaType::registerNormalizedType
                        (auStack_8,&DAT_002bdf3c,&LAB_002bdf40,8,0x10c,QQuickItem::staticMetaObject)
      ;
      FUN_0021778c(auStack_8);
      DAT_00450c7c = iVar3;
    }
    *piVar7 = DAT_00450c7c;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar6 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QQuickPointerHandler::setEnabled(param_1,*(bool *)pdVar6);
      return;
    default:
      return;
    case 2:
      QQuickPointerHandler::setTarget(param_1,(QQuickItem *)*pdVar6);
      return;
    case 4:
      QQuickPointerHandler::setGrabPermissions(param_1,*(undefined4 *)pdVar6);
      return;
    case 5:
      QQuickPointerHandler::setMargin(param_1,*pdVar6);
      return;
    }
  }
  piVar7 = (int *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QQuickPointerHandler::enabled(param_1);
    break;
  case 1:
    uVar2 = QQuickPointerHandler::active(param_1);
    break;
  case 2:
    uVar8 = QQuickPointerHandler::target(param_1);
    goto LAB_003bdf1c;
  case 3:
    uVar8 = QQuickPointerHandler::parentItem(param_1);
LAB_003bdf1c:
    *(undefined8 *)piVar7 = uVar8;
    return;
  case 4:
    iVar3 = QQuickPointerHandler::grabPermissions(param_1);
    goto LAB_003bdd00;
  case 5:
    uVar8 = QQuickPointerHandler::margin(param_1);
    *(undefined8 *)piVar7 = uVar8;
  default:
    goto switchD_003bdc64_default;
  }
  *(undefined1 *)piVar7 = uVar2;
switchD_003bdc64_default:
  return;
}

