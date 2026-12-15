// 功能：功能未能确认；可见对 _mcount、atbm_direct_read_reg_32 的调用。
// rea decompile_all
// name: atbm_etf_set_deltagain
// address: 0x16f490
// body: available
// range: 0x16f490-0x16f5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016f5bc) */
/* WARNING: Removing unreachable block (ram,0x0016f5c4) */
/* WARNING: Removing unreachable block (ram,0x0016f5cc) */

void atbm_etf_set_deltagain(long param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  
  _mcount();
  atbm_direct_read_reg_32(g_hw_priv,0xacc017c);
  if (g_CertSRRCFlag == 0) {
    if (*(int *)(g_hw_priv + 0x1440) == 0x5a) {
      atbm_cronus_set_reg_deltagain(param_1);
      return;
    }
    atbm_set_reg_deltagain();
  }
  else {
    if (force_digital_gain_table != g_SrrcOfdmDigGainForceVal) {
      puVar5 = &DAT_002cfe62;
      iVar4 = 1;
      do {
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        if (uVar1 == g_SrrcOfdmDigGainForceVal) goto LAB_0016f544;
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x5c);
    }
    iVar4 = 0;
LAB_0016f544:
    if (g_SrrcOfdmChannel < 5) {
      uVar2 = (uint)*(byte *)(param_1 + 3);
    }
    else if (g_SrrcOfdmChannel < 10) {
      uVar2 = (uint)*(byte *)(param_1 + 4);
    }
    else {
      uVar2 = (uint)*(byte *)(param_1 + 5);
    }
    if (uVar2 == 0x10) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar2 | 0xffffffe0;
      if ((uVar2 & 0x10) == 0) {
        uVar3 = uVar2;
      }
    }
    printk(&DAT_002c3b18,atbm_log,uVar3 + iVar4,(&force_digital_gain_table)[(int)(uVar3 + iVar4)]);
  }
  return;
}

