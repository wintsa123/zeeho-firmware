// 功能：功能未能确认；可见对 newBinding、QQmlContext::engine 的调用。
// rea decompile_all
// name: QQmlBinding::create
// address: 0x311894
// body: available
// range: 0x311894-0x311ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBinding::create(QQmlPropertyData const*, QQmlScriptString const&, QObject*, QQmlContext*) */

QQmlJavaScriptExpression *
QQmlBinding::create(QQmlPropertyData *param_1,QQmlScriptString *param_2,QObject *param_3,
                   QQmlContext *param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  QQmlEnginePrivate *pQVar5;
  QQmlJavaScriptExpression *this;
  long lVar6;
  undefined8 uVar7;
  QObject *pQVar8;
  ExecutionContext *pEVar9;
  QQmlContextData *pQVar10;
  Function *pFVar11;
  undefined8 uVar12;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if (param_4 == (QQmlContext *)0x0) {
    this = (QQmlJavaScriptExpression *)newBinding((QQmlEnginePrivate *)0x0,param_1);
  }
  else {
    lVar4 = QQmlContext::engine(param_4);
    if (lVar4 == 0) {
      pQVar5 = (QQmlEnginePrivate *)0x0;
    }
    else {
      lVar4 = QQmlContext::engine(param_4);
      pQVar5 = *(QQmlEnginePrivate **)(lVar4 + 8);
    }
    this = (QQmlJavaScriptExpression *)newBinding(pQVar5,param_1);
    if ((param_4 != (QQmlContext *)0x0) && (cVar3 = QQmlContext::isValid(param_4), cVar3 == '\0')) {
      return this;
    }
  }
  lVar4 = *(long *)param_2;
  if (param_4 == (QQmlContext *)0x0) {
    if (*(QQmlContext **)(lVar4 + 8) == (QQmlContext *)0x0) {
      return this;
    }
    cVar3 = QQmlContext::isValid(*(QQmlContext **)(lVar4 + 8));
    if (cVar3 == '\0') {
      return this;
    }
  }
  local_10 = &QArrayData::shared_null;
  pQVar10 = *(QQmlContextData **)(*(long *)(*(QQmlContext **)(lVar4 + 8) + 8) + 0x70);
  lVar6 = QQmlContext::engine(*(QQmlContext **)(lVar4 + 8));
  if (*(long *)(lVar6 + 8) != 0 && pQVar10 != (QQmlContextData *)0x0) {
    QQmlContextData::urlString();
    if (*(int *)((long)local_8 + 4) == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = *(long *)(pQVar10 + 0x28) != 0;
    }
    FUN_001be5ec(&local_8);
    if (bVar2) {
      QQmlContextData::urlString();
      puVar1 = local_10;
      local_10 = local_8;
      local_8 = puVar1;
      FUN_001be5ec(&local_8);
      if (*(int *)(lVar4 + 0x20) != -1) {
        pFVar11 = *(Function **)
                   (*(long *)(*(long *)(pQVar10 + 0x28) + 0x60) +
                   *(long *)(*(long *)(*(long *)(pQVar10 + 0x28) + 0x60) + 0x10) +
                   (long)*(int *)(lVar4 + 0x20) * 8);
        goto LAB_003119e4;
      }
    }
  }
  pFVar11 = (Function *)0x0;
LAB_003119e4:
  setNotifyOnValueChanged(SUB81(this,0));
  if (param_4 == (QQmlContext *)0x0) {
    param_4 = *(QQmlContext **)(lVar4 + 8);
  }
  QQmlJavaScriptExpression::setContext(this,*(QQmlContextData **)(*(long *)(param_4 + 8) + 0x70));
  if (param_3 == (QObject *)0x0) {
    param_3 = *(QObject **)(lVar4 + 0x10);
  }
  FUN_003132c8(this,param_3);
  if (pFVar11 == (Function *)0x0) {
    local_8 = *(undefined8 **)(lVar4 + 0x18);
    FUN_001b9930();
    pQVar8 = (QObject *)(*(ulong *)(this + 8) & 0xfffffffffffffffc);
    if (((uint)*(ulong *)(this + 8) >> 1 & 1) != 0) {
      pQVar8 = *(QObject **)pQVar8;
    }
    QQmlJavaScriptExpression::createQmlBinding
              (this,*(QQmlContextData **)(this + 0x20),pQVar8,(QString *)&local_8,
               (QString *)&local_10,*(ushort *)(lVar4 + 0x24));
    FUN_001be5ec((QString *)&local_8);
  }
  else {
    pQVar8 = (QObject *)(*(ulong *)(this + 8) & 0xfffffffffffffffc);
    lVar4 = *(long *)(*(long *)(*(long *)(this + 0x20) + 8) + 0x10);
    uVar12 = *(undefined8 *)(lVar4 + 8);
    if (((uint)*(ulong *)(this + 8) >> 1 & 1) != 0) {
      pQVar8 = *(QObject **)pQVar8;
    }
    uVar7 = QV4::QmlContext::create(*(ExecutionContext **)(lVar4 + 0x408),pQVar10,pQVar8);
    pEVar9 = *(ExecutionContext **)(lVar4 + 8);
    *(ExecutionContext **)(lVar4 + 8) = pEVar9 + 8;
    *(undefined8 *)pEVar9 = uVar7;
    cVar3 = FUN_001c05cc(pEVar9);
    if (cVar3 == '\0') {
      pEVar9 = (ExecutionContext *)0x0;
    }
    QQmlJavaScriptExpression::setupFunction(this,pEVar9,pFVar11);
    *(undefined8 *)(lVar4 + 8) = uVar12;
  }
  FUN_001be5ec((QString *)&local_10);
  return this;
}

