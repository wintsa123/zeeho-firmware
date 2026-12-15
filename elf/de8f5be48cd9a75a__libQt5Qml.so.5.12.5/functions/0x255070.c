// 功能：功能未能确认；可见对 QMetaObject::indexOfSignal、QMetaObject::indexOfSlot 的调用。
// rea decompile_all
// name: FUN_00255070
// address: 0x255070
// body: available
// range: 0x255070-0x2553df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255070(long param_1,long *param_2,undefined8 *param_3,QString *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QObject *pQVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  ExecutionEngine *pEVar10;
  StringOrSymbol *pSVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_48 [8];
  undefined1 local_40 [2] [16];
  QString local_20 [32];
  
  if (((DAT_004039a0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_004039a0), iVar3 != 0)) {
    DAT_004039a8 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
    __cxa_guard_release(&DAT_004039a0);
  }
  if (((DAT_004039b0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_004039b0), iVar3 != 0)) {
    DAT_004039b8 = QMetaObject::indexOfSignal((char *)&QObject::staticMetaObject);
    __cxa_guard_release(&DAT_004039b0);
  }
  if (((DAT_004039c0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_004039c0), iVar3 != 0)) {
    DAT_004039c8 = QMetaObject::indexOfSlot((char *)&QObject::staticMetaObject);
    __cxa_guard_release(&DAT_004039c0);
  }
  pQVar6 = (QObject *)FUN_002427c4(*param_2 + 0x18);
  if (pQVar6 != (QObject *)0x0) {
    cVar2 = FUN_00242774();
    if (cVar2 == '\0') {
      plVar7 = (long *)(*(code *)**(undefined8 **)pQVar6)(pQVar6);
      lVar8 = *plVar7;
      iVar3 = QMetaObject::propertyCount();
      if (*(int *)(param_1 + 0x14) < iVar3) {
        pEVar10 = *(ExecutionEngine **)(*(long *)*param_2 + 8);
        uVar12 = *(undefined8 *)(pEVar10 + 8);
        QMetaObject::property((int)plVar7);
        uVar9 = QMetaProperty::name();
        FUN_001be5a8(local_20,uVar9,0xffffffff);
        uVar9 = QV4::ExecutionEngine::newString(pEVar10,local_20);
        pSVar11 = *(StringOrSymbol **)(pEVar10 + 8);
        *(StringOrSymbol **)(pEVar10 + 8) = pSVar11 + 8;
        *(undefined8 *)pSVar11 = uVar9;
        FUN_001be5ec(local_20);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        if (param_4 != (QString *)0x0) {
          FUN_001d5fb8(local_20,0);
          *param_4 = local_20[0];
        }
        if (param_3 != (undefined8 *)0x0) {
          FUN_00259f00(local_20);
          FUN_002f76b0(local_20,local_40);
          uVar9 = QV4::QObjectWrapper::getProperty(pEVar10,pQVar6,(QQmlPropertyData *)local_20);
          *param_3 = uVar9;
        }
        QV4::StringOrSymbol::toPropertyKey(pSVar11);
        *(undefined8 *)(pEVar10 + 8) = uVar12;
        return;
      }
      iVar4 = QMetaObject::methodCount();
      while (*(int *)(param_1 + 0x14) < iVar3 + iVar4) {
        iVar1 = *(int *)(param_1 + 0x14) - iVar3;
        auVar13 = QMetaObject::method((int)plVar7);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        local_40[0] = auVar13;
        iVar5 = QMetaMethod::access();
        if ((iVar5 != 0) &&
           ((lVar8 == 0 && plVar7 != &QObject::staticMetaObject ||
            (((DAT_004039c8 != iVar1 && (DAT_004039a8 != iVar1)) && (DAT_004039b8 != iVar1)))))) {
          pEVar10 = *(ExecutionEngine **)(*(long *)*param_2 + 8);
          uVar12 = *(undefined8 *)(pEVar10 + 8);
          QMetaMethod::name();
          FUN_00259b78(local_20,auStack_48);
          uVar9 = QV4::ExecutionEngine::newString(pEVar10,local_20);
          pSVar11 = *(StringOrSymbol **)(pEVar10 + 8);
          *(StringOrSymbol **)(pEVar10 + 8) = pSVar11 + 8;
          *(undefined8 *)pSVar11 = uVar9;
          FUN_001be5ec(local_20);
          FUN_001b9960(auStack_48);
          if (param_4 != (QString *)0x0) {
            FUN_001d5fb8(local_20,0);
            *param_4 = local_20[0];
          }
          if (param_3 != (undefined8 *)0x0) {
            FUN_00259f00(local_20);
            FUN_002f84b0(local_20,local_40);
            uVar9 = QV4::QObjectWrapper::getProperty(pEVar10,pQVar6,(QQmlPropertyData *)local_20);
            *param_3 = uVar9;
          }
          QV4::StringOrSymbol::toPropertyKey(pSVar11);
          *(undefined8 *)(pEVar10 + 8) = uVar12;
          return;
        }
      }
    }
  }
  FUN_00237f24(param_1,param_2,param_3,param_4);
  return;
}

