// 功能：QQmlJavaScriptExpression：创建 QmlBinding。
// rea decompile_all
// name: QQmlJavaScriptExpression::createQmlBinding
// address: 0x30dfb0
// body: available
// range: 0x30dfb0-0x30e10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJavaScriptExpression::createQmlBinding(QQmlContextData*, QObject*, QString const&, QString
   const&, unsigned short) */

void __thiscall
QQmlJavaScriptExpression::createQmlBinding
          (QQmlJavaScriptExpression *this,QQmlContextData *param_1,QObject *param_2,QString *param_3
          ,QString *param_4,ushort param_5)

{
  QQmlEnginePrivate *this_00;
  ExecutionEngine *pEVar1;
  char cVar2;
  undefined8 uVar3;
  Value *pVVar4;
  QQmlError *this_01;
  ExecutionContext *pEVar5;
  undefined8 uVar6;
  undefined8 *local_50;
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
  Function *local_10;
  undefined1 local_8;
  
  this_00 = *(QQmlEnginePrivate **)(*(long *)(param_1 + 8) + 8);
  pEVar1 = *(ExecutionEngine **)(*(long *)(param_1 + 8) + 0x10);
  uVar6 = *(undefined8 *)(pEVar1 + 8);
  uVar3 = QV4::QmlContext::create(*(ExecutionContext **)(pEVar1 + 0x408),param_1,param_2);
  local_50 = *(undefined8 **)(pEVar1 + 8);
  *(undefined8 **)(pEVar1 + 8) = local_50 + 1;
  *local_50 = uVar3;
  pVVar4 = (Value *)FUN_002427e8(&local_50);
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
  local_10 = (Function *)0x0;
  local_8 = 1;
  if (pVVar4 != (Value *)0x0) {
    QV4::PersistentValue::set((PersistentValue *)&local_20,pEVar1,pVVar4);
  }
  QV4::Script::parse((Script *)&local_48);
  if (pEVar1[0x10] == (ExecutionEngine)0x0) {
    pEVar5 = (ExecutionContext *)FUN_002427e8(&local_50);
    setupFunction(this,pEVar5,local_10);
  }
  else {
    this_01 = (QQmlError *)delayedError(this);
    FUN_0030d498(this_01,pEVar1);
    QQmlError::setObject(this_01,param_2);
    cVar2 = FUN_0030d3e4(this_01,this_00);
    if (cVar2 == '\0') {
      QQmlEnginePrivate::warning(this_00,this_01);
    }
  }
  QV4::Script::~Script((Script *)&local_48);
  *(undefined8 *)(pEVar1 + 8) = uVar6;
  return;
}

