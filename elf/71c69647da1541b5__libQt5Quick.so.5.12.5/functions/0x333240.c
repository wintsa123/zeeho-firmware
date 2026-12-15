// 功能：功能未能确认；可见对 QQuickItem::parentItem、QQuickItem::setParentItem 的调用。
// rea decompile_all
// name: FUN_00333240
// address: 0x333240
// body: available
// range: 0x333240-0x3335f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00333240(undefined1 param_1 [16],double param_2,long param_3,QQuickItem *param_4,
                 QQuickItem *param_5)

{
  int iVar1;
  long lVar2;
  QQuickItem *pQVar3;
  QObject *pQVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  char local_c1;
  undefined8 local_c0;
  undefined8 uStack_b8;
  double local_b0;
  double local_a8;
  double local_98;
  double local_58;
  double dStack_50;
  
  if (((param_4 == (QQuickItem *)0x0) || (*(QQuickItem **)(param_3 + 0x78) == (QQuickItem *)0x0)) ||
     (lVar2 = QQuickItem::parentItem(*(QQuickItem **)(param_3 + 0x78)), lVar2 == 0)) {
    if (*(QQuickItem **)(param_3 + 0x78) != (QQuickItem *)0x0) {
      QQuickItem::setParentItem(*(QQuickItem **)(param_3 + 0x78),param_4);
    }
    goto LAB_00333314;
  }
  pQVar4 = *(QObject **)(param_3 + 8);
  pQVar3 = (QQuickItem *)QQuickItem::parentItem(*(QQuickItem **)(param_3 + 0x78));
  QQuickItem::itemTransform(pQVar3,(bool *)param_4);
  iVar1 = QTransform::type();
  if ((7 < iVar1) || (local_c1 == '\0')) {
    QtQml::qmlWarning(pQVar4);
    QMetaObject::tr((char *)&PTR_staticMetaObject_00439b70,
                    "Unable to preserve appearance under complex transform",0);
    FUN_00229ea8((QQmlInfo *)&local_58,&local_c0);
    FUN_0021a56c(&local_c0);
    QQmlInfo::~QQmlInfo((QQmlInfo *)&local_58);
    local_c1 = '\0';
  }
  iVar1 = QTransform::type();
  if (local_c1 == '\0') {
LAB_003333dc:
    dVar9 = 0.0;
    dVar8 = 1.0;
  }
  else if (iVar1 == 4 || local_b0 < 0.0) {
    if (local_98 != local_b0) {
      QtQml::qmlWarning(pQVar4);
      QMetaObject::tr((char *)&PTR_staticMetaObject_00439b70,
                      "Unable to preserve appearance under non-uniform scale",0);
      FUN_00229ea8((QQmlInfo *)&local_58,&local_c0);
      FUN_0021a56c(&local_c0);
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_58);
      dVar8 = 1.0;
      local_c1 = '\0';
    }
    else {
      dVar8 = sqrt(local_a8 * local_a8 + local_b0 * local_b0);
      if (dVar8 == 0.0) {
        QtQml::qmlWarning(pQVar4);
        QMetaObject::tr((char *)&PTR_staticMetaObject_00439b70,
                        "Unable to preserve appearance under scale of 0",0);
        FUN_00229ea8((QQmlInfo *)&local_58,&local_c0);
        FUN_0021a56c(&local_c0);
        QQmlInfo::~QQmlInfo((QQmlInfo *)&local_58);
        local_c1 = '\0';
        goto LAB_003335e4;
      }
    }
    param_2 = local_b0 / dVar8;
    dVar9 = atan2(local_a8 / dVar8,param_2);
    dVar9 = dVar9 * 57.29577951308232;
  }
  else {
    dVar8 = local_b0;
    if (local_98 != local_b0) {
      QtQml::qmlWarning(pQVar4);
      QMetaObject::tr((char *)&PTR_staticMetaObject_00439b70,
                      "Unable to preserve appearance under non-uniform scale",0);
      FUN_00229ea8((QQmlInfo *)&local_58,&local_c0);
      FUN_0021a56c(&local_c0);
      QQmlInfo::~QQmlInfo((QQmlInfo *)&local_58);
      local_c1 = '\0';
      goto LAB_003333dc;
    }
LAB_003335e4:
    dVar9 = 0.0;
  }
  dVar5 = (double)QQuickItem::x(*(QQuickItem **)(param_3 + 0x78));
  dStack_50 = (double)QQuickItem::y(*(QQuickItem **)(param_3 + 0x78));
  local_58 = dVar5;
  dVar6 = (double)QTransform::map((QPointF *)&local_b0);
  dVar5 = param_2;
  QQuickItem::setParentItem(*(QQuickItem **)(param_3 + 0x78),param_4);
  if ((local_c1 != '\0') &&
     (iVar1 = QQuickItem::transformOrigin(*(QQuickItem **)(param_3 + 0x78)), iVar1 != 0)) {
    dVar7 = (double)QQuickItem::transformOriginPoint(*(QQuickItem **)(param_3 + 0x78));
    QQuickItem::transformOriginPoint(*(QQuickItem **)(param_3 + 0x78));
    QTransform::QTransform((QTransform *)&local_58);
    QTransform::translate(-dVar7,-dVar5);
    QTransform::rotate(dVar9,(QQmlInfo *)&local_58,2);
    QTransform::scale(dVar8,dVar8);
    QTransform::translate(dVar7,dVar5);
    local_c0 = 0;
    uStack_b8 = 0;
    dVar7 = (double)QTransform::map((QPointF *)&local_58);
    dVar6 = dVar6 + dVar7;
    param_2 = param_2 + dVar5;
  }
  if (local_c1 != '\0') {
    local_58 = dVar6;
    dStack_50 = param_2;
    QQuickItem::setPosition(*(QQuickItem **)(param_3 + 0x78),(QPointF *)&local_58);
    pQVar3 = *(QQuickItem **)(param_3 + 0x78);
    dVar5 = (double)QQuickItem::rotation(pQVar3);
    QQuickItem::setRotation(pQVar3,dVar5 + dVar9);
    pQVar3 = *(QQuickItem **)(param_3 + 0x78);
    dVar9 = (double)QQuickItem::scale(pQVar3);
    QQuickItem::setScale(pQVar3,dVar9 * dVar8);
  }
LAB_00333314:
  if ((*(QQuickItem **)(param_3 + 0x78) != (QQuickItem *)0x0) && (param_5 != (QQuickItem *)0x0)) {
    QQuickItem::stackBefore(*(QQuickItem **)(param_3 + 0x78),param_5);
  }
  return;
}

