// 功能：功能未能确认；可见对 QV4::ExecutionEngine::toVariant、QVariant::toUrl 的调用。
// rea decompile_all
// name: FUN_0032989c
// address: 0x32989c
// body: available
// range: 0x32989c-0x329a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032989c(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  Value *pVVar1;
  long lVar2;
  QUrl *pQVar3;
  undefined8 uVar4;
  QUrl *this;
  QUrl aQStack_38 [8];
  QUrl aQStack_30 [8];
  QUrl aQStack_28 [8];
  Value *local_20;
  undefined8 uStack_18;
  QVariant aQStack_10 [16];
  
  FUN_001c0778(&local_20,param_1);
  if (param_4 != 1) {
    uVar4 = 0;
    goto LAB_003299a0;
  }
  QV4::ExecutionEngine::toVariant(local_20,param_3,true);
  QVariant::toUrl();
  QVariant::~QVariant(aQStack_10);
  pVVar1 = local_20;
  if (((*(long *)(local_20 + 0x3f8) == 0) ||
      (lVar2 = *(long *)(*(long *)(local_20 + 0x3f8) + 8), lVar2 == 0)) ||
     (*(long *)(lVar2 + 8) == 0)) {
    this = aQStack_30;
    QQmlEngine::baseUrl();
    QUrl::resolved(this);
    QUrl::toString(aQStack_10,aQStack_28,0);
    uVar4 = QV4::ExecutionEngine::newString((ExecutionEngine *)pVVar1,(QString *)aQStack_10);
    FUN_001be5ec(aQStack_10);
    QUrl::~QUrl(aQStack_28);
LAB_00329964:
    QUrl::~QUrl(this);
  }
  else {
    pQVar3 = (QUrl *)QV4::ExecutionEngine::callingQmlContext((ExecutionEngine *)local_20);
    pVVar1 = local_20;
    if (pQVar3 != (QUrl *)0x0) {
      this = aQStack_28;
      QQmlContextData::resolvedUrl(pQVar3);
      QUrl::toString(aQStack_10,this,0);
      uVar4 = QV4::ExecutionEngine::newString((ExecutionEngine *)pVVar1,(QString *)aQStack_10);
      FUN_001be5ec(aQStack_10);
      goto LAB_00329964;
    }
    QUrl::toString(aQStack_10,aQStack_38,0);
    uVar4 = QV4::ExecutionEngine::newString((ExecutionEngine *)pVVar1,(QString *)aQStack_10);
    FUN_001be5ec(aQStack_10);
  }
  QUrl::~QUrl(aQStack_38);
LAB_003299a0:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar4;
}

