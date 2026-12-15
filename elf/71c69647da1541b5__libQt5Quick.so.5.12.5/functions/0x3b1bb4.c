// 功能：功能未能确认；可见对 QMetaObject::indexOfClassInfo、QMetaObject::classInfo 的调用。
// rea decompile_all
// name: FUN_003b1bb4
// address: 0x3b1bb4
// body: available
// range: 0x3b1bb4-0x3b1dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b1bb4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,QList *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  QQmlContext *pQVar6;
  long lVar7;
  QObject *pQVar8;
  long local_38;
  undefined8 *local_30;
  QByteArray aQStack_28 [8];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined1 local_10 [16];
  
  local_10._0_8_ = &QArrayData::shared_null;
  QQuickDesignerSupportProperties::propertyNameListForWritableProperties
            ((QQuickDesignerSupportProperties *)*param_1,(QObject *)local_10,(QByteArray *)0x0,
             param_4);
  FUN_0021778c((QObject *)local_10);
  pcVar4 = (char *)(*(code *)**(undefined8 **)*param_1)();
  local_30 = &QListData::shared_null;
  iVar3 = QMetaObject::indexOfClassInfo(pcVar4);
  if (iVar3 != -1) {
    local_10 = QMetaObject::classInfo((int)pcVar4);
    pcVar4 = (char *)QMetaClassInfo::value();
    QByteArray::QByteArray(aQStack_28,pcVar4,-1);
    QByteArray::split((char)aQStack_28);
    local_18 = local_30;
    local_30 = local_20;
    local_20 = &QListData::shared_null;
    FUN_00241a70();
    FUN_00241a70(&local_20);
    FUN_0021778c(aQStack_28);
  }
  iVar3 = *(int *)(local_38 + 0xc);
  for (lVar7 = local_38 + 0x10 + (long)*(int *)(local_38 + 8) * 8;
      lVar7 != local_38 + 0x10 + (long)iVar3 * 8; lVar7 = lVar7 + 8) {
    puVar1 = local_30 + (long)*(int *)((long)local_30 + 0xc) + 2;
    puVar5 = (undefined8 *)FUN_00382e48(local_30 + (long)*(int *)(local_30 + 1) + 2,puVar1,lVar7,0);
    if (puVar1 == puVar5) {
      pQVar8 = (QObject *)*param_1;
      FUN_00381bc4((QObject *)local_10,lVar7);
      pQVar6 = (QQmlContext *)QQmlEngine::contextForObject((QObject *)*param_1);
      QQmlProperty::QQmlProperty((QQmlProperty *)&local_20,pQVar8,(QString *)local_10,pQVar6);
      FUN_0021a56c((QObject *)local_10);
      local_18 = (undefined8 *)QQmlPropertyPrivate::binding((QQmlProperty *)&local_20);
      if (local_18 == (undefined8 *)0x0) {
        cVar2 = QQmlProperty::isWritable();
        if (cVar2 != '\0') {
          QQmlProperty::read();
          FUN_003b23c4(param_1 + 1,lVar7,(QObject *)local_10);
          QVariant::~QVariant((QVariant *)local_10);
        }
      }
      else {
        *(int *)(local_18 + 1) = *(int *)(local_18 + 1) + 1;
        FUN_003b2588(param_1 + 2,lVar7,&local_18);
      }
      FUN_0022a58c(&local_18);
      QQmlProperty::~QQmlProperty((QQmlProperty *)&local_20);
    }
  }
  FUN_00241a70(&local_30);
  FUN_00241a70(&local_38);
  return;
}

