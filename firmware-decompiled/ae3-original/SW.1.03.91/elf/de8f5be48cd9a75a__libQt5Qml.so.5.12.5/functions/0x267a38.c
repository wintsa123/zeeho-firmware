// 功能：功能未能确认；可见对 qt_v4ResolvePendingBreakpointsHook、QV4::ExecutionEngine::checkStackLimits 的调用。
// rea decompile_all
// name: FUN_00267a38
// address: 0x267a38
// body: available
// range: 0x267a38-0x267b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00267a38(long param_1,ExecutionEngine *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  undefined1 *local_38 [7];
  
  qt_v4ResolvePendingBreakpointsHook();
  if ((*(ulong *)(param_2 + 0x294) < *(ulong *)(param_2 + 8)) ||
     (QV4::ExecutionEngine::maxCallDepth <= *(int *)(param_2 + 0x290))) {
    local_38[0] = QV4::ExecutionEngine::checkStackLimits()::{lambda()#1}::operator()()::
                  qstring_literal;
    QV4::ExecutionEngine::throwRangeError(param_2,(QString *)local_38);
    FUN_001be5ec((QString *)local_38);
    uVar1 = 0;
  }
  else {
    *(int *)(param_2 + 0x290) = *(int *)(param_2 + 0x290) + 1;
    plVar2 = *(long **)(param_1 + 0x18);
    if (plVar2[3] == 0) {
      if (((param_2[0x458] == (ExecutionEngine)0x0) || ((*(byte *)(*plVar2 + 0x2c) >> 2 & 1) != 0))
         || (*(int *)((long)plVar2 + 0x34) < *(int *)(param_2 + 0x488))) {
        *(int *)((long)plVar2 + 0x34) = *(int *)((long)plVar2 + 0x34) + 1;
      }
      else {
        FUN_002b1e8c(local_38,plVar2);
        FUN_002b1ee4(local_38);
        FUN_002b1e18(local_38);
      }
    }
    if ((code *)plVar2[3] == (code *)0x0) {
      uVar1 = FUN_00264e08(param_1,param_2,plVar2[2]);
    }
    else {
      uVar1 = (*(code *)plVar2[3])(param_1,param_2);
    }
    *(int *)(param_2 + 0x290) = *(int *)(param_2 + 0x290) + -1;
  }
  return uVar1;
}

