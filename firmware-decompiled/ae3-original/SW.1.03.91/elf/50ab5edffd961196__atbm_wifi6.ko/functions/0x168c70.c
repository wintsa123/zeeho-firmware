// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_cronus_init_cfg_rate_power
// address: 0x168c70
// body: available
// range: 0x168c70-0x168d03 inclusive
// range: 0x168d08-0x168d3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_cronus_init_cfg_rate_power(void)

{
  long lVar1;
  long lVar2;
  
  _mcount();
  printk(&DAT_002c2990,atbm_log);
  memset(&rate_txpower_cfg,0,400);
  lVar1 = 0x48;
  lVar2 = 0;
  while( true ) {
    HW_WRITE_REG_BIT((int)lVar2 * 4 + 0xacbe010,7,0,lVar1);
    if (lVar2 + 1 == 0x24) break;
    lVar1 = (long)(char)(&DAT_002ac1f9)[lVar2];
    lVar2 = lVar2 + 1;
  }
  lVar1 = 0x48;
  lVar2 = 0;
  while( true ) {
    HW_WRITE_REG_BIT((int)lVar2 * 4 + 0xacbe0a0,7,0,lVar1);
    if (lVar2 + 1 == 0x24) break;
    lVar1 = (long)(char)(&DAT_002ac221)[lVar2];
    lVar2 = lVar2 + 1;
  }
  return 0;
}

