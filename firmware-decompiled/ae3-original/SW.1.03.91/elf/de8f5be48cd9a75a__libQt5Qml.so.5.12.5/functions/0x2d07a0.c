// 功能：功能未能确认；可见对 QtQml::qmlWarning、QMetaObject::tr 的调用。
// rea decompile_all
// name: QQmlComponent::incubateObject
// address: 0x2d07a0
// body: available
// range: 0x2d07a0-0x2d0b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponent::incubateObject(QQmlV4Function*) */

void __thiscall QQmlComponent::incubateObject(QQmlComponent *this,QQmlV4Function *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  QObjectWrapper *pQVar5;
  QObject *pQVar6;
  Object *pOVar7;
  QQmlContext *pQVar8;
  QObject *extraout_x1;
  QObject *pQVar9;
  long lVar10;
  undefined8 uVar11;
  ExecutionEngine *this_00;
  QQmlIncubator *this_01;
  long *plVar12;
  ulong *puVar13;
  ulong uVar14;
  Deletable *pDVar15;
  ulong *puVar16;
  undefined1 auVar17 [16];
  Value *local_30;
  ulong *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 local_10 [2];
  
  this_00 = *(ExecutionEngine **)(param_1 + 0x10);
  uStack_18 = *(undefined8 *)(this_00 + 8);
  puVar13 = *(ulong **)(this_00 + 8);
  *(ulong **)(this_00 + 8) = puVar13 + 1;
  lVar4 = *(long *)param_1;
  *puVar13 = 0;
  local_20 = this_00;
  if ((int)*(undefined8 *)(lVar4 + 0x28) < 1) {
LAB_002d0914:
    pQVar6 = (QObject *)0x0;
  }
  else {
    plVar12 = *(long **)(this_00 + 8);
    local_10[0] = *(undefined8 *)(lVar4 + 0x30);
    *(long **)(this_00 + 8) = plVar12 + 1;
    pQVar5 = QV4::Value::as<QV4::QObjectWrapper>((Value *)local_10);
    if (pQVar5 == (QObjectWrapper *)0x0) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(long *)pQVar5;
    }
    *plVar12 = lVar4;
    cVar2 = FUN_001c05cc(plVar12);
    if (cVar2 == '\0') goto LAB_002d0914;
    pQVar6 = (QObject *)FUN_002427c4(lVar4 + 0x18);
  }
  if (1 < (int)*(undefined8 *)(*(long *)param_1 + 0x28)) {
    local_10[0] = *(undefined8 *)(*(long *)param_1 + 0x38);
    FUN_00214bc4(&local_30,&local_20,(Value *)local_10);
    uVar14 = *(ulong *)local_30;
    if (uVar14 >> 0x20 != 0x28000) {
      pOVar7 = QV4::Value::as<QV4::Object>(local_30);
      pQVar9 = extraout_x1;
      if ((pOVar7 == (Object *)0x0) ||
         (auVar17 = FUN_002237bc(local_30), pQVar9 = auVar17._8_8_, auVar17._0_8_ != 0)) {
        QtQml::qmlWarning((QtQml *)this,pQVar9);
        QMetaObject::tr((char *)&staticMetaObject,"createObject: value is not an object",0);
        FUN_002d188c((Value *)local_10,&local_28);
        FUN_001be5ec(&local_28);
        QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
        **(undefined8 **)(param_1 + 8) = 0x2800000000000;
        goto LAB_002d08e8;
      }
      *puVar13 = uVar14;
    }
  }
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 3) {
    bVar1 = false;
  }
  else {
    local_10[0] = *(undefined8 *)(*(long *)param_1 + 0x40);
    FUN_00214bc4(&local_28,&local_20,(Value *)local_10);
    uVar14 = *local_28;
    if (uVar14 >> 0x31 != 1) {
      if (uVar14 >> 0x32 == 0) {
        uVar14 = QV4::Value::toNumberImpl();
      }
      else {
        uVar14 = uVar14 ^ 0xfffc000000000000;
      }
      uVar14 = FUN_001ebc8c(uVar14);
    }
    bVar1 = (int)uVar14 == 1;
  }
  lVar4 = *(long *)(param_1 + 0x10);
  if (DAT_00403688 == -1) {
    QV8Engine::registrationMutex();
    QMutex::lock();
    if (DAT_00403688 == -1) {
      DAT_00403688 = QV8Engine::registerExtension();
    }
    QV8Engine::registrationMutex();
    QMutex::unlock();
  }
  lVar10 = *(long *)(*(long *)(lVar4 + 0x3f8) + 0x50);
  if ((*(int *)(lVar10 + 4) <= DAT_00403688) ||
     (pDVar15 = *(Deletable **)(lVar10 + *(long *)(lVar10 + 0x10) + (long)DAT_00403688 * 8),
     pDVar15 == (Deletable *)0x0)) {
    pDVar15 = operator_new(0x10);
    FUN_002cf26c(pDVar15,lVar4);
    QV8Engine::setExtensionData(*(QV8Engine **)(lVar4 + 0x3f8),DAT_00403688,pDVar15);
  }
  lVar10 = **(long **)(this_00 + 0x18);
  uVar11 = *(undefined8 *)(lVar10 + 8);
  lVar4 = FUN_002d1bb0();
  plVar12 = *(long **)(lVar10 + 8);
  *(long **)(lVar10 + 8) = plVar12 + 1;
  *plVar12 = lVar4;
  FUN_002cec84(lVar4,bVar1);
  lVar4 = *plVar12;
  *(undefined8 *)(lVar10 + 8) = uVar11;
  plVar12 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar12 + 1;
  *plVar12 = lVar4;
  if (*(undefined8 **)(pDVar15 + 8) == (undefined8 *)0x0) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = **(undefined8 **)(pDVar15 + 8);
  }
  puVar16 = *(ulong **)(local_20 + 8);
  *(ulong **)(local_20 + 8) = puVar16 + 1;
  local_28 = puVar16;
  pOVar7 = QV4::Value::as<QV4::Object>((Value *)local_10);
  if (pOVar7 == (Object *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(ulong *)pOVar7;
  }
  *puVar16 = uVar14;
  uVar11 = FUN_002127a0(&local_28);
  (**(code **)(*(long *)(*(long *)*plVar12 + 0x10) + 0x80))(plVar12,uVar11);
  if (*puVar13 != 0) {
    *(ulong *)(*plVar12 + 0x18) = *puVar13;
  }
  lVar4 = *plVar12;
  uVar11 = QV4::ExecutionEngine::qmlContext(this_00);
  *(undefined8 *)(lVar4 + 0x28) = uVar11;
  lVar4 = *plVar12;
  if (*(long *)(lVar4 + 0x38) != 0) {
    FUN_0025a234(lVar4 + 0x38);
  }
  if (pQVar6 != (QObject *)0x0) {
    uVar11 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar6);
    *(undefined8 *)(lVar4 + 0x38) = uVar11;
    *(QObject **)(lVar4 + 0x40) = pQVar6;
  }
  this_01 = *(QQmlIncubator **)(*plVar12 + 0x30);
  pQVar8 = (QQmlContext *)creationContext(this);
  create(this,this_01,pQVar8,(QQmlContext *)0x0);
  iVar3 = QQmlIncubator::status(this_01);
  if (iVar3 == 0) {
    lVar4 = 0x2800000000000;
  }
  else {
    lVar4 = *plVar12;
  }
  **(long **)(param_1 + 8) = lVar4;
LAB_002d08e8:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return;
}

