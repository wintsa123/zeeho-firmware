// 功能：功能未能确认；可见对 lambda、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0024337c
// address: 0x24337c
// body: available
// range: 0x24337c-0x2434ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024337c(undefined8 param_1,undefined8 param_2,Value *param_3,int param_4)

{
  char cVar1;
  undefined8 uVar2;
  FunctionObject *pFVar3;
  FunctionObject *pFVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  undefined1 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (1 < param_4) {
    cVar1 = FUN_00212538(param_3 + 8);
    if (cVar1 != '\0') {
      pFVar3 = QV4::Value::as<QV4::FunctionObject>(param_3);
      if (param_4 == 3) {
        pFVar4 = QV4::Value::as<QV4::FunctionObject>(param_3 + 0x10);
      }
      else {
        pFVar4 = pFVar3;
      }
      if ((((pFVar3 != (FunctionObject *)0x0) && (*(long *)(*(long *)pFVar3 + 0x30) != 0)) &&
          (pFVar4 != (FunctionObject *)0x0)) && (*(long *)(*(long *)pFVar4 + 0x30) != 0)) {
        auVar6 = FUN_002431c0(&local_10,param_3 + 8);
        if (local_10[0x10] == (ExecutionEngine)0x0) {
          pcVar5 = (code *)(*(long **)pFVar3)[6];
          if (pcVar5 == (code *)0x0) {
            local_18 = const::{lambda()#1}::operator()()::qstring_literal;
            uVar2 = QV4::ExecutionEngine::throwTypeError
                              (*(ExecutionEngine **)(**(long **)pFVar3 + 8),(QString *)&local_18);
            FUN_001be5ec((QString *)&local_18);
          }
          else {
            uVar2 = (*pcVar5)(pFVar3,auVar6._0_8_,auVar6._8_8_ & 0xffffffff,pFVar4);
          }
        }
        else {
          uVar2 = 0;
        }
        goto LAB_00243464;
      }
    }
  }
  uVar2 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_00243464:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}

