// 功能：功能未能确认；可见对 ExecutionEngine::catchException、newBlockContext 的调用。
// rea decompile_all
// name: QV4::ExecutionContext::newCatchContext
// address: 0x215f84
// body: available
// range: 0x215f84-0x21603b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionContext::newCatchContext(QV4::CppStackFrame*, int, QV4::Heap::String*) */

undefined8
QV4::ExecutionContext::newCatchContext(CppStackFrame *param_1,int param_2,String *param_3)

{
  char cVar1;
  undefined8 uVar2;
  ExecutionContext *this;
  String *pSVar3;
  Value *pVVar4;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_0021652c(&local_10,*(long *)(param_1 + 0x20) + 8);
  pSVar3 = *(String **)(local_10 + 8);
  *(String **)(local_10 + 8) = pSVar3 + 8;
  *(String **)pSVar3 = param_3;
  uVar2 = ExecutionEngine::catchException(local_10,(QVector *)0x0);
  pVVar4 = *(Value **)(local_10 + 8);
  *(Value **)(local_10 + 8) = pVVar4 + 8;
  *(undefined8 *)pVVar4 = uVar2;
  uVar2 = newBlockContext(param_1,param_2);
  this = *(ExecutionContext **)(local_10 + 8);
  *(ExecutionContext **)(local_10 + 8) = this + 8;
  *(undefined8 *)this = uVar2;
  cVar1 = FUN_001c05cc(pSVar3);
  if (cVar1 == '\0') {
    pSVar3 = (String *)0x0;
  }
  setProperty(this,pSVar3,pVVar4);
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}

