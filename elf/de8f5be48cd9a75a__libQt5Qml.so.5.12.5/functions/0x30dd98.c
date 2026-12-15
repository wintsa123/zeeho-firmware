// 功能：功能未能确认；可见对 QV4::QmlContext::create、QV4::PersistentValue::set 的调用。
// rea decompile_all
// name: QQmlJavaScriptExpression::evalFunction
// address: 0x30dd98
// body: available
// range: 0x30dd98-0x30dfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJavaScriptExpression::evalFunction(QQmlContextData*, QObject*, QString const&, QString
   const&, unsigned short) */

undefined8
QQmlJavaScriptExpression::evalFunction
          (QQmlContextData *param_1,QObject *param_2,QString *param_3,QString *param_4,
          ushort param_5)

{
  QQmlEnginePrivate *this;
  ExecutionEngine *pEVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  Value *pVVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *local_60;
  QQmlError aQStack_58 [8];
  long local_50;
  undefined8 local_48;
  uint local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined1 local_8;
  
  this = *(QQmlEnginePrivate **)(*(long *)(param_1 + 8) + 8);
  pEVar1 = *(ExecutionEngine **)(*(long *)(param_1 + 8) + 0x10);
  uVar7 = *(undefined8 *)(pEVar1 + 8);
  uVar4 = QV4::QmlContext::create(*(ExecutionContext **)(pEVar1 + 0x408),param_1,param_2);
  local_60 = *(undefined8 **)(pEVar1 + 8);
  *(undefined8 **)(pEVar1 + 8) = local_60 + 1;
  *local_60 = uVar4;
  pVVar5 = (Value *)FUN_002427e8(&local_60);
  local_48 = *(undefined8 *)param_4;
  FUN_001b9930();
  uStack_3c = 0;
  local_38 = *(undefined8 *)param_3;
  local_40 = (uint)param_5;
  FUN_001b9930();
  local_28 = 0;
  local_30 = *(undefined8 *)(pEVar1 + 0x408);
  local_26 = 0;
  local_27 = 1;
  local_24 = 2;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 1;
  if (pVVar5 != (Value *)0x0) {
    QV4::PersistentValue::set((PersistentValue *)&local_20,pEVar1,pVVar5);
  }
  puVar6 = *(undefined8 **)(pEVar1 + 8);
  *(undefined8 **)(pEVar1 + 8) = puVar6 + 1;
  *puVar6 = 0;
  QV4::Script::parse((Script *)&local_48);
  if (pEVar1[0x10] == (ExecutionEngine)0x0) {
    uVar4 = QV4::Script::run((Script *)&local_48,(Value *)0x0);
    *puVar6 = uVar4;
  }
  if (pEVar1[0x10] == (ExecutionEngine)0x0) {
    uVar4 = *puVar6;
  }
  else {
    QV4::ExecutionEngine::catchExceptionAsQmlError();
    QQmlError::description();
    iVar3 = *(int *)(local_50 + 4);
    FUN_001be5ec((QString *)&local_50);
    if (iVar3 == 0) {
      local_50 = QString::fromLatin1_helper("Exception occurred during function evaluation",0x2d);
      QQmlError::setDescription(aQStack_58,(QString *)&local_50);
      FUN_001be5ec((QString *)&local_50);
    }
    iVar3 = QQmlError::line(aQStack_58);
    if (iVar3 == -1) {
      QQmlError::setLine(aQStack_58,(uint)param_5);
    }
    QQmlError::url();
    cVar2 = QUrl::isEmpty();
    QUrl::~QUrl((QUrl *)&local_50);
    if (cVar2 != '\0') {
      QUrl::fromLocalFile(param_4);
      QQmlError::setUrl(aQStack_58,(QUrl *)&local_50);
      QUrl::~QUrl((QUrl *)&local_50);
    }
    QQmlError::setObject(aQStack_58,param_2);
    QQmlEnginePrivate::warning(this,aQStack_58);
    uVar4 = 0;
    QQmlError::~QQmlError(aQStack_58);
  }
  QV4::Script::~Script((Script *)&local_48);
  *(undefined8 *)(pEVar1 + 8) = uVar7;
  return uVar4;
}

