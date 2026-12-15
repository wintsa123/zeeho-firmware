// 功能：功能未能确认；可见对 std::__throw_length_error、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_001eef90
// address: 0x1eef90
// body: available
// range: 0x1eef90-0x1ef057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eef90(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  
  uVar1 = param_2;
  if (0x1fffffffffffffff < param_2) {
    std::__throw_length_error("vector::reserve");
    uVar1 = extraout_x1;
  }
  __src = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__src >> 3) < uVar1) {
    lVar2 = param_1[1];
    if (uVar1 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x1fffffffffffffff < uVar1) {
        std::__throw_bad_alloc();
        uVar1 = extraout_x1_00;
      }
      __dest = operator_new(uVar1 << 3);
    }
    __n = lVar2 - (long)__src;
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__src,__n);
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = __dest;
    param_1[1] = (void *)((long)__dest + (lVar2 - (long)__src >> 3) * 8);
    param_1[2] = (void *)((long)__dest + param_2 * 8);
  }
  return;
}

