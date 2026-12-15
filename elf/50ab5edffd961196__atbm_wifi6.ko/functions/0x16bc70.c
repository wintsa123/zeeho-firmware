// 功能：功能未能确认；可见对 _mcount、atbm_ETF_RxResetCount 的调用。
// rea decompile_all
// name: atbm_cronus_ETF_PHY_Cont_Rx_Start
// address: 0x16bc70
// body: available
// range: 0x16bc70-0x16bd6b inclusive
// range: 0x16bd70-0x16bd8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_cronus_ETF_PHY_Cont_Rx_Start(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _mcount();
  atbm_ETF_RxResetCount();
  if (*(int *)(param_1 + 4) == 0x14) {
    HW_WRITE_REG_BIT(0xacb8004,0,0,0);
    puVar1 = &DAT_002cfd78;
  }
  else {
    HW_WRITE_REG_BIT(0xacb8004,0,0,1);
    puVar1 = &DAT_002cfdd8;
  }
  puVar2 = puVar1;
  do {
    puVar3 = puVar2 + 4;
    HW_WRITE_REG_BIT(*puVar2,puVar2[2],puVar2[3],puVar2[1]);
    puVar2 = puVar3;
  } while (puVar3 != puVar1 + 0x18);
  HW_WRITE_REG_BIT(0xacb894c,0,0,*(char *)(param_1 + 8) == '\x01');
  HW_WRITE_REG_BIT(0xac901b8,0xb,0,*(undefined4 *)(param_1 + 0xc));
  HW_WRITE_REG_BIT(0xac901bc,0xb,0,*(undefined4 *)(param_1 + 0x10));
  HW_WRITE_REG_BIT(0xac901c0,0xb,0,*(undefined4 *)(param_1 + 0x14));
  HW_WRITE_REG_BIT(0xac901c4,0xb,0,*(undefined4 *)(param_1 + 0x18));
  return;
}

