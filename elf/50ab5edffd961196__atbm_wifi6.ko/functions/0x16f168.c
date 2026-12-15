// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_set_reg_deltagain
// address: 0x16f168
// body: available
// range: 0x16f168-0x16f1fb inclusive
// range: 0x16f200-0x16f283 inclusive
// range: 0x16f288-0x16f34f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016f210) */
/* WARNING: Removing unreachable block (ram,0x0016f218) */
/* WARNING: Removing unreachable block (ram,0x0016f220) */

void atbm_set_reg_deltagain(long param_1)

{
  uint uVar1;
  uint uVar2;
  
  _mcount();
  if (param_1 == 0) {
    printk(&DAT_002c3a88,atbm_log);
    return;
  }
  if (g_Channel < 5) {
    uVar2 = (uint)*(byte *)(param_1 + 3);
LAB_0016f1a4:
    atbm_direct_read_reg_32(g_hw_priv,0xacc017c);
    if (uVar2 == 0x10) {
      uVar1 = 0;
      goto LAB_0016f1dc;
    }
    uVar1 = uVar2 | 0xffffffe0;
    if ((uVar2 >> 4 & 1) != 0) goto LAB_0016f1dc;
  }
  else {
    if (g_Channel - 5 < 5) {
      uVar2 = (uint)*(byte *)(param_1 + 4);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 10 < 5) {
      uVar2 = (uint)*(byte *)(param_1 + 5);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0x24 < 5) {
      uVar2 = (uint)*(byte *)(param_1 + 0xf);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0x2c < 9) {
      uVar2 = (uint)*(byte *)(param_1 + 0x10);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0x38 < 9) {
      uVar2 = (uint)*(byte *)(param_1 + 0x11);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 100 < 5) {
      uVar2 = (uint)*(byte *)(param_1 + 0x12);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0x6c < 9) {
      uVar2 = (uint)*(byte *)(param_1 + 0x13);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0x78 < 9) {
      uVar2 = (uint)*(byte *)(param_1 + 0x14);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0x84 < 9) {
      uVar2 = (uint)*(byte *)(param_1 + 0x15);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0x90 < 6) {
      uVar2 = (uint)*(byte *)(param_1 + 0x16);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0x99 < 5) {
      uVar2 = (uint)*(byte *)(param_1 + 0x17);
      goto LAB_0016f1a4;
    }
    if (g_Channel - 0xa1 < 5) {
      uVar2 = (uint)*(byte *)(param_1 + 0x18);
      goto LAB_0016f1a4;
    }
    atbm_direct_read_reg_32(g_hw_priv,0xacc017c);
    uVar2 = 0;
  }
  uVar1 = uVar2;
LAB_0016f1dc:
  HW_WRITE_REG_BIT(0xacb8b28,6,0,uVar1);
  return;
}

