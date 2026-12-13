// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// rea decompile_all
// name: FUN_001bf844
// address: 0x1bf844
// body: available
// range: 0x1bf844-0x1bfa43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001bf844(long *param_1,undefined8 param_2,int param_3,int param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  Private *pPVar4;
  QMetaObject *pQVar5;
  int iVar6;
  long *plVar7;
  QObject *pQVar8;
  long lVar9;
  long *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined *local_10 [2];
  
  FUN_001c0778(&local_20,param_1);
  plVar1 = (long *)FUN_001c0d64(param_2);
  plVar7 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar7 + 1;
  if (plVar1 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar1;
  }
  *plVar7 = lVar9;
  local_28 = plVar7;
  lVar2 = FUN_001c0ef4(&local_28);
  if (lVar2 == 0) {
    local_10[0] = &DAT_003823b0;
    uVar3 = QV4::ExecutionEngine::throwTypeError(local_20,(QString *)local_10);
    FUN_001be5ec((QString *)local_10);
    goto LAB_001bf8d4;
  }
  if (param_4 == 0) {
    uVar3 = QV4::ExecutionEngine::throwTypeError(local_20);
    goto LAB_001bf8d4;
  }
  lVar9 = *(long *)(lVar9 + 0x18);
  if (*(int *)(lVar9 + 0x68) == -1) {
    iVar6 = *(int *)(*(long *)(lVar9 + 0x80) + 4);
    if (iVar6 != 0) {
      if (iVar6 < 2) {
        if (iVar6 != 1) goto LAB_001bf9a8;
        FUN_001c2ed8(lVar9 + 0x80);
        lVar9 = *(long *)(lVar9 + 0x80);
        lVar2 = *(long *)(lVar9 + 0x10);
        QV4::ExecutionEngine::toVariant((Value *)local_20,param_3,false);
        std::swap<QVariant::Private>((Private *)(lVar9 + lVar2),(Private *)local_10);
        QVariant::~QVariant((QVariant *)local_10);
        pQVar8 = *(QObject **)(*plVar7 + 0x18);
        pQVar5 = (QMetaObject *)(*(code *)**(undefined8 **)pQVar8)(pQVar8);
        QMetaObject::activate(pQVar8,pQVar5,0,(void **)0x0);
        pQVar8 = *(QObject **)(*plVar7 + 0x18);
        pQVar5 = (QMetaObject *)(*(code *)**(undefined8 **)pQVar8)(pQVar8);
        iVar6 = 1;
      }
      else {
        iVar6 = *(int *)(*param_1 + 0x3c);
        pPVar4 = (Private *)FUN_001c2f48(lVar9 + 0x80,iVar6);
        QV4::ExecutionEngine::toVariant((Value *)local_20,param_3,false);
        std::swap<QVariant::Private>(pPVar4,(Private *)local_10);
        QVariant::~QVariant((QVariant *)local_10);
        pQVar8 = *(QObject **)(*plVar7 + 0x18);
        pQVar5 = (QMetaObject *)(*(code *)**(undefined8 **)pQVar8)(pQVar8);
      }
      QMetaObject::activate(pQVar8,pQVar5,iVar6,(void **)0x0);
    }
  }
LAB_001bf9a8:
  uVar3 = 0;
LAB_001bf8d4:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar3;
}

