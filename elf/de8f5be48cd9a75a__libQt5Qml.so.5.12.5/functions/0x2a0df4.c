// 功能：功能未能确认；可见对 lambda、throwTypeError 的调用。
// rea decompile_all
// name: QV4::ExecutionEngine::newPromiseObject
// address: 0x2a0df4
// body: available
// range: 0x2a0df4-0x2a0f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionEngine::newPromiseObject(QV4::FunctionObject const*, QV4::PromiseCapability const*)
    */

void __thiscall
QV4::ExecutionEngine::newPromiseObject
          (ExecutionEngine *this,FunctionObject *param_1,PromiseCapability *param_2)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  Object *pOVar4;
  code *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 local_10 [8];
  undefined1 *local_8;
  
  if (*(long *)(this + 0x490) == 0) {
    pvVar2 = operator_new(0x10);
    FUN_0026a7a0(pvVar2,0);
    if (pvVar2 != *(void **)(this + 0x490)) {
      *(void **)(this + 0x490) = pvVar2;
      FUN_002a4410();
    }
  }
  uVar9 = *(undefined8 *)(this + 8);
  lVar6 = **(long **)(this + 0x18);
  uVar10 = *(undefined8 *)(lVar6 + 8);
  lVar3 = FUN_002a6a38();
  plVar8 = *(long **)(lVar6 + 8);
  *(long **)(lVar6 + 8) = plVar8 + 1;
  *plVar8 = lVar3;
  thunk_FUN_0022b9a4();
  lVar3 = *plVar8;
  *(undefined8 *)(lVar6 + 8) = uVar10;
  plVar8 = *(long **)(this + 8);
  *(long **)(this + 8) = plVar8 + 1;
  *plVar8 = lVar3;
  *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)param_2;
  lVar3 = *(long *)(this + 0x420);
  local_8 = (undefined1 *)0x3800000000002;
  FUN_0021c850(local_10,6);
  FUN_002235c4(plVar8,lVar3 + 0x60,(QString *)&local_8,local_10[0]);
  cVar1 = FUN_001c05cc(plVar8);
  if (cVar1 == '\0') {
    plVar8 = (long *)0x0;
  }
  pcVar5 = (code *)(*(long **)param_1)[6];
  if (pcVar5 == (code *)0x0) {
    local_8 = const::{lambda()#1}::operator()()::qstring_literal;
    uVar10 = throwTypeError(*(ExecutionEngine **)(**(long **)param_1 + 8),(QString *)&local_8);
    FUN_001be5ec((QString *)&local_8);
  }
  else {
    uVar10 = (*pcVar5)(param_1,plVar8,1,param_1);
  }
  puVar7 = *(undefined8 **)(this + 8);
  *(undefined8 **)(this + 8) = puVar7 + 1;
  local_8 = (undefined1 *)uVar10;
  pOVar4 = Value::as<QV4::Object>((Value *)&local_8);
  if (pOVar4 == (Object *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined8 *)pOVar4;
  }
  *puVar7 = uVar10;
  *(undefined8 *)(this + 8) = uVar9;
  return;
}

