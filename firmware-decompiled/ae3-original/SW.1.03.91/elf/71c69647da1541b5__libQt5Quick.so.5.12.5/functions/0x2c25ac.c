// 功能：调用 QQuickRectangle::radiusChanged 处理状态变化。
// rea decompile_all
// name: FUN_002c25ac
// address: 0x2c25ac
// body: available
// range: 0x2c25ac-0x2c2817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c25ac(QQuickRectangle *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  QJSValue *pQVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      QQuickRectangle::radiusChanged(param_1);
      return;
    }
    if (param_3 == 2) {
      QQuickRectangle::doUpdate();
      return;
    }
    if (param_3 == 0) {
      QQuickRectangle::colorChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == QQuickRectangle::colorChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if ((code *)*puVar1 != QQuickRectangle::radiusChanged) {
      return;
    }
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
    return;
  }
  if (param_2 != 0xb) {
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        QQuickRectangle::color();
        *(undefined4 *)param_4 = local_10;
        *(ulong *)((long)param_4 + 4) = CONCAT44(uStack_8,uStack_c);
        *(undefined2 *)((long)param_4 + 0xc) = local_4;
        return;
      case 1:
        QQuickRectangle::gradient();
        uVar6 = *param_4;
        *param_4 = CONCAT44(uStack_c,local_10);
        local_10 = (undefined4)uVar6;
        uStack_c = (undefined4)((ulong)uVar6 >> 0x20);
        QJSValue::~QJSValue((QJSValue *)&local_10);
        return;
      case 2:
        uVar6 = QQuickRectangle::border(param_1);
        *param_4 = uVar6;
        return;
      case 3:
        uVar6 = QQuickRectangle::radius(param_1);
        *param_4 = uVar6;
        return;
      default:
        return;
      }
    }
    if (param_2 != 2) {
      if (param_2 != 3) {
        return;
      }
      if (param_3 == 1) {
        QQuickRectangle::resetGradient(param_1);
        return;
      }
      return;
    }
    pQVar4 = (QJSValue *)*param_4;
    if (param_3 == 1) {
      QQuickRectangle::setGradient(param_1,pQVar4);
      return;
    }
    if (param_3 == 3) {
      QQuickRectangle::setRadius(param_1,*(double *)pQVar4);
      return;
    }
    if (param_3 == 0) {
      QQuickRectangle::setColor(param_1,(QColor *)pQVar4);
      return;
    }
    return;
  }
  piVar9 = (int *)*param_4;
  if (param_3 == 1) {
    piVar8 = &DAT_00450c84;
    iVar2 = DAT_00450c84;
    if (DAT_00450c84 != 0) goto LAB_002c26cc;
    QMetaObject::normalizedType("QJSValue");
    pcVar5 = FUN_002be044;
    puVar3 = &LAB_002be080;
    ppuVar7 = (undefined **)0x0;
    uVar6 = 0x103;
  }
  else {
    if (param_3 != 2) {
      *piVar9 = -1;
      return;
    }
    piVar8 = &DAT_00450c9c;
    iVar2 = DAT_00450c9c;
    if (DAT_00450c9c != 0) goto LAB_002c26cc;
    QMetaObject::normalizedType("QQuickPen *");
    pcVar5 = (code *)&LAB_002c316c;
    puVar3 = &DAT_002c3168;
    ppuVar7 = &QQuickPen::staticMetaObject;
    uVar6 = 0x10c;
  }
  iVar2 = QMetaType::registerNormalizedType(&local_10,puVar3,pcVar5,8,uVar6,ppuVar7);
  FUN_0021778c(&local_10);
  *piVar8 = iVar2;
LAB_002c26cc:
  *piVar9 = iVar2;
  return;
}

