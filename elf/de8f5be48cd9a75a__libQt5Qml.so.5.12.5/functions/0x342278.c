// 功能：功能未能确认；可见对 QDateTime、QJSValue::QJSValue 的调用。
// rea decompile_all
// name: FUN_00342278
// address: 0x342278
// body: available
// range: 0x342278-0x3426a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00342278(undefined8 param_1,long param_2,Value *param_3,long param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  FunctionObject *pFVar8;
  QObjectWrapper *pQVar9;
  Value *pVVar10;
  ulong uVar11;
  Value *pVVar12;
  int iVar13;
  undefined *local_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  Value *local_10 [2];
  
  pVVar10 = *(Value **)(param_4 + 8);
  cVar1 = FUN_00214ad8(param_3);
  if (cVar1 == '\0') {
    uVar11 = *(ulong *)param_3;
    if (uVar11 >> 0x2f < 7) {
      lVar4 = FUN_0022366c(param_3);
      if (lVar4 == 0) {
        if (uVar11 >> 0x20 == 0x30000) {
          uVar2 = FUN_0033eff8(param_1,param_2,(int)uVar11 != 0);
          goto LAB_003422e4;
        }
        lVar4 = FUN_002293bc(param_3);
        if (lVar4 != 0) {
          *(Value **)(param_4 + 8) = pVVar10 + 8;
          puVar5 = (undefined8 *)FUN_002293bc(param_3);
          if (puVar5 == (undefined8 *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *puVar5;
          }
          *(undefined8 *)pVVar10 = uVar7;
          FUN_002279e4((QDateTime *)local_10,pVVar10);
          uVar2 = FUN_0033f044(param_1,param_2,(QDateTime *)local_10);
          QDateTime::~QDateTime((QDateTime *)local_10);
          goto LAB_003422e4;
        }
        pFVar8 = QV4::Value::as<QV4::FunctionObject>(param_3);
        if (pFVar8 != (FunctionObject *)0x0) {
          *(Value **)(param_4 + 8) = pVVar10 + 8;
          pFVar8 = QV4::Value::as<QV4::FunctionObject>(param_3);
          if (pFVar8 == (FunctionObject *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *(undefined8 *)pFVar8;
          }
          *(undefined8 *)pVVar10 = uVar7;
          QJSValue::QJSValue((QJSValue *)local_10,1);
          local_10[0] = (Value *)QV4::PersistentValueStorage::allocate
                                           (*(PersistentValueStorage **)
                                             (*(long *)(param_4 + 0x18) + 0x148));
          *(undefined8 *)local_10[0] = *(undefined8 *)pVVar10;
          uVar2 = FUN_0033f0b0(param_1,param_2,(QJSValue *)local_10);
          QJSValue::~QJSValue((QJSValue *)local_10);
          goto LAB_003422e4;
        }
        cVar1 = FUN_00212538(param_3);
        if (cVar1 == '\0') {
          cVar1 = FUN_002234e8(param_3);
          if (cVar1 != '\0') {
            FUN_003416f0(param_1,param_2);
          }
        }
        else {
          *(Value **)(param_4 + 8) = pVVar10 + 8;
          local_10[0] = pVVar10;
          cVar1 = FUN_00212538(param_3);
          if (cVar1 == '\0') {
            uVar7 = 0;
          }
          else {
            uVar7 = *(undefined8 *)param_3;
          }
          *(undefined8 *)pVVar10 = uVar7;
          pQVar9 = QV4::Value::as<QV4::QObjectWrapper>(local_10[0]);
          if (*(int *)(param_2 + 8) == 4) {
            if (pQVar9 != (QObjectWrapper *)0x0) {
              uVar7 = FUN_0032eaa4();
              uVar2 = FUN_00340960(param_1,param_2,uVar7);
              goto LAB_003422e4;
            }
          }
          else if (*(int *)(param_2 + 8) == 5) {
            uVar7 = FUN_002127a0(local_10);
            uVar2 = FUN_003415d0(param_1,param_2,uVar7);
            goto LAB_003422e4;
          }
        }
      }
      else {
        *(Value **)(param_4 + 8) = pVVar10 + 8;
        puVar5 = (undefined8 *)FUN_0022366c(param_3);
        if (puVar5 == (undefined8 *)0x0) {
          plVar6 = (long *)0x0;
        }
        else {
          plVar6 = (long *)*puVar5;
        }
        *(long **)pVVar10 = plVar6;
        if (*(uint *)(param_2 + 8) == 3) {
          lVar4 = *(long *)(*plVar6 + 8);
          pVVar12 = *(Value **)(lVar4 + 8);
          *(Value **)(lVar4 + 8) = pVVar12 + 8;
          *(undefined8 *)pVVar12 = 0;
          local_10[0] = pVVar12;
          puVar5 = operator_new(0x20);
          uVar7 = *(undefined8 *)(param_2 + 0x18);
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = uVar7;
          puVar5[3] = 0;
          iVar3 = FUN_0021e234(pVVar10);
          for (iVar13 = 0; iVar13 < iVar3; iVar13 = iVar13 + 1) {
            uVar7 = FUN_0022361c(pVVar10,iVar13,0,0);
            FUN_0033fb88(local_10,uVar7);
            uVar7 = FUN_002127a0(local_10);
            FUN_00342234(puVar5,uVar7);
          }
          uVar2 = FUN_003407a4(param_1,param_2,puVar5);
          *(Value **)(lVar4 + 8) = pVVar12;
          goto LAB_003422e4;
        }
        QtQml::qmlWarning((QtQml *)0x0,(QObject *)(ulong)*(uint *)(param_2 + 8));
        local_40 = &DAT_003a1390;
        QString::arg(auStack_38,&local_40,param_2,0,0x20);
        FUN_0033f860(auStack_30,*(undefined4 *)(param_2 + 8));
        QString::arg(auStack_28,auStack_38,auStack_30,0,0x20);
        FUN_0033f860(auStack_20,3);
        QString::arg(auStack_18,auStack_28,auStack_20,0,0x20);
        FUN_002d188c((QQmlInfo *)local_10,auStack_18);
        FUN_001be5ec(auStack_18);
        FUN_001be5ec(auStack_20);
        FUN_001be5ec(auStack_28);
        FUN_001be5ec(auStack_30);
        FUN_001be5ec(auStack_38);
        FUN_001be5ec(&local_40);
        QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
      }
      uVar2 = 0xffffffff;
    }
    else {
      FUN_00259d84();
      uVar2 = FUN_0033ef9c(param_1,param_2);
    }
  }
  else {
    QV4::Value::toQString();
    uVar2 = FUN_00340398(param_1,param_2,local_10);
    FUN_001be5ec(local_10);
  }
LAB_003422e4:
  *(Value **)(param_4 + 8) = pVVar10;
  return uVar2;
}

