// 功能：调用 QQuickViewSection::sectionsChanged 处理状态变化。
// rea decompile_all
// name: FUN_0035bb3c
// address: 0x35bb3c
// body: available
// range: 0x35bb3c-0x35bdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035bb3c(QQuickViewSection *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  QString *pQVar6;
  int *piVar7;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickViewSection::sectionsChanged(param_1);
      return;
    case 1:
      QQuickViewSection::propertyChanged(param_1);
      return;
    case 2:
      QQuickViewSection::criteriaChanged(param_1);
      return;
    case 3:
      QQuickViewSection::delegateChanged(param_1);
      return;
    case 4:
      QQuickViewSection::labelPositioningChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickViewSection::sectionsChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickViewSection::propertyChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
    }
    else {
      if (pcVar4 == QQuickViewSection::criteriaChanged) {
        if (puVar1[1] == 0) {
          uVar2 = 2;
          goto LAB_0035bbf0;
        }
      }
      else if (pcVar4 == QQuickViewSection::delegateChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
        goto LAB_0035bbf0;
      }
      if (pcVar4 != QQuickViewSection::labelPositioningChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
LAB_0035bbf0:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    piVar7 = (int *)*param_4;
    if (param_3 != 2) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00450c80 == 0) {
      QMetaObject::normalizedType("QQmlComponent *");
      iVar3 = QMetaType::registerNormalizedType
                        (&local_8,FUN_002bdf24,FUN_002bdf28,8,0x10c,&QQmlComponent::staticMetaObject
                        );
      FUN_0021778c(&local_8);
      DAT_00450c80 = iVar3;
    }
    *piVar7 = DAT_00450c80;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar6 = (QString *)*param_4;
    switch(param_3) {
    case 0:
      QQuickViewSection::setProperty(param_1,pQVar6);
      return;
    case 1:
      QQuickViewSection::setCriteria(param_1,*(undefined4 *)pQVar6);
      return;
    case 2:
      QQuickViewSection::setDelegate(param_1,*(QQmlComponent **)pQVar6);
      return;
    case 3:
      QQuickViewSection::setLabelPositioning(param_1,*(int *)pQVar6);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    local_8 = *(undefined8 *)(param_1 + 0x10);
    FUN_0021a4f0();
    uVar5 = *param_4;
    *param_4 = local_8;
    local_8 = uVar5;
    FUN_0021a56c();
    break;
  case 1:
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    goto LAB_0035bd14;
  case 2:
    *param_4 = *(undefined8 *)(param_1 + 0x20);
    break;
  case 3:
    uVar2 = *(undefined4 *)(param_1 + 0x28);
LAB_0035bd14:
    *(undefined4 *)param_4 = uVar2;
  }
  return;
}

