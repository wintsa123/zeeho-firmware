// 功能：功能未能确认；可见对 _mcount、__kbase_tlstream_jd_gpu_soft_reset 的调用。
// rea decompile_all
// name: FUN_00136e08
// address: 0x136e08
// body: available
// range: 0x136e08-0x136f03 inclusive
// range: 0x136f08-0x136f23 inclusive
// range: 0x136f28-0x136f3b inclusive
// range: 0x136f40-0x136f57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00136e08(long param_1)

{
  uint uVar1;
  undefined1 auStack_50 [40];
  code *local_28;
  char local_10;
  long local_8;
  
  _mcount();
  if (*(int *)(param_1 + 0x2ac8) < 0) {
    __kbase_tlstream_jd_gpu_soft_reset(*(long *)(param_1 + 0x2ad0) + 0x200a0,param_1);
  }
  kbase_reg_write(param_1,0x30,1);
  kbase_reg_write(param_1,0x28,0x100);
  local_10 = '\0';
  local_8 = param_1;
  hrtimer_init(auStack_50,1);
  local_28 = FUN_00136a40;
  hrtimer_start_range_ns(auStack_50,500000000,0,1);
  FUN_00136b58(param_1);
  if (local_10 != '\0') {
    uVar1 = kbase_reg_read(param_1,0x20);
    if ((uVar1 >> 8 & 1) != 0) {
      dev_err(*(undefined8 *)(param_1 + 0x20),
              "Reset interrupt didn\'t reach CPU. Check interrupt assignments.\n");
      return 0xffffffea;
    }
    dev_err(*(undefined8 *)(param_1 + 0x20),
            "Failed to soft-reset GPU (timed out after %d ms), now attempting a hard reset\n",500);
    kbase_reg_write(param_1,0x30,2);
    local_10 = '\0';
    hrtimer_start_range_ns(auStack_50,500000000,0,1);
    FUN_00136b58(param_1);
    if (local_10 != '\0') {
      dev_err(*(undefined8 *)(param_1 + 0x20),
              "Failed to hard-reset the GPU (timed out after %d ms)\n",500);
      return 0xffffffea;
    }
  }
  hrtimer_cancel(auStack_50);
  return 0;
}

