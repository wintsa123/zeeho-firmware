// 功能：调用 QQmlInstantiator::modelChanged 处理状态变化。
// rea decompile_all
// name: FUN_00339c00
// address: 0x339c00
// body: available
// range: 0x339c00-0x339f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339c00(QQmlInstantiator *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  QVariant *pQVar7;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQmlInstantiator::modelChanged(param_1);
      return;
    case 1:
      QQmlInstantiator::delegateChanged(param_1);
      return;
    case 2:
      QQmlInstantiator::countChanged(param_1);
      return;
    case 3:
      QQmlInstantiator::objectChanged(param_1);
      return;
    case 4:
      QQmlInstantiator::activeChanged(param_1);
      return;
    case 5:
      QQmlInstantiator::asynchronousChanged(param_1);
      return;
    case 6:
      QQmlInstantiator::objectAdded(param_1,*(int *)param_4[1],*(QObject **)param_4[2]);
      return;
    case 7:
      QQmlInstantiator::objectRemoved(param_1,*(int *)param_4[1],*(QObject **)param_4[2]);
      return;
    case 8:
      QQmlInstantiatorPrivate::_q_createdItem
                (*(QQmlInstantiatorPrivate **)(param_1 + 8),*(int *)param_4[1],
                 *(QObject **)param_4[2]);
      return;
    case 9:
      QQmlInstantiatorPrivate::_q_modelUpdated
                (*(QQmlInstantiatorPrivate **)(param_1 + 8),(QQmlChangeSet *)param_4[1],
                 *(bool *)param_4[2]);
      return;
    case 10:
      goto switchD_00339c30_caseD_a;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if ((pcVar6 == QQmlInstantiator::modelChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar6 == QQmlInstantiator::delegateChanged) && (puVar1[1] == 0)) {
      uVar4 = 1;
      goto LAB_00339d2c;
    }
    if ((pcVar6 == QQmlInstantiator::countChanged) && (puVar1[1] == 0)) {
      uVar4 = 2;
      goto LAB_00339d2c;
    }
    if (pcVar6 == QQmlInstantiator::objectChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 3;
        goto LAB_00339d2c;
      }
LAB_00339d94:
      if ((pcVar6 == QQmlInstantiator::asynchronousChanged) && (puVar1[1] == 0)) {
        uVar4 = 5;
        goto LAB_00339d2c;
      }
    }
    else {
      if (pcVar6 != QQmlInstantiator::activeChanged) goto LAB_00339d94;
      if (puVar1[1] == 0) {
        uVar4 = 4;
        goto LAB_00339d2c;
      }
    }
    if (pcVar6 == QQmlInstantiator::objectAdded) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    else {
      if (pcVar6 != QQmlInstantiator::objectRemoved) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 7;
    }
LAB_00339d2c:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 4) {
      uVar4 = FUN_0033a0a8();
    }
    else {
      uVar4 = 0xffffffff;
    }
LAB_00339dec:
    *(undefined4 *)param_4 = uVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar7 = (QVariant *)*param_4;
    switch(param_3) {
    case 0:
      QQmlInstantiator::setActive(param_1,(bool)*pQVar7);
      return;
    case 1:
      QQmlInstantiator::setAsync(param_1,(bool)*pQVar7);
      return;
    case 2:
      QQmlInstantiator::setModel(param_1,pQVar7);
      return;
    default:
      return;
    case 4:
      QQmlInstantiator::setDelegate(param_1,*(QQmlComponent **)pQVar7);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = QQmlInstantiator::isActive(param_1);
    break;
  case 1:
    uVar3 = QQmlInstantiator::isAsync(param_1);
    break;
  case 2:
    QQmlInstantiator::model();
    local_10 = *param_4;
    uVar2 = *(uint *)(param_4 + 1);
    *param_4 = local_20;
    *(undefined4 *)(param_4 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    return;
  case 3:
    uVar4 = QQmlInstantiator::count(param_1);
    goto LAB_00339dec;
  case 4:
    uVar5 = QQmlInstantiator::delegate(param_1);
    goto LAB_00339eb0;
  case 5:
    uVar5 = QQmlInstantiator::object(param_1);
LAB_00339eb0:
    *param_4 = uVar5;
  default:
    goto switchD_00339c30_default;
  }
  *(undefined1 *)param_4 = uVar3;
switchD_00339c30_default:
  return;
switchD_00339c30_caseD_a:
  uVar5 = QQmlInstantiator::objectAt(param_1,*(int *)param_4[1]);
  if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)*param_4 = uVar5;
  return;
}

