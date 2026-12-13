// 功能：功能未能确认；可见对 lambda、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_002524dc
// address: 0x2524dc
// body: available
// range: 0x2524dc-0x2525ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002524dc(Value *param_1,undefined8 *param_2)

{
  char cVar1;
  FunctionObject *pFVar2;
  long lVar3;
  code *pcVar4;
  ExecutionEngine *pEVar5;
  long *plVar6;
  undefined1 *local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  cVar1 = FUN_00212538();
  if (cVar1 != '\0') {
    pEVar5 = *(ExecutionEngine **)(**(long **)param_1 + 8);
    uStack_28 = *(undefined8 *)(pEVar5 + 8);
    plVar6 = *(long **)(pEVar5 + 8);
    *(long **)(pEVar5 + 8) = plVar6 + 1;
    local_30 = pEVar5;
    pFVar2 = QV4::Value::as<QV4::FunctionObject>(param_1);
    if (pFVar2 == (FunctionObject *)0x0) {
      lVar3 = 0;
    }
    else {
      lVar3 = *(long *)pFVar2;
    }
    *plVar6 = lVar3;
    cVar1 = FUN_001c05cc(plVar6);
    if (cVar1 != '\0') {
      FUN_00214e20(auStack_20,&local_30,1,0,0);
      *puStack_8 = **(undefined8 **)(pEVar5 + 0x2ac);
      *local_10 = *param_2;
      pcVar4 = (code *)((long *)*plVar6)[5];
      if (pcVar4 == (code *)0x0) {
        local_38 = const::{lambda()#1}::operator()()::qstring_literal;
        QV4::ExecutionEngine::throwTypeError
                  (*(ExecutionEngine **)(*(long *)*plVar6 + 8),(QString *)&local_38);
        FUN_001be5ec((QString *)&local_38);
      }
      else {
        (*pcVar4)(plVar6,puStack_8,local_10,local_18);
      }
      if (local_30[0x10] != (ExecutionEngine)0x0) {
        QV4::ExecutionEngine::catchException(local_30,(QVector *)0x0);
      }
    }
    *(undefined8 *)(local_30 + 8) = uStack_28;
  }
  return;
}

