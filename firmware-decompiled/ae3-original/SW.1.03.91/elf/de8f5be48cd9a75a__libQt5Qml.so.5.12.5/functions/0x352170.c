// 功能：调用 QQmlDelegateModelGroup::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_00352170
// address: 0x352170
// body: available
// range: 0x352170-0x35246f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00352170(QQmlDelegateModelGroup *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  int *piVar7;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQmlDelegateModelGroup::countChanged(param_1);
      return;
    case 1:
      QQmlDelegateModelGroup::nameChanged(param_1);
      return;
    case 2:
      QQmlDelegateModelGroup::defaultIncludeChanged(param_1);
      return;
    case 3:
      QQmlDelegateModelGroup::changed(param_1,(QQmlV4Handle *)param_4[1],(QQmlV4Handle *)param_4[2])
      ;
      return;
    case 4:
      QQmlDelegateModelGroup::insert(param_1,*(QQmlV4Function **)param_4[1]);
      return;
    case 5:
      QQmlDelegateModelGroup::create(param_1,*(QQmlV4Function **)param_4[1]);
      return;
    case 6:
      QQmlDelegateModelGroup::resolve(param_1,*(QQmlV4Function **)param_4[1]);
      return;
    case 7:
      QQmlDelegateModelGroup::remove(param_1,*(QQmlV4Function **)param_4[1]);
      return;
    case 8:
      QQmlDelegateModelGroup::addGroups(param_1,*(QQmlV4Function **)param_4[1]);
      return;
    case 9:
      QQmlDelegateModelGroup::removeGroups(param_1,*(QQmlV4Function **)param_4[1]);
      return;
    case 10:
      QQmlDelegateModelGroup::setGroups(param_1,*(QQmlV4Function **)param_4[1]);
      return;
    case 0xb:
      QQmlDelegateModelGroup::move(param_1,*(QQmlV4Function **)param_4[1]);
      return;
    case 0xc:
      goto switchD_003521a8_caseD_c;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    piVar7 = (int *)*param_4;
    if ((param_3 != 3) || (1 < *(uint *)param_4[1])) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00403a78 == 0) {
      QMetaObject::normalizedType("QQmlV4Handle");
      iVar3 = QMetaType::registerNormalizedType(&local_8,&DAT_00258d50,&LAB_00258d54,8,0x103,0);
      FUN_001b9960(&local_8);
      DAT_00403a78 = iVar3;
    }
    *piVar7 = DAT_00403a78;
    return;
  }
  if (param_2 != 10) {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 1) {
        QQmlDelegateModelGroup::setName(param_1,(QString *)*param_4);
        return;
      }
      if (param_3 == 2) {
        QQmlDelegateModelGroup::setDefaultInclude(param_1,(bool)*(QString *)*param_4);
        return;
      }
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      QQmlDelegateModelGroup::name();
      uVar5 = *param_4;
      *param_4 = local_8;
      local_8 = uVar5;
      FUN_001be5ec(&local_8);
      return;
    }
    if (param_3 == 2) {
      uVar2 = QQmlDelegateModelGroup::defaultInclude(param_1);
      *(undefined1 *)param_4 = uVar2;
      return;
    }
    if (param_3 == 0) {
      uVar4 = QQmlDelegateModelGroup::count(param_1);
      *(undefined4 *)param_4 = uVar4;
      return;
    }
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar6 = (code *)*puVar1;
  if (pcVar6 == QQmlDelegateModelGroup::countChanged) {
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
LAB_00352390:
    if ((pcVar6 == QQmlDelegateModelGroup::defaultIncludeChanged) && (puVar1[1] == 0)) {
      uVar4 = 2;
      goto LAB_00352388;
    }
  }
  else {
    if (pcVar6 != QQmlDelegateModelGroup::nameChanged) goto LAB_00352390;
    if (puVar1[1] == 0) {
      uVar4 = 1;
      goto LAB_00352388;
    }
  }
  if (pcVar6 != QQmlDelegateModelGroup::changed) {
    return;
  }
  if (puVar1[1] != 0) {
    return;
  }
  uVar4 = 3;
LAB_00352388:
  *(undefined4 *)*param_4 = uVar4;
  return;
switchD_003521a8_caseD_c:
  uVar5 = QQmlDelegateModelGroup::get(param_1,*(int *)param_4[1]);
  if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)*param_4 = uVar5;
  return;
}

