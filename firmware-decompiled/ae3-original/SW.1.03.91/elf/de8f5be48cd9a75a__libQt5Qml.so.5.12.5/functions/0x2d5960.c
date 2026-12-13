// 功能：功能未能确认；可见对 QQmlJavaScriptExpression::function、QMetaObjectPrivate::signal 的调用。
// rea decompile_all
// name: QQmlBoundSignalExpression::evaluate
// address: 0x2d5960
// body: available
// range: 0x2d5960-0x2d5d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQmlBoundSignalExpression::evaluate(void**) */

void __thiscall QQmlBoundSignalExpression::evaluate(QQmlBoundSignalExpression *this,void **param_1)

{
  QQmlEnginePrivate *this_00;
  ExecutionEngine *pEVar1;
  ExecutionEngine *this_01;
  long lVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  QMetaObject *pQVar8;
  ulong uVar9;
  int *piVar10;
  ulong *puVar11;
  undefined8 uVar12;
  CallData *pCVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  int local_8c;
  ExecutionEngine *local_78;
  undefined8 uStack_70;
  QVariant aQStack_68 [16];
  undefined1 local_58 [16];
  long local_48;
  undefined8 local_38;
  undefined1 *local_30;
  undefined1 auStack_28 [40];
  
  lVar7 = QQmlJavaScriptExpression::function((QQmlJavaScriptExpression *)this);
  if (lVar7 != 0) {
    if (*(long *)(this + 0x20) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x2d5d08);
      (*pcVar3)();
    }
    lVar7 = *(long *)(*(long *)(this + 0x20) + 8);
    this_00 = *(QQmlEnginePrivate **)(lVar7 + 8);
    pEVar1 = *(ExecutionEngine **)(lVar7 + 0x10);
    uStack_70 = *(undefined8 *)(pEVar1 + 8);
    *(int *)(this_00 + 0xd8) = *(int *)(this_00 + 0xd8) + 1;
    local_30 = auStack_28;
    local_38 = 9;
    local_78 = pEVar1;
    pQVar8 = (QMetaObject *)(**(code **)**(undefined8 **)(this + 0x60))();
    local_58 = QMetaObjectPrivate::signal(pQVar8,*(int *)(this + 0x5c));
    iVar5 = QMetaMethod::methodIndex();
    puVar15 = *(undefined8 **)(this + 0x60);
    local_58._0_8_ = 0;
    if (puVar15 != (undefined8 *)0x0) {
      lVar7 = FUN_001c05e8(puVar15,0);
      if ((lVar7 == 0) || (uVar9 = *(ulong *)(lVar7 + 0x78), uVar9 == 0)) {
        uVar9 = (**(code **)*puVar15)(puVar15);
        local_58._0_8_ = (ulong)(byte)local_58[0] & 1 | 2;
      }
      else {
        local_58._0_8_ = (ulong)(byte)local_58[0] & 1;
      }
      local_58._0_8_ = uVar9 | local_58._0_8_;
    }
    piVar10 = (int *)QQmlMetaObject::methodParameterTypes
                               ((QQmlMetaObject *)local_58,iVar5,(QVarLengthArray *)&local_38,
                                (QByteArray *)0x0);
    if (piVar10 == (int *)0x0) {
      local_8c = 0;
    }
    else {
      local_8c = *piVar10;
    }
    lVar14 = 1;
    FUN_00214e20((QQmlMetaObject *)local_58,&local_78,local_8c,0,0);
    for (lVar7 = 0; (int)lVar7 < local_8c; lVar7 = lVar7 + 1) {
      iVar5 = piVar10[lVar14];
      if (DAT_00403754 == 0) {
        QMetaObject::normalizedType("QJSValue");
        iVar6 = QMetaType::registerNormalizedType(aQStack_68,&LAB_001b97d4,FUN_001b97d8,8,0x103,0);
        FUN_001b9960(aQStack_68);
        DAT_00403754 = iVar6;
      }
      lVar2 = local_48;
      lVar16 = lVar7 * 8;
      if (iVar5 == DAT_00403754) {
        puVar11 = (ulong *)FUN_00212654(param_1[lVar14],local_48 + lVar16);
        if (puVar11 == (ulong *)0x0) {
          *(undefined8 *)(local_48 + lVar16) = 0;
        }
        else {
          uVar9 = *puVar11;
LAB_002d5b1c:
          *(ulong *)(local_48 + lVar16) = uVar9;
        }
      }
      else if (iVar5 == 0x29) {
        uVar12 = QV4::ExecutionEngine::fromVariant(local_78,param_1[lVar14]);
        *(undefined8 *)(lVar2 + lVar16) = uVar12;
      }
      else {
        if (iVar5 == 2) {
          uVar9 = (ulong)*(uint *)param_1[lVar14] | 0x3800000000000;
          goto LAB_002d5b1c;
        }
        if (DAT_00403a78 == 0) {
          QMetaObject::normalizedType("QQmlV4Handle");
          iVar6 = QMetaType::registerNormalizedType
                            (aQStack_68,&DAT_00258d50,&LAB_00258d54,8,0x103,0);
          FUN_001b9960(aQStack_68);
          DAT_00403a78 = iVar6;
        }
        if (iVar5 == DAT_00403a78) {
          *(undefined8 *)(local_48 + lVar16) = *(undefined8 *)param_1[lVar14];
        }
        else {
          cVar4 = QQmlEnginePrivate::isQObject(this_00,iVar5);
          lVar2 = local_48;
          this_01 = local_78;
          if (cVar4 == '\0') {
            ::QVariant::QVariant(aQStack_68,iVar5,param_1[lVar14]);
            uVar12 = QV4::ExecutionEngine::fromVariant(this_01,aQStack_68);
            *(undefined8 *)(lVar2 + lVar16) = uVar12;
            ::QVariant::~QVariant(aQStack_68);
          }
          else {
            if (*(QObject **)param_1[lVar14] == (QObject *)0x0) {
              uVar12 = 0x2800000000000;
            }
            else {
              uVar12 = QV4::QObjectWrapper::wrap(pEVar1,*(QObject **)param_1[lVar14]);
            }
            *(undefined8 *)(lVar2 + lVar16) = uVar12;
          }
        }
      }
      lVar14 = lVar14 + 1;
    }
    pCVar13 = (CallData *)FUN_0025a044((QQmlMetaObject *)local_58,0);
    QQmlJavaScriptExpression::evaluate((QQmlJavaScriptExpression *)this,pCVar13,(bool *)0x0);
    QQmlEnginePrivate::dereferenceScarceResources(this_00);
    if (local_30 != auStack_28) {
      free(local_30);
    }
    *(undefined8 *)(local_78 + 8) = uStack_70;
  }
  return;
}

