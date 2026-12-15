// 功能：功能未能确认；可见对 _mcount、HW_WRITE_REG_BIT 的调用。
// rea decompile_all
// name: atbm_ETF_SingleToneEnable
// address: 0x168f40
// body: available
// range: 0x168f40-0x1691bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_ETF_SingleToneEnable(void)

{
  _mcount();
  HW_WRITE_REG_BIT(0xacb8998,1,0);
  if (*(int *)(g_hw_priv + 0x1440) == 0x5a) {
    HW_WRITE_REG_BIT(0xacb8a00,0xb,0,0);
    HW_WRITE_REG_BIT(0xacb8a00,0x17,0xc,0);
    HW_WRITE_REG_BIT(0xacb8a04,0xb,0,0);
    HW_WRITE_REG_BIT(0xacb8a04,0x17,0xc,0);
    HW_WRITE_REG_BIT(0xacb8a08,0xb,0,0);
    HW_WRITE_REG_BIT(0xacb8a08,0x17,0xc,0);
    HW_WRITE_REG_BIT(0xacb8a0c,2,0);
    HW_WRITE_REG_BIT(0xacb8a0c,5,3,2);
    HW_WRITE_REG_BIT(0xacb8a10,2,0);
    HW_WRITE_REG_BIT(0xacb8a10,5,3,2);
    atbm_cronus_PHY_RF_TX_Cal_Force_Set(0xf,Power_LUT_force_Addr,Power_LUT_Basic_Addr);
    HW_WRITE_REG_BIT(0xacb8004,0x15,0x14,1);
    HW_WRITE_REG_BIT(0xacb8004,0x10,0x10,1);
    HW_WRITE_REG_BIT(0xacb8004,10,10,1);
    HW_WRITE_REG_BIT(0xacb8900,3,3,1);
    return;
  }
  HW_WRITE_REG_BIT(0xacb8a00,0xb,0,0);
  HW_WRITE_REG_BIT(0xacb8a00,0x17,0xc,0);
  HW_WRITE_REG_BIT(0xacb8a04,0xb,0,0);
  HW_WRITE_REG_BIT(0xacb8a08,0xb,0,0);
  HW_WRITE_REG_BIT(0xacb8a0c,2,0);
  HW_WRITE_REG_BIT(0xacb8a10,2,0);
  atbm_ETF_OceanusChip_PHY_RF_TX_Force_Set(0xd,1);
  HW_WRITE_REG_BIT(0xacb8004,0x16,0x15,2);
  HW_WRITE_REG_BIT(0xacb8004,0x11,0x11,1);
  HW_WRITE_REG_BIT(0xacb8004,0xb,0xb,1);
  return;
}

