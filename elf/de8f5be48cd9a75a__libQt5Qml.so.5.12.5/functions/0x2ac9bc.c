// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::Runtime::method_constructWithSpread
// address: 0x2ac9bc
// body: available
// range: 0x2ac9bc-0x2aca57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_constructWithSpread(QV4::ExecutionEngine*, QV4::Value const&, QV4::Value
   const&, QV4::Value*, int) */

undefined8
QV4::Runtime::method_constructWithSpread
          (ExecutionEngine *param_1,Value *param_2,Value *param_3,Value *param_4,int param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  cVar1 = FUN_00218404(param_2);
  if (cVar1 == '\0') {
    uVar2 = ExecutionEngine::throwTypeError(param_1);
  }
  else {
    uStack_8 = *(undefined8 *)(param_1 + 8);
    local_10 = param_1;
    auVar3 = FUN_002ac7f8(&local_10,param_4,param_5);
    if (param_1[0x10] == (ExecutionEngine)0x0) {
      uVar2 = FUN_0022dec8(param_2,auVar3._0_8_,auVar3._8_8_ & 0xffffffff,param_3);
    }
    else {
      uVar2 = 0;
    }
    *(undefined8 *)(local_10 + 8) = uStack_8;
  }
  return uVar2;
}

