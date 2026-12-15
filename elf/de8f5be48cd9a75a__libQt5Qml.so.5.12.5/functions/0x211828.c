// 功能：功能未能确认；可见对 QUrl::toString、QUrl 的调用。
// rea decompile_all
// name: QJSEngine::evaluate
// address: 0x211828
// body: available
// range: 0x211828-0x21197b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSEngine::evaluate(QString const&, QString const&, int) */

void QJSEngine::evaluate(QString *param_1,QString *param_2,int param_3)

{
  long *plVar1;
  ulonglong uVar2;
  QJSValue *in_x8;
  ExecutionEngine *this;
  ulonglong *puVar3;
  undefined8 uVar4;
  QUrl aQStack_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  byte local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined1 local_8;
  
  this = *(ExecutionEngine **)(param_1 + 0x10);
  puVar3 = *(ulonglong **)(this + 8);
  *(ulonglong **)(this + 8) = puVar3 + 1;
  *puVar3 = 0;
  uVar4 = *(undefined8 *)(this + 0x408);
  FUN_002116dc(aQStack_58,param_3);
  QUrl::toString(&local_50,aQStack_58,0);
  local_48 = local_50;
  FUN_001b9930();
  uStack_3c = 0;
  local_38 = *(undefined8 *)param_2;
  FUN_001b9930();
  local_28 = 0;
  local_27 = 0;
  local_26 = 0;
  local_24 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_30 = uVar4;
  FUN_001be5ec(&local_50);
  QUrl::~QUrl(aQStack_58);
  local_28 = 0;
  if (*(long *)this == 0) {
    plVar1 = *(long **)(this + 0x3f0);
    if (plVar1 == (long *)0x0) goto LAB_00211900;
  }
  else {
    plVar1 = *(long **)(*(long *)this + 0x18);
  }
  local_28 = *(byte *)(*plVar1 + 0x2c) & 1;
LAB_00211900:
  local_27 = 1;
  QV4::Script::parse((Script *)&local_48);
  if (this[0x10] == (ExecutionEngine)0x0) {
    uVar2 = QV4::Script::run((Script *)&local_48,(Value *)0x0);
    *puVar3 = uVar2;
  }
  if (this[0x10] != (ExecutionEngine)0x0) {
    uVar2 = QV4::ExecutionEngine::catchException(this,(QVector *)0x0);
    *puVar3 = uVar2;
  }
  QJSValue::QJSValue(in_x8,this,*puVar3);
  QV4::Script::~Script((Script *)&local_48);
  *(ulonglong **)(this + 8) = puVar3;
  return;
}

