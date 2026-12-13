// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: FUN_00177bc8
// address: 0x177bc8
// body: available
// range: 0x177bc8-0x177c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00177bc8(long param_1)

{
  char cVar1;
  
  _mcount();
  _raw_spin_lock_bh(param_1 + 0x8f8);
  if (*(short *)(param_1 + 0x924) != -1) {
    *(undefined8 *)(param_1 + 0x908) = 0;
    *(undefined2 *)(param_1 + 0x924) = 0xffff;
    *(undefined4 *)(param_1 + 0x920) = 0xffffffff;
    cVar1 = DAT_002d09ac;
    *(undefined4 *)(param_1 + 0x8fc) = 1;
    *(undefined8 *)(param_1 + 0x918) = 0;
    if (cVar1 == '\0') {
      DAT_002d09ac = '\x01';
      printk(&DAT_002c68a0,atbm_log,"atbm_sdio_release_err_cmd");
    }
    __wake_up(param_1 + 0x930,3,1,0);
  }
  _raw_spin_unlock_bh(param_1 + 0x8f8);
  return;
}

