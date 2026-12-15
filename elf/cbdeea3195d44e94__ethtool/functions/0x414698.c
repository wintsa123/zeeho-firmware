// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00414698
// address: 0x414698
// body: available
// range: 0x414698-0x414c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00414698(undefined8 param_1,long param_2)

{
  fputs("LAN911x Registers\n",stdout);
  fprintf(stdout,"offset 0x50, ID_REV       = 0x%08X\n",*(uint *)(param_2 + 0xc));
  fprintf(stdout,"offset 0x54, INT_CFG      = 0x%08X\n",*(uint *)(param_2 + 0x10));
  fprintf(stdout,"offset 0x58, INT_STS      = 0x%08X\n",*(uint *)(param_2 + 0x14));
  fprintf(stdout,"offset 0x5C, INT_EN       = 0x%08X\n",*(uint *)(param_2 + 0x18));
  fprintf(stdout,"offset 0x60, RESERVED     = 0x%08X\n",*(uint *)(param_2 + 0x1c));
  fprintf(stdout,"offset 0x64, BYTE_TEST    = 0x%08X\n",*(uint *)(param_2 + 0x20));
  fprintf(stdout,"offset 0x68, FIFO_INT     = 0x%08X\n",*(uint *)(param_2 + 0x24));
  fprintf(stdout,"offset 0x6C, RX_CFG       = 0x%08X\n",*(uint *)(param_2 + 0x28));
  fprintf(stdout,"offset 0x70, TX_CFG       = 0x%08X\n",*(uint *)(param_2 + 0x2c));
  fprintf(stdout,"offset 0x74, HW_CFG       = 0x%08X\n",*(uint *)(param_2 + 0x30));
  fprintf(stdout,"offset 0x78, RX_DP_CTRL   = 0x%08X\n",*(uint *)(param_2 + 0x34));
  fprintf(stdout,"offset 0x7C, RX_FIFO_INF  = 0x%08X\n",*(uint *)(param_2 + 0x38));
  fprintf(stdout,"offset 0x80, TX_FIFO_INF  = 0x%08X\n",*(uint *)(param_2 + 0x3c));
  fprintf(stdout,"offset 0x84, PMT_CTRL     = 0x%08X\n",*(uint *)(param_2 + 0x40));
  fprintf(stdout,"offset 0x88, GPIO_CFG     = 0x%08X\n",*(uint *)(param_2 + 0x44));
  fprintf(stdout,"offset 0x8C, GPT_CFG      = 0x%08X\n",*(uint *)(param_2 + 0x48));
  fprintf(stdout,"offset 0x90, GPT_CNT      = 0x%08X\n",*(uint *)(param_2 + 0x4c));
  fprintf(stdout,"offset 0x94, FPGA_REV     = 0x%08X\n",*(uint *)(param_2 + 0x50));
  fprintf(stdout,"offset 0x98, ENDIAN       = 0x%08X\n",*(uint *)(param_2 + 0x54));
  fprintf(stdout,"offset 0x9C, FREE_RUN     = 0x%08X\n",*(uint *)(param_2 + 0x58));
  fprintf(stdout,"offset 0xA0, RX_DROP      = 0x%08X\n",*(uint *)(param_2 + 0x5c));
  fprintf(stdout,"offset 0xA4, MAC_CSR_CMD  = 0x%08X\n",*(uint *)(param_2 + 0x60));
  fprintf(stdout,"offset 0xA8, MAC_CSR_DATA = 0x%08X\n",*(uint *)(param_2 + 100));
  fprintf(stdout,"offset 0xAC, AFC_CFG      = 0x%08X\n",*(uint *)(param_2 + 0x68));
  fprintf(stdout,"offset 0xB0, E2P_CMD      = 0x%08X\n",*(uint *)(param_2 + 0x6c));
  fprintf(stdout,"offset 0xB4, E2P_DATA     = 0x%08X\n",*(uint *)(param_2 + 0x70));
  fputc(10,stdout);
  fputs("MAC Registers\n",stdout);
  fprintf(stdout,"index 1, MAC_CR   = 0x%08X\n",*(uint *)(param_2 + 0x74));
  fprintf(stdout,"index 2, ADDRH    = 0x%08X\n",*(uint *)(param_2 + 0x78));
  fprintf(stdout,"index 3, ADDRL    = 0x%08X\n",*(uint *)(param_2 + 0x7c));
  fprintf(stdout,"index 4, HASHH    = 0x%08X\n",*(uint *)(param_2 + 0x80));
  fprintf(stdout,"index 5, HASHL    = 0x%08X\n",*(uint *)(param_2 + 0x84));
  fprintf(stdout,"index 6, MII_ACC  = 0x%08X\n",*(uint *)(param_2 + 0x88));
  fprintf(stdout,"index 7, MII_DATA = 0x%08X\n",*(uint *)(param_2 + 0x8c));
  fprintf(stdout,"index 8, FLOW     = 0x%08X\n",*(uint *)(param_2 + 0x90));
  fprintf(stdout,"index 9, VLAN1    = 0x%08X\n",*(uint *)(param_2 + 0x94));
  fprintf(stdout,"index A, VLAN2    = 0x%08X\n",*(uint *)(param_2 + 0x98));
  fprintf(stdout,"index B, WUFF     = 0x%08X\n",*(uint *)(param_2 + 0x9c));
  fprintf(stdout,"index C, WUCSR    = 0x%08X\n",*(uint *)(param_2 + 0xa0));
  fputc(10,stdout);
  fputs("PHY Registers\n",stdout);
  fprintf(stdout,"index 0, Basic Control Reg = 0x%04X\n",*(uint *)(param_2 + 0xa4));
  fprintf(stdout,"index 1, Basic Status Reg  = 0x%04X\n",*(uint *)(param_2 + 0xa8));
  fprintf(stdout,"index 2, PHY identifier 1  = 0x%04X\n",*(uint *)(param_2 + 0xac));
  fprintf(stdout,"index 3, PHY identifier 2  = 0x%04X\n",*(uint *)(param_2 + 0xb0));
  fprintf(stdout,"index 4, Auto Negotiation Advertisement Reg = 0x%04X\n",*(uint *)(param_2 + 0xb4))
  ;
  fprintf(stdout,"index 5, Auto Negotiation Link Partner Ability Reg = 0x%04X\n",
          *(uint *)(param_2 + 0xb8));
  fprintf(stdout,"index 6, Auto Negotiation Expansion Register = 0x%04X\n",*(uint *)(param_2 + 0xbc)
         );
  fprintf(stdout,"index 7, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xc0));
  fprintf(stdout,"index 8, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xc4));
  fprintf(stdout,"index 9, Reserved = 0x%04X\n",*(uint *)(param_2 + 200));
  fprintf(stdout,"index 10, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xcc));
  fprintf(stdout,"index 11, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xd0));
  fprintf(stdout,"index 12, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xd4));
  fprintf(stdout,"index 13, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xd8));
  fprintf(stdout,"index 14, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xdc));
  fprintf(stdout,"index 15, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xe0));
  fprintf(stdout,"index 16, Silicon Revision Reg = 0x%04X\n",*(uint *)(param_2 + 0xe4));
  fprintf(stdout,"index 17, Mode Control/Status Reg = 0x%04X\n",*(uint *)(param_2 + 0xe8));
  fprintf(stdout,"index 18, Special Modes = 0x%04X\n",*(uint *)(param_2 + 0xec));
  fprintf(stdout,"index 19, Reserved = 0x%04X\n",*(uint *)(param_2 + 0xf0));
  fprintf(stdout,"index 20, TSTCNTL = 0x%04X\n",*(uint *)(param_2 + 0xf4));
  fprintf(stdout,"index 21, TSTREAD1 = 0x%04X\n",*(uint *)(param_2 + 0xf8));
  fprintf(stdout,"index 22, TSTREAD2 = 0x%04X\n",*(uint *)(param_2 + 0xfc));
  fprintf(stdout,"index 23, TSTWRITE = 0x%04X\n",*(uint *)(param_2 + 0x100));
  fprintf(stdout,"index 24, Reserved = 0x%04X\n",*(uint *)(param_2 + 0x104));
  fprintf(stdout,"index 25, Reserved = 0x%04X\n",*(uint *)(param_2 + 0x108));
  fprintf(stdout,"index 26, Reserved = 0x%04X\n",*(uint *)(param_2 + 0x10c));
  fprintf(stdout,"index 27, Control/Status Indication = 0x%04X\n",*(uint *)(param_2 + 0x110));
  fprintf(stdout,"index 28, Special internal testability = 0x%04X\n",*(uint *)(param_2 + 0x114));
  fprintf(stdout,"index 29, Interrupt Source Register = 0x%04X\n",*(uint *)(param_2 + 0x118));
  fprintf(stdout,"index 30, Interrupt Mask Register = 0x%04X\n",*(uint *)(param_2 + 0x11c));
  fprintf(stdout,"index 31, PHY Special Control/Status Register = 0x%04X\n",
          *(uint *)(param_2 + 0x120));
  fputc(10,stdout);
  return 0;
}

