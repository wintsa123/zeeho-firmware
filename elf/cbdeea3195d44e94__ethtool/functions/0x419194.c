// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00419194
// address: 0x419194
// body: available
// range: 0x419194-0x41963b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00419194(undefined8 param_1,long param_2)

{
  fputs("LAN78xx Registers:\n",stdout);
  fputs("------------------\n",stdout);
  fprintf(stdout,"ID_REV       = 0x%08X\n",*(uint *)(param_2 + 0xc));
  fprintf(stdout,"INT_STS      = 0x%08X\n",*(uint *)(param_2 + 0x10));
  fprintf(stdout,"HW_CFG       = 0x%08X\n",*(uint *)(param_2 + 0x14));
  fprintf(stdout,"PMT_CTRL     = 0x%08X\n",*(uint *)(param_2 + 0x18));
  fprintf(stdout,"E2P_CMD      = 0x%08X\n",*(uint *)(param_2 + 0x1c));
  fprintf(stdout,"E2P_DATA     = 0x%08X\n",*(uint *)(param_2 + 0x20));
  fprintf(stdout,"USB_STATUS   = 0x%08X\n",*(uint *)(param_2 + 0x24));
  fprintf(stdout,"VLAN_TYPE    = 0x%08X\n",*(uint *)(param_2 + 0x28));
  fputc(10,stdout);
  fputs("MAC Registers:\n",stdout);
  fputs("--------------\n",stdout);
  fprintf(stdout,"MAC_CR             = 0x%08X\n",*(uint *)(param_2 + 0x2c));
  fprintf(stdout,"MAC_RX             = 0x%08X\n",*(uint *)(param_2 + 0x30));
  fprintf(stdout,"MAC_TX             = 0x%08X\n",*(uint *)(param_2 + 0x34));
  fprintf(stdout,"FLOW               = 0x%08X\n",*(uint *)(param_2 + 0x38));
  fprintf(stdout,"ERR_STS            = 0x%08X\n",*(uint *)(param_2 + 0x3c));
  fprintf(stdout,"MII_ACC            = 0x%08X\n",*(uint *)(param_2 + 0x40));
  fprintf(stdout,"MII_DATA           = 0x%08X\n",*(uint *)(param_2 + 0x44));
  fprintf(stdout,"EEE_TX_LPI_REQ_DLY = 0x%08X\n",*(uint *)(param_2 + 0x48));
  fprintf(stdout,"EEE_TW_TX_SYS      = 0x%08X\n",*(uint *)(param_2 + 0x4c));
  fprintf(stdout,"EEE_TX_LPI_REM_DLY = 0x%08X\n",*(uint *)(param_2 + 0x50));
  fprintf(stdout,"WUCSR              = 0x%08X\n",*(uint *)(param_2 + 0x54));
  fputc(10,stdout);
  fputs("PHY Registers:\n",stdout);
  fputs("--------------\n",stdout);
  fprintf(stdout,"Mode Control = 0x%04X\n",*(uint *)(param_2 + 0x58));
  fprintf(stdout,"Mode Status  = 0x%04X\n",*(uint *)(param_2 + 0x5c));
  fprintf(stdout,"Device identifier1   = 0x%04X\n",*(uint *)(param_2 + 0x60));
  fprintf(stdout,"Device identifier2   = 0x%04X\n",*(uint *)(param_2 + 100));
  fprintf(stdout,"Auto-Neg Advertisement         = 0x%04X\n",*(uint *)(param_2 + 0x68));
  fprintf(stdout,"Auto-Neg Link Partner Ability  = 0x%04X\n",*(uint *)(param_2 + 0x6c));
  fprintf(stdout,"Auto-Neg Expansion      = 0x%04X\n",*(uint *)(param_2 + 0x70));
  fprintf(stdout,"Auto-Neg Next Page TX   = 0x%04X\n",*(uint *)(param_2 + 0x74));
  fprintf(stdout,"Auto-Neg Link Partner Next Page RX  = 0x%04X\n",*(uint *)(param_2 + 0x78));
  fprintf(stdout,"1000BASE-T Control  = 0x%04X\n",*(uint *)(param_2 + 0x7c));
  fprintf(stdout,"1000BASE-T Status   = 0x%04X\n",*(uint *)(param_2 + 0x80));
  fprintf(stdout,"Reserved  = 0x%04X\n",*(uint *)(param_2 + 0x84));
  fprintf(stdout,"Reserved  = 0x%04X\n",*(uint *)(param_2 + 0x88));
  fprintf(stdout,"MMD Access Control       = 0x%04X\n",*(uint *)(param_2 + 0x8c));
  fprintf(stdout,"MMD Access Address/Data  = 0x%04X\n",*(uint *)(param_2 + 0x90));
  fprintf(stdout,"1000BASE-T Status Extension1  = 0x%04X\n",*(uint *)(param_2 + 0x94));
  fprintf(stdout,"1000BASE-TX Status Extension  = 0x%04X\n",*(uint *)(param_2 + 0x98));
  fprintf(stdout,"1000BASE-T Status Extension2  = 0x%04X\n",*(uint *)(param_2 + 0x9c));
  fprintf(stdout,"Bypass Control  = 0x%04X\n",*(uint *)(param_2 + 0xa0));
  fprintf(stdout,"100BASE-TX/1000BASE-T Rx Error Counter    = 0x%04X\n",*(uint *)(param_2 + 0xa4));
  fprintf(stdout,"100BASE-TX/1000BASE-T FC Err Counter      = 0x%04X\n",*(uint *)(param_2 + 0xa8));
  fprintf(stdout,"10BASE-T/100BASE-TX/1000BASE-T LD Counter = 0x%04X\n",*(uint *)(param_2 + 0xac));
  fprintf(stdout,"Extended 10BASE-T Control and Status      = 0x%04X\n",*(uint *)(param_2 + 0xb0));
  fprintf(stdout,"Extended PHY Control1  = 0x%04X\n",*(uint *)(param_2 + 0xb4));
  fprintf(stdout,"Extended PHY Control2  = 0x%04X\n",*(uint *)(param_2 + 0xb8));
  fprintf(stdout,"Interrupt Mask    = 0x%04X\n",*(uint *)(param_2 + 0xbc));
  fprintf(stdout,"Interrupt Status  = 0x%04X\n",*(uint *)(param_2 + 0xc0));
  fprintf(stdout,"Reserved  = 0x%04X\n",*(uint *)(param_2 + 0xc4));
  fprintf(stdout,"Auxiliary Control and Status  = 0x%04X\n",*(uint *)(param_2 + 200));
  fprintf(stdout,"LED Mode Select  = 0x%04X\n",*(uint *)(param_2 + 0xcc));
  fprintf(stdout,"LED Behavior     = 0x%04X\n",*(uint *)(param_2 + 0xd0));
  fprintf(stdout,"Extended Page Access  = 0x%04X\n",*(uint *)(param_2 + 0xd4));
  fputc(10,stdout);
  return 0;
}

