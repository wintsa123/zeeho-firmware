// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_ETF_TxConfigShow
// address: 0x16b428
// body: available
// range: 0x16b428-0x16b81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_ETF_TxConfigShow(undefined4 *param_1)

{
  _mcount();
  printk(&DAT_002c2aa0,atbm_log,*param_1);
  printk(&DAT_002c2ac0,atbm_log,param_1[1]);
  printk(&DAT_002c2ae8,atbm_log,param_1[2]);
  printk(&DAT_002c2b10,atbm_log,param_1[3]);
  printk(&DAT_002c2b38,atbm_log,param_1[4]);
  printk(&DAT_002c2b58,atbm_log,param_1[5]);
  printk(&DAT_002c2b80,atbm_log,param_1[6]);
  printk(&DAT_002c2ba0,atbm_log,param_1[7]);
  printk(&DAT_002c2bc0,atbm_log,param_1[8]);
  printk(&DAT_002c2be8,atbm_log,param_1[9]);
  printk(&DAT_002c2c08,atbm_log,param_1[10]);
  printk(&DAT_002c2c30,atbm_log,param_1[0xb]);
  printk(&DAT_002c2c58,atbm_log,param_1[0xc]);
  printk(&DAT_002c2c80,atbm_log,param_1[0xd]);
  printk(&DAT_002c2ca8,atbm_log,param_1[0xe]);
  printk(&DAT_002c2cc8,atbm_log,param_1[0xf]);
  printk(&DAT_002c2cf8,atbm_log,param_1[0x10]);
  printk(&DAT_002c2d18,atbm_log,param_1[0x11]);
  printk(&DAT_002c2d38,atbm_log,param_1[0x12]);
  printk(&DAT_002c2d60,atbm_log,param_1[0x13]);
  printk(&DAT_002c2d88,atbm_log,param_1[0x14]);
  printk(&DAT_002c2db0,atbm_log,param_1[0x15]);
  printk(&DAT_002c2dd0,atbm_log,param_1[0x16]);
  printk(&DAT_002c2df0,atbm_log,param_1[0x17]);
  printk(&DAT_002c2e18,atbm_log,param_1[0x18]);
  printk(&DAT_002c2e38,atbm_log,param_1[0x19]);
  printk(&DAT_002c2e60,atbm_log,param_1[0x1a]);
  printk(&DAT_002c2e88,atbm_log,param_1[0x1b]);
  printk(&DAT_002c2eb0,atbm_log,param_1[0x1c]);
  printk(&DAT_002c2ed8,atbm_log,param_1[0x1d]);
  printk(&DAT_002c2ef8,atbm_log,param_1[0x1e]);
  printk(&DAT_002c2f20,atbm_log,param_1[0x1f]);
  printk(&DAT_002c2f48,atbm_log,param_1[0x20]);
  printk(&DAT_002c2f70,atbm_log,param_1[0x21]);
  printk(&DAT_002c2f98,atbm_log,param_1[0x22]);
  printk(&DAT_002c2fc0,atbm_log,param_1[0x23]);
  printk(&DAT_002c2fe8,atbm_log,param_1[0x24]);
  printk(&DAT_002c3010,atbm_log,param_1[0x25]);
  printk(&DAT_002c3038,atbm_log,param_1[0x26]);
  printk(&DAT_002c3060,atbm_log,param_1[0x27]);
  printk(&DAT_002c3088,atbm_log,param_1[0x28]);
  printk(&DAT_002c30b0,atbm_log,param_1[0x29]);
  printk(&DAT_002c30e0,atbm_log,param_1[0x2a]);
  printk(&DAT_002c3108,atbm_log,param_1[0x2b]);
  printk(&DAT_002c3130,atbm_log,param_1[0x2c]);
  printk(&DAT_002c3158,atbm_log,param_1[0x2d]);
  printk(&DAT_002c3188,atbm_log,param_1[0x2e]);
  printk(&DAT_002c31b0,atbm_log,param_1[0x2f]);
  printk(&DAT_002c31d8,atbm_log,param_1[0x30]);
  printk(&DAT_002c3200,atbm_log,param_1[0x31]);
  printk(&DAT_002c3220,atbm_log,param_1[0x32]);
  printk(&DAT_002c3240,atbm_log,param_1[0x33]);
  printk(&DAT_002c3260,atbm_log,param_1[0x34]);
  printk(&DAT_002c3280,atbm_log,param_1[0x35]);
  printk(&DAT_002c32a0,atbm_log,param_1[0x36]);
  printk(&DAT_002c32c0,atbm_log,param_1[0x37]);
  printk(&DAT_002c32e8,atbm_log,param_1[0x38]);
  printk(&DAT_002c3310,atbm_log,param_1[0x39]);
  printk(&DAT_002c3338,atbm_log,param_1[0x3a]);
  printk(&DAT_002c3360,atbm_log,param_1[0x3b]);
  printk(&DAT_002c3388,atbm_log,param_1[0x3c]);
  return;
}

