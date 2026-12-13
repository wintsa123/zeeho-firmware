// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_ctx_sched_init
// address: 0x108d68
// body: available
// range: 0x108d68-0x108dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_ctx_sched_init(long param_1)

{
  _mcount();
  *(char *)(param_1 + 0x29e1) = *(char *)(param_1 + 0x29e0);
  *(short *)(param_1 + 0x26f0) = (short)(1 << (ulong)((int)*(char *)(param_1 + 0x29e0) & 0x1f)) + -1
  ;
  *(undefined8 *)(param_1 + 0x26f8) = 0;
  *(undefined8 *)(param_1 + 0x2700) = 0;
  *(undefined8 *)(param_1 + 0x2708) = 0;
  *(undefined8 *)(param_1 + 10000) = 0;
  *(undefined8 *)(param_1 + 0x2718) = 0;
  *(undefined8 *)(param_1 + 0x2720) = 0;
  *(undefined8 *)(param_1 + 0x2728) = 0;
  *(undefined8 *)(param_1 + 0x2730) = 0;
  *(undefined8 *)(param_1 + 0x2738) = 0;
  *(undefined8 *)(param_1 + 0x2740) = 0;
  *(undefined8 *)(param_1 + 0x2748) = 0;
  *(undefined8 *)(param_1 + 0x2750) = 0;
  *(undefined8 *)(param_1 + 0x2758) = 0;
  *(undefined8 *)(param_1 + 0x2760) = 0;
  *(undefined8 *)(param_1 + 0x2768) = 0;
  *(undefined8 *)(param_1 + 0x2770) = 0;
  return 0;
}

