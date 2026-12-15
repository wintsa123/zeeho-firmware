// 功能：QQmlComponent：创建 Object。
// rea decompile_all
// name: QQmlComponent::createObject
// address: 0x2d0548
// body: available
// range: 0x2d0548-0x2d079f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponent::createObject(QQmlV4Function*) */

void __thiscall QQmlComponent::createObject(QQmlComponent *this,QQmlV4Function *param_1)

{
  char cVar1;
  long lVar2;
  QObjectWrapper *pQVar3;
  Object *pOVar4;
  undefined8 *puVar5;
  long lVar6;
  QObject *pQVar7;
  byte *pbVar8;
  QObject *extraout_x1;
  undefined8 uVar9;
  ExecutionEngine *this_00;
  Value *pVVar10;
  QmlContext *pQVar11;
  long *plVar12;
  QQmlComponentPrivate *this_01;
  undefined1 auVar13 [16];
  Value *local_30;
  Value *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 local_10 [2];
  
  this_00 = *(ExecutionEngine **)(param_1 + 0x10);
  this_01 = *(QQmlComponentPrivate **)(this + 8);
  uStack_18 = *(undefined8 *)(this_00 + 8);
  pVVar10 = *(Value **)(this_00 + 8);
  *(Value **)(this_00 + 8) = pVVar10 + 8;
  lVar2 = *(long *)param_1;
  *(undefined8 *)pVVar10 = 0;
  local_20 = this_00;
  if ((int)*(undefined8 *)(lVar2 + 0x28) < 1) {
LAB_002d06a8:
    lVar2 = 0;
  }
  else {
    plVar12 = *(long **)(this_00 + 8);
    local_10[0] = *(undefined8 *)(lVar2 + 0x30);
    *(long **)(this_00 + 8) = plVar12 + 1;
    pQVar3 = QV4::Value::as<QV4::QObjectWrapper>((Value *)local_10);
    if (pQVar3 == (QObjectWrapper *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *(long *)pQVar3;
    }
    *plVar12 = lVar2;
    cVar1 = FUN_001c05cc(plVar12);
    if (cVar1 == '\0') goto LAB_002d06a8;
    lVar2 = FUN_002427c4(lVar2 + 0x18);
  }
  if ((int)*(undefined8 *)(*(long *)param_1 + 0x28) < 2) {
LAB_002d06b8:
    lVar6 = creationContext(this);
    if (lVar6 == 0) {
      lVar6 = QQmlEngine::rootContext(*(QQmlEngine **)(this_01 + 0xb8));
    }
    pQVar7 = (QObject *)(**(code **)(*(long *)this + 0x68))(this,lVar6);
    if (pQVar7 != (QObject *)0x0) {
      if (lVar2 != 0) {
        FUN_002cfed4(pQVar7,lVar2);
      }
      local_10[0] = QV4::QObjectWrapper::wrap(this_00,pQVar7);
      FUN_00214bc4(&local_28,&local_20);
      if (*(long *)pVVar10 != 0) {
        uVar9 = QV4::ExecutionEngine::qmlContext(this_00);
        pQVar11 = *(QmlContext **)(local_20 + 8);
        *(QmlContext **)(local_20 + 8) = pQVar11 + 8;
        *(undefined8 *)pQVar11 = uVar9;
        cVar1 = FUN_001c05cc(pQVar11);
        if (cVar1 == '\0') {
          pQVar11 = (QmlContext *)0x0;
        }
        QQmlComponentPrivate::setInitialProperties(this_00,pQVar11,local_28,pVVar10);
      }
      QQmlComponentPrivate::completeCreate(this_01);
      pbVar8 = (byte *)FUN_001c05e8(pQVar7,0);
      *pbVar8 = *pbVar8 & 0xf7;
      pbVar8 = (byte *)FUN_001c05e8(pQVar7,0);
      *pbVar8 = *pbVar8 & 0xfb;
      uVar9 = *(undefined8 *)local_28;
      puVar5 = *(undefined8 **)(param_1 + 8);
      goto LAB_002d067c;
    }
  }
  else {
    local_10[0] = *(undefined8 *)(*(long *)param_1 + 0x38);
    FUN_00214bc4(&local_30,&local_20,(QQmlInfo *)local_10);
    pOVar4 = QV4::Value::as<QV4::Object>(local_30);
    pQVar7 = extraout_x1;
    if ((pOVar4 != (Object *)0x0) &&
       (auVar13 = FUN_002237bc(local_30), pQVar7 = auVar13._8_8_, auVar13._0_8_ == 0)) {
      *(undefined8 *)pVVar10 = *(undefined8 *)local_30;
      goto LAB_002d06b8;
    }
    QtQml::qmlWarning((QtQml *)this,pQVar7);
    QMetaObject::tr((char *)&staticMetaObject,"createObject: value is not an object",0);
    FUN_002d188c((QQmlInfo *)local_10,&local_28);
    FUN_001be5ec(&local_28);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  }
  puVar5 = *(undefined8 **)(param_1 + 8);
  uVar9 = 0x2800000000000;
LAB_002d067c:
  *puVar5 = uVar9;
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return;
}

