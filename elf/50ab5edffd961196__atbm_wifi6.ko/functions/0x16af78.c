// 功能：功能未能确认；可见对 _mcount、atbm_ETF_wifiax_cont_rx_cnt_rst 的调用。
// rea decompile_all
// name: atbm_ETF_PHY_Cont_Rx_Start
// address: 0x16af78
// body: available
// range: 0x16af78-0x16b147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_ETF_PHY_Cont_Rx_Start(long param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  _mcount();
  bVar1 = *(byte *)(param_1 + 0x24);
  bVar2 = *(byte *)(param_1 + 0x25);
  atbm_ETF_wifiax_cont_rx_cnt_rst();
  HW_WRITE_REG_BIT(0xacd0158,0xf,0xf,1);
  HW_WRITE_REG_BIT(0xacb8004,1,0,*(undefined1 *)(param_1 + 9));
  HW_WRITE_REG_BIT(0xacb8900,2,1,*(undefined1 *)(param_1 + 8));
  HW_WRITE_REG_BIT(0xacbdb18,0xf,0,
                   (*(uint *)(param_1 + 0x10) & 0xf) << 0xc | *(uint *)(param_1 + 0xc) & 0xfff);
  HW_WRITE_REG_BIT(0xacbdb1c,0xf,0,
                   (*(uint *)(param_1 + 0x14) & 0xff) << 8 | *(uint *)(param_1 + 0x10) >> 4 & 0xff);
  HW_WRITE_REG_BIT(0xacbdb20,0xf,4,
                   (*(uint *)(param_1 + 0x18) & 0xfff) << 4 | *(uint *)(param_1 + 0x14) >> 8 & 0xf);
  HW_WRITE_REG_BIT(0xacbdb24,0xf,0,
                   (*(uint *)(param_1 + 0x10) & 0xf) << 0xc | *(uint *)(param_1 + 0xc) & 0xfff);
  HW_WRITE_REG_BIT(0xacbdb28,0xf,0,
                   (*(uint *)(param_1 + 0x14) & 0xff) << 8 | *(uint *)(param_1 + 0x10) >> 4 & 0xff);
  HW_WRITE_REG_BIT(0xacbdb2c,0xf,4,
                   (*(uint *)(param_1 + 0x18) & 0xfff) << 4 | *(uint *)(param_1 + 0x14) >> 8 & 0xf);
  HW_WRITE_REG_BIT(0xacb8b48,1,1,*(undefined4 *)(param_1 + 0x1c));
  uVar3 = bVar1 - 1;
  if (((uVar3 & 0xff) < 0x3e) && (uVar4 = bVar2 - 1, (uVar4 & 0xff) < 4)) {
    iVar5 = (uVar3 & 3) * 3;
    HW_WRITE_REG_BIT((((int)uVar3 >> 2) + 0x2b2f6cc) * 4,iVar5 + 2,iVar5,uVar4 | 4);
  }
  HW_WRITE_REG_BIT(0xac9032c,4,3,*(undefined1 *)(param_1 + 0x26));
  return;
}

