// 功能：调用 QQuickShape::rendererChanged 处理状态变化。
// rea decompile_all
// name: FUN_00113174
// address: 0x113174
// body: available
// range: 0x113174-0x11342b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113174(QQuickShape *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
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
    switch(param_3) {
    case 0:
      QQuickShape::rendererChanged(param_1);
      return;
    case 1:
      QQuickShape::asynchronousChanged(param_1);
      return;
    case 2:
      QQuickShape::vendorExtensionsEnabledChanged(param_1);
      return;
    case 3:
      QQuickShape::statusChanged(param_1);
      return;
    case 4:
      QQuickShape::containsModeChanged(param_1);
      return;
    case 5:
      FUN_00112f00(*(undefined8 *)(param_1 + 8));
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickShape::rendererChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QQuickShape::asynchronousChanged) && (puVar1[1] == 0)) {
      uVar4 = 1;
    }
    else {
      if (pcVar5 == QQuickShape::vendorExtensionsEnabledChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 2;
          goto LAB_0011324c;
        }
      }
      else if (pcVar5 == QQuickShape::statusChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 3;
        goto LAB_0011324c;
      }
      if (pcVar5 != QQuickShape::containsModeChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
LAB_0011324c:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    piVar7 = (int *)*param_4;
    if (param_3 != 5) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00138ef8 == 0) {
      QMetaObject::normalizedType("QQmlListProperty<QObject>");
      iVar3 = QMetaType::registerNormalizedType(auStack_8,&DAT_00115c98,&LAB_00115f2c,0x40,0x103,0);
      FUN_0011604c(auStack_8);
      DAT_00138ef8 = iVar3;
    }
    *piVar7 = DAT_00138ef8;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar6 = (undefined4 *)*param_4;
    if (param_3 == 2) {
      QQuickShape::setVendorExtensionsEnabled(param_1,*(bool *)puVar6);
      return;
    }
    if (param_3 == 4) {
      QQuickShape::setContainsMode(param_1,*puVar6);
      return;
    }
    if (param_3 == 1) {
      QQuickShape::setAsynchronous(param_1,*(bool *)puVar6);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = QQuickShape::rendererType(param_1);
    break;
  case 1:
    uVar2 = QQuickShape::asynchronous(param_1);
    goto LAB_00113358;
  case 2:
    uVar2 = QQuickShape::vendorExtensionsEnabled(param_1);
LAB_00113358:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 3:
    uVar4 = QQuickShape::status(param_1);
    break;
  case 4:
    uVar4 = QQuickShape::containsMode(param_1);
    break;
  case 5:
    QQuickShape::data();
    *param_4 = local_50;
    param_4[1] = uStack_48;
    param_4[2] = local_40;
    param_4[3] = uStack_38;
    param_4[4] = local_30;
    param_4[5] = uStack_28;
    param_4[6] = local_20;
    param_4[7] = uStack_18;
  default:
    goto switchD_001131a8_default;
  }
  *(undefined4 *)param_4 = uVar4;
switchD_001131a8_default:
  return;
}

