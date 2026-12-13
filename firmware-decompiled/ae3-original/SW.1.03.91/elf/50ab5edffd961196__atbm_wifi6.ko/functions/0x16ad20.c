// 功能：功能未能确认；可见对 _mcount、HW_WRITE_REG_BIT 的调用。
// rea decompile_all
// name: atbm_ETF_wifiax_cont_rx_cnt_rst
// address: 0x16ad20
// body: available
// range: 0x16ad20-0x16af77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_ETF_wifiax_cont_rx_cnt_rst(void)

{
  _mcount();
  HW_WRITE_REG_BIT(0xac88058,0x13,0x13,1);
  HW_WRITE_REG_BIT(0xac88058,0x13,0x13,0);
  HW_WRITE_REG_BIT(0xac88058,0x14,0x14,1);
  HW_WRITE_REG_BIT(0xac88058,0x14,0x14,0);
  HW_WRITE_REG_BIT(0xacd0020,0,0,1);
  HW_WRITE_REG_BIT(0xacd0020,0,0,0);
  HW_WRITE_REG_BIT(0xac90044,0x10,0x10,1);
  HW_WRITE_REG_BIT(0xac90044,0x10,0x10,0);
  HW_WRITE_REG_BIT(0xac90308,1,0,3);
  HW_WRITE_REG_BIT(0xac90308,1,0,0);
  HW_WRITE_REG_BIT(0xac80c1c,0xf,0xf,1);
  HW_WRITE_REG_BIT(0xac80c1c,0xf,0xf,0);
  HW_WRITE_REG_BIT(0xa50067c,1,1);
  HW_WRITE_REG_BIT(0xa50067c,1,1,0);
  HW_WRITE_REG_BIT(0xac8005c,0xd,0xd,1);
  HW_WRITE_REG_BIT(0xac8005c,0xd,0xd,0);
  HW_WRITE_REG_BIT(0xac8005c,10,10,1);
  HW_WRITE_REG_BIT(0xac8005c,10,10,0);
  HW_WRITE_REG_BIT(0xac8005c,9,9,1);
  HW_WRITE_REG_BIT(0xac8005c,9,9,0);
  HW_WRITE_REG_BIT(0xac90040,0x15,0x15,1);
  HW_WRITE_REG_BIT(0xac90040,0x15,0x15,0);
  HW_WRITE_REG_BIT(0xac8005c,0xb,0xb,1);
  HW_WRITE_REG_BIT(0xac8005c,0xb,0xb,0);
  return;
}

