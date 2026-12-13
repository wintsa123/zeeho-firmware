// 功能：调用 QQmlBinding::setNotifyOnValueChanged 处理状态变化。
// rea decompile_all
// name: FUN_003b115c
// address: 0x3b115c
// body: available
// range: 0x3b115c-0x3b13a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b115c(undefined8 *param_1,QQmlContext *param_2,long *param_3,QString *param_4)

{
  QQmlProperty *pQVar1;
  char cVar2;
  int iVar3;
  QQmlProperty *pQVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  size_t __n;
  QObject *pQVar9;
  long local_30;
  long local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar9 = (QObject *)*param_1;
  FUN_00381bc4((QString *)&local_20,param_3);
  QQmlProperty::QQmlProperty((QQmlProperty *)&local_30,pQVar9,(QString *)&local_20,param_2);
  FUN_0021a56c((QString *)&local_20);
  cVar2 = QQmlProperty::isValid();
  if (cVar2 != '\0') {
    cVar2 = QQmlProperty::isProperty();
    if (cVar2 == '\0') {
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      uVar7 = FUN_00229d88((QDebug *)&local_28,
                           "void QQuickDesignerCustomObjectData::setPropertyBinding(QQmlContext*, const PropertyName&, const QString&)"
                          );
      uVar7 = FUN_00229d88(uVar7,": Cannot set binding for property");
      lVar5 = *param_3;
      QDebug::putByteArray(uVar7,lVar5 + *(long *)(lVar5 + 0x10),(long)*(int *)(lVar5 + 4),0);
      uVar7 = FUN_00229d54(uVar7);
      FUN_00229d88(uVar7,": property is unknown for type");
      QDebug::~QDebug((QDebug *)&local_28);
    }
    else {
      local_20 = &QArrayData::shared_null;
      pQVar4 = (QQmlProperty *)
               QQmlBinding::create((QQmlPropertyData *)(local_30 + 0x38),param_4,(QObject *)*param_1
                                   ,*(QQmlContextData **)(*(long *)(param_2 + 8) + 0x70),
                                   (QString *)&local_20,0);
      FUN_0021a56c((QString *)&local_20);
      QQmlBinding::setTarget(pQVar4);
      QQmlBinding::setNotifyOnValueChanged(SUB81(pQVar4,0));
      pQVar1 = pQVar4 + 0x50;
      if (pQVar4 == (QQmlProperty *)0x0) {
        pQVar1 = (QQmlProperty *)0x0;
      }
      QQmlPropertyPrivate::setBinding(pQVar1,0,2);
      QQmlBinding::update(pQVar4,2);
      if (((*(ulong *)(pQVar4 + 0x18) & 0xfffffffffffffffc) != 0) &&
         (cVar2 = QQmlError::isValid(), cVar2 != '\0')) {
        QQmlProperty::property();
        iVar3 = QMetaProperty::userType();
        if (iVar3 == 10) {
          QString::QString((QString *)&local_28,*(int *)(*(long *)param_4 + 4) + 2,0);
          lVar8 = *(long *)(local_28 + 0x10);
          *(undefined2 *)(local_28 + lVar8) = 0x23;
          lVar5 = *(long *)param_4;
          __n = (long)*(int *)(lVar5 + 4) * 2;
          pvVar6 = memcpy((void *)(local_28 + lVar8 + 2),(void *)(lVar5 + *(long *)(lVar5 + 0x10)),
                          __n);
          *(undefined2 *)((long)pvVar6 + __n) = 0x23;
          QVariant::QVariant((QVariant *)&local_20,(QString *)&local_28);
          QQmlProperty::write((QVariant *)&local_30);
          QVariant::~QVariant((QVariant *)&local_20);
          FUN_0021a56c((QString *)&local_28);
        }
      }
    }
  }
  QQmlProperty::~QQmlProperty((QQmlProperty *)&local_30);
  return;
}

