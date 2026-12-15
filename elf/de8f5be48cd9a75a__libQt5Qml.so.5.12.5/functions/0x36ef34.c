// 功能：功能未能确认；可见对 std::__throw_length_error、memcpy 的调用。
// rea decompile_all
// name: FUN_0036ef34
// address: 0x36ef34
// body: available
// range: 0x36ef34-0x36f023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036ef34(long *param_1,ulong param_2)

{
  void *pvVar1;
  void *pvVar2;
  ulong extraout_x1;
  void *__dest;
  void *__src;
  long lVar3;
  void *pvVar4;
  
  if (0x492492492492492 < param_2) {
    std::__throw_length_error("vector::reserve");
    param_2 = extraout_x1;
  }
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 3) * 0x6db6db6db6db6db7) < param_2) {
    pvVar4 = (void *)param_1[1];
    lVar3 = (long)pvVar4 - (long)__src;
    if (param_2 == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = operator_new(param_2 * 0x38);
    }
    __dest = pvVar1;
    for (; pvVar4 != __src; __src = (void *)((long)__src + 0x38)) {
      pvVar2 = (void *)0x0;
      if (__dest != (void *)0x0) {
        pvVar2 = memcpy(__dest,__src,0x38);
      }
      __dest = (void *)((long)pvVar2 + 0x38);
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (long)pvVar1;
    param_1[1] = (long)pvVar1 + lVar3;
    param_1[2] = (long)((long)pvVar1 + param_2 * 0x38);
  }
  return;
}

