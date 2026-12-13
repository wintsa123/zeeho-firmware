// 功能：功能未能确认；可见对 QQmlJavaScriptExpression::function、QV4::ExecutionEngine::fromVariant 的调用。
// rea decompile_all
// name: QQmlBoundSignalExpression::evaluate
// address: 0x2d5d08
// body: available
// range: 0x2d5d08-0x2d5e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQmlBoundSignalExpression::evaluate(QList<QVariant> const&) */

void __thiscall QQmlBoundSignalExpression::evaluate(QQmlBoundSignalExpression *this,QList *param_1)

{
  long lVar1;
  QQmlEnginePrivate *this_00;
  code *pcVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  CallData *pCVar6;
  long lVar7;
  long lVar8;
  ExecutionEngine *local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  long local_10;
  
  lVar3 = QQmlJavaScriptExpression::function((QQmlJavaScriptExpression *)this);
  if (lVar3 != 0) {
    if (*(long *)(this + 0x20) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x2d5e10);
      (*pcVar2)();
    }
    lVar4 = *(long *)(*(long *)(this + 0x20) + 8);
    lVar3 = 0;
    this_00 = *(QQmlEnginePrivate **)(lVar4 + 8);
    local_30 = *(ExecutionEngine **)(lVar4 + 0x10);
    local_28 = *(undefined8 *)(local_30 + 8);
    *(int *)(this_00 + 0xd8) = *(int *)(this_00 + 0xd8) + 1;
    FUN_00214e20(auStack_20,&local_30,
                 *(int *)(*(long *)param_1 + 0xc) - *(int *)(*(long *)param_1 + 8),0,0);
    while( true ) {
      lVar4 = local_10;
      lVar7 = *(long *)param_1;
      if (*(int *)(lVar7 + 0xc) - *(int *)(lVar7 + 8) <= (int)lVar3) break;
      lVar1 = lVar3 + *(int *)(lVar7 + 8);
      lVar8 = lVar3 * 8;
      lVar3 = lVar3 + 1;
      uVar5 = QV4::ExecutionEngine::fromVariant(local_30,*(QVariant **)(lVar7 + lVar1 * 8 + 0x10));
      *(undefined8 *)(lVar4 + lVar8) = uVar5;
    }
    pCVar6 = (CallData *)FUN_0025a044(auStack_20,0);
    QQmlJavaScriptExpression::evaluate((QQmlJavaScriptExpression *)this,pCVar6,(bool *)0x0);
    QQmlEnginePrivate::dereferenceScarceResources(this_00);
    *(undefined8 *)(local_30 + 8) = local_28;
  }
  return;
}

