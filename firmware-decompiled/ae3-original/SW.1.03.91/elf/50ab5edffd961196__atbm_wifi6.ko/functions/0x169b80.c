// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_ETF_PHY_Cont_Tx_Param_Set
// address: 0x169b80
// body: available
// range: 0x169b80-0x169d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_ETF_PHY_Cont_Tx_Param_Set(long param_1)

{
  _mcount();
  printk(&DAT_002c29b8,atbm_log,*(undefined4 *)(param_1 + 4));
  printk(&DAT_002c29c8,atbm_log,*(undefined4 *)(param_1 + 8));
  printk(&DAT_002c29e0,atbm_log,*(undefined4 *)(param_1 + 0xc));
  printk(&DAT_002c29f8,atbm_log,*(undefined4 *)(param_1 + 0x10));
  printk(&DAT_002c2a10,atbm_log,*(undefined4 *)(param_1 + 0x14));
  printk(&DAT_002c2a28,atbm_log,*(undefined4 *)(param_1 + 0x18));
  printk(&DAT_002c2a40,atbm_log,*(undefined4 *)(param_1 + 0x1c));
  printk(&DAT_002c2a58,atbm_log,*(undefined4 *)(param_1 + 0x20));
  printk(&DAT_002c2a70,atbm_log,*(undefined4 *)(param_1 + 0x24));
  printk(&DAT_002c2a88,atbm_log,*(undefined4 *)(param_1 + 0x2c));
  atbm_direct_write_reg_32(g_hw_priv,0xacd0084,*(undefined4 *)(param_1 + 4));
  atbm_direct_write_reg_32(g_hw_priv,0xacd0088,*(undefined4 *)(param_1 + 8));
  atbm_direct_write_reg_32(g_hw_priv,0xacd008c,*(undefined4 *)(param_1 + 0xc));
  atbm_direct_write_reg_32(g_hw_priv,0xacd0090,*(undefined4 *)(param_1 + 0x10));
  atbm_direct_write_reg_32(g_hw_priv,0xacd0094,*(undefined4 *)(param_1 + 0x14));
  atbm_direct_write_reg_32(g_hw_priv,0xacd0098,*(undefined4 *)(param_1 + 0x18));
  atbm_direct_write_reg_32(g_hw_priv,0xacd009c,*(undefined4 *)(param_1 + 0x1c));
  atbm_direct_write_reg_32(g_hw_priv,0xacd0100,*(undefined4 *)(param_1 + 0x20));
  atbm_direct_write_reg_32(g_hw_priv,0xacd0104,*(undefined4 *)(param_1 + 0x24));
  if (*(int *)(g_hw_priv + 0x1440) == 0x5a) {
    atbm_direct_write_reg_32(g_hw_priv,0xacd010c,*(undefined4 *)(param_1 + 0x2c));
    return;
  }
  HW_WRITE_REG_BIT(0xacb8004,1,0,*(undefined1 *)(param_1 + 0x31));
  HW_WRITE_REG_BIT(0xacb8900,2,1,*(undefined1 *)(param_1 + 0x30));
  return;
}

