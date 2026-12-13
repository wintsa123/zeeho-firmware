// 功能：功能未能确认；可见对 QQmlProperty::type、signalIndex 的调用。
// rea decompile_all
// name: QQmlPropertyPrivate::takeSignalExpression
// address: 0x2cb298
// body: available
// range: 0x2cb298-0x2cb3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cb2d8 to 0x1c03c0 FUN_001c03c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2cb38c to 0x1b1500 QQmlBoundSignal::takeExpression (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::takeSignalExpression(QQmlProperty const&, QQmlBoundSignalExpression*) */

void QQmlPropertyPrivate::takeSignalExpression
               (QQmlProperty *param_1,QQmlBoundSignalExpression *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  QObject *pQVar6;
  QObject *pQVar7;
  QQmlBoundSignal *this;
  QQmlEngine *pQVar8;
  
  uVar3 = QQmlProperty::type(param_1);
  if ((uVar3 & 2) == 0) {
    if (param_2 != (QQmlBoundSignalExpression *)0x0) {
      FUN_001c03c0(param_2 + 0x50);
      return;
    }
  }
  else {
    uVar4 = FUN_001c2f98(*(long *)param_1 + 0x28);
    lVar5 = FUN_001c05e8(uVar4,param_2 != (QQmlBoundSignalExpression *)0x0);
    if (lVar5 != 0) {
      for (this = *(QQmlBoundSignal **)(lVar5 + 0x40); this != (QQmlBoundSignal *)0x0;
          this = *(QQmlBoundSignal **)(this + 0x28)) {
        iVar2 = *(int *)(this + 0x18);
        iVar1 = signalIndex(*(QQmlPropertyPrivate **)param_1);
        if (iVar2 >> 5 == iVar1) goto LAB_002cb37c;
      }
      if (param_2 != (QQmlBoundSignalExpression *)0x0) {
        iVar2 = signalIndex(*(QQmlPropertyPrivate **)param_1);
        pQVar6 = (QObject *)FUN_001c2f98(*(long *)param_1 + 0x28);
        pQVar7 = (QObject *)FUN_001c2f98(*(long *)param_1 + 0x28);
        pQVar8 = *(QQmlEngine **)(*(long *)(param_2 + 0x20) + 8);
        this = operator_new(0x40);
        QQmlBoundSignal::QQmlBoundSignal(this,pQVar6,iVar2,pQVar7,pQVar8);
LAB_002cb37c:
        QQmlBoundSignal::takeExpression(this,param_2);
        return;
      }
    }
  }
  return;
}

