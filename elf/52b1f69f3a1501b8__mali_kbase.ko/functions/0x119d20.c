// 功能：功能未能确认；可见对 _mcount、__mutex_init 的调用。
// rea decompile_all
// name: kbase_mem_evictable_init
// address: 0x119d20
// body: available
// range: 0x119d20-0x119d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_mem_evictable_init(long param_1)

{
  _mcount();
  *(long *)(param_1 + 0x1fca8) = param_1 + 0x1fca8;
  *(long *)(param_1 + 0x1fcb0) = param_1 + 0x1fca8;
  __mutex_init(param_1 + 0x20850,"&kctx->jit_evict_lock",&DAT_00156c98);
  *(undefined8 *)(param_1 + 0x1fc80) = 0;
  *(code **)(param_1 + 0x1fc68) = FUN_00118fa0;
  *(code **)(param_1 + 0x1fc70) = FUN_00119010;
  *(undefined4 *)(param_1 + 0x1fc78) = 2;
  register_shrinker(param_1 + 0x1fc68);
  return 0;
}

