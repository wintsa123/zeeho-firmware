// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwRangeError、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00264b20
// address: 0x264b20
// body: available
// range: 0x264b20-0x264c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00264b20(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ExecutionEngine *this;
  undefined *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  plVar2 = (long *)FUN_00263864(param_2);
  if (plVar2 != (long *)0x0) {
    if (param_4 == 0) {
      local_8 = (undefined *)0x0;
    }
    else {
      local_8 = (undefined *)*param_3;
    }
    uVar1 = FUN_00262d64(this,(QString *)&local_8);
    if (this[0x10] != (ExecutionEngine)0x0) {
      return 0;
    }
    lVar5 = *plVar2;
    lVar4 = *(long *)(*(long *)(lVar5 + 0x18) + 0x18);
    if (lVar4 != 0) {
      if ((ulong)*(uint *)(lVar5 + 0x20) < (ulong)uVar1 + 1) {
        local_8 = &DAT_00390380;
        uVar3 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_8);
        FUN_001be5ec((QString *)&local_8);
        return uVar3;
      }
      return (long)*(char *)(lVar4 + (ulong)(uVar1 + *(int *)(lVar5 + 0x24)) +
                            *(long *)(lVar4 + 0x10)) & 0xffffffffU | 0x3800000000000;
    }
  }
  uVar3 = QV4::ExecutionEngine::throwTypeError(this);
  return uVar3;
}

