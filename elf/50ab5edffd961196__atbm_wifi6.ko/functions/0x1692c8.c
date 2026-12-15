// 功能：功能未能确认；可见对 _mcount、HW_WRITE_REG_BIT 的调用。
// rea decompile_all
// name: atbm_get_chip_crystal_type
// address: 0x1692c8
// body: available
// range: 0x1692c8-0x1693db inclusive
// range: 0x1693e0-0x1696fb inclusive
// range: 0x169700-0x169713 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 atbm_get_chip_crystal_type(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint local_4;
  
  _mcount();
  if (*(int *)(param_1 + 0x1440) == 0x30) {
    HW_WRITE_REG_BIT(0x17400038,3,0,9);
    HW_WRITE_REG_BIT(0x16800034,0x1a,0x1a,1);
    HW_WRITE_REG_BIT(0x16800028,0x1a,0x1a,0);
    HW_WRITE_REG_BIT(0x1740003c,3,0,9);
    HW_WRITE_REG_BIT(0x16800034,0x1c,0x1c,1);
    HW_WRITE_REG_BIT(0x16800028,0x1c,0x1c,0);
    HW_WRITE_REG_BIT(0x16800034,0x12,0x12,1);
    HW_WRITE_REG_BIT(0x16800028,0x12,0x12,0);
    local_4 = 0;
    atbm_direct_read_reg_32(g_hw_priv,0x16800020,&local_4);
    uVar3 = local_4;
    local_4 = 0;
    atbm_direct_read_reg_32(g_hw_priv,0x16800020,&local_4);
    if ((local_4 >> 0x1c & 1) == 0 && (uVar3 >> 0x1a & 1) == 0) goto LAB_001695d4;
  }
  else {
    if (*(int *)(param_1 + 0x1440) == 0x5c) {
      HW_WRITE_REG_BIT(0x1740003c,3,0,9);
      HW_WRITE_REG_BIT(0x16800034,0x1c,0x1c,1);
      HW_WRITE_REG_BIT(0x16800028,0x1c,0x1c,0);
      HW_WRITE_REG_BIT(0x17400038,3,0,9);
      HW_WRITE_REG_BIT(0x16800034,0x1a,0x1a,1);
      HW_WRITE_REG_BIT(0x16800028,0x1a,0x1a,0);
      HW_WRITE_REG_BIT(0x16800034,0x12,0x12,1);
      HW_WRITE_REG_BIT(0x16800028,0x12,0x12,0);
      local_4 = 0;
      atbm_direct_read_reg_32(g_hw_priv,0x16800020,&local_4);
      uVar3 = local_4;
      local_4 = 0;
      atbm_direct_read_reg_32(g_hw_priv,0x16800020,&local_4);
      if ((local_4 >> 0x1a & 1) != 0 || (uVar3 >> 0x1c & 1) != 0) goto LAB_001693ac;
      HW_WRITE_REG_BIT(0x17400010,3,0,9);
      HW_WRITE_REG_BIT(0x16800034,6,6,1);
      HW_WRITE_REG_BIT(0x16800028,6,6,0);
      HW_WRITE_REG_BIT(0x17400010,0x13,0x10,9);
      HW_WRITE_REG_BIT(0x16800034,7,7,1);
      HW_WRITE_REG_BIT(0x16800028,7,7,0);
      local_4 = 0;
      atbm_direct_read_reg_32(g_hw_priv,0x16800020,&local_4);
      uVar3 = local_4;
      local_4 = 0;
      uVar3 = uVar3 >> 0x10 & 1;
      atbm_direct_read_reg_32(g_hw_priv,0x16800020,&local_4);
      uVar1 = local_4 >> 0x11 & 1;
      if ((uVar1 & uVar3) != 0) {
        uVar2 = 0xc;
        DAT_002d0dbd = 0xc;
        goto LAB_001693b8;
      }
      uVar3 = (uVar1 ^ 1) & uVar3;
    }
    else {
      HW_WRITE_REG_BIT(0x17400028,0x1a,0x19,3);
      HW_WRITE_REG_BIT(0x17400028,0x1c,0x1b,2);
      HW_WRITE_REG_BIT(0x16800034,0x13,0x13,1);
      HW_WRITE_REG_BIT(0x16800028,0x13,0x13,0);
      HW_WRITE_REG_BIT(0x16800070,0x13,0x13,0);
      HW_WRITE_REG_BIT(0x17400028,0x13,0x10,9);
      local_4 = 0;
      atbm_direct_read_reg_32(g_hw_priv,0x16800020);
      uVar3 = local_4 >> 0x13 & 1;
    }
    if (uVar3 != 0) {
LAB_001695d4:
      uVar2 = 2;
      DAT_002d0dbd = 2;
      goto LAB_001693b8;
    }
  }
LAB_001693ac:
  uVar2 = 0;
  DAT_002d0dbd = 0;
LAB_001693b8:
  printk(&DAT_002c29a8,atbm_log,uVar2);
  return DAT_002d0dbd;
}

