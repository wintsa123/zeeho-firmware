// 功能：功能未能确认；可见对 QQmlContextData::propertyNames、QV4::QObjectWrapper::wrap 的调用。
// rea decompile_all
// name: FUN_00241334
// address: 0x241334
// body: available
// range: 0x241334-0x24156b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00241334(ExecutionEngine *param_1,QQmlContextData *param_2,undefined8 param_3,
            undefined1 *param_4,Value *param_5,Lookup *param_6,undefined8 *param_7,long *param_8)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  long lStack_38;
  undefined8 local_30;
  code *local_28;
  code *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  plVar3 = (long *)QQmlContextData::propertyNames(param_2);
  if ((((*plVar3 == 0) || (*(int *)(*plVar3 + 8) == 0)) ||
      (lVar5 = FUN_002187d0(plVar3,param_3), lVar5 == 0)) ||
     (iVar1 = *(int *)(lVar5 + 8), iVar1 == -1)) {
    uVar4 = 0x2000000000000;
  }
  else if (iVar1 < *(int *)(param_2 + 0xa0)) {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 1;
    }
    if (param_6 == (Lookup *)0x0) {
      if (param_7 != (undefined8 *)0x0) {
        *param_7 = QV4::QQmlContextWrapper::lookupInParentContextHierarchy;
      }
      if (*param_8 != 0) {
        FUN_0030dcac(*param_8,*(long *)(param_2 + 0x98) + (long)iVar1 * 0x30 + 0x28);
      }
      uVar4 = QV4::QObjectWrapper::wrap
                        (param_1,*(QObject **)(*(long *)(param_2 + 0x98) + (long)iVar1 * 0x30 + 8));
    }
    else {
      *(int *)(param_6 + 0x18) = iVar1;
      *(code **)param_6 = QV4::QQmlContextWrapper::lookupIdObject;
      uVar4 = QV4::QQmlContextWrapper::lookupIdObject(param_6,param_1,param_5);
    }
  }
  else {
    lVar5 = QQmlContextData::asQQmlContextPrivate(param_2);
    lVar6 = *param_8;
    if (lVar6 != 0) {
      uVar4 = QQmlContextData::asQQmlContext(param_2);
      FUN_0030e10c(lVar6,uVar4,0xffffffff,iVar1 + *(int *)(lVar5 + 0x80),1);
    }
    lVar6 = (long)iVar1;
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 1;
    }
    iVar1 = QVariant::userType();
    iVar2 = FUN_00242998();
    if (iVar1 == iVar2) {
      local_40 = QQmlContextData::asQQmlContext(param_2);
      local_28 = FUN_002d4684;
      local_30 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_20 = FUN_002d46fc;
      local_8 = 0;
      lStack_38 = lVar6;
      if (DAT_00403974 == 0) {
        QMetaObject::normalizedType("QQmlListProperty<QObject>");
        iVar1 = QMetaType::registerNormalizedType
                          (auStack_48,&DAT_002424ac,&LAB_002425d8,0x40,0x103,0);
        FUN_001b9960(auStack_48);
        DAT_00403974 = iVar1;
      }
      uVar4 = QV4::QmlListWrapper::create(param_1,(QQmlListProperty *)&local_40,DAT_00403974);
    }
    else {
      uVar4 = QV4::ExecutionEngine::fromVariant
                        (param_1,*(QVariant **)
                                  (*(long *)(lVar5 + 0x78) +
                                   (*(int *)(*(long *)(lVar5 + 0x78) + 8) + lVar6) * 8 + 0x10));
    }
  }
  return uVar4;
}

