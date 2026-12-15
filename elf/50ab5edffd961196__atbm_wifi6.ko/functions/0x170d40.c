// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_cronus_set_txpower_mode
// address: 0x170d40
// body: available
// range: 0x170d40-0x170e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_cronus_set_txpower_mode(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  
  _mcount();
  iVar1 = param_2 + -0x100;
  if (param_2 < 0x80) {
    iVar1 = param_2;
  }
  if (iVar1 + 0x10U < 0x21) {
    iVar1 = iVar1 * 2;
    lVar4 = 0;
    printk(&DAT_002c4060,atbm_log,iVar1);
    do {
      iVar2 = (int)lVar4 * 4;
      *(char *)((long)&MCS_LUT_20M_delta_bw_Cronus + lVar4) = (char)iVar1;
      iVar5 = *(char *)((long)&MCS_LUT_20M_delta_mode_Cronus + lVar4) + iVar1 +
              (int)(char)(&MCS_LUT_20M_Modify_Cronus)[lVar4];
      if (0x78 < iVar5) {
        iVar5 = 0x78;
      }
      HW_WRITE_REG_BIT(iVar2 + 0xacbe010,7,0,iVar5);
      *(char *)((long)&MCS_LUT_40M_delta_bw_Cronus + lVar4) = (char)iVar1;
      iVar5 = *(char *)((long)&MCS_LUT_40M_delta_mode_Cronus + lVar4) + iVar1 +
              (int)(char)(&MCS_LUT_40M_Modify_Cronus)[lVar4];
      lVar4 = lVar4 + 1;
      if (0x78 < iVar5) {
        iVar5 = 0x78;
      }
      HW_WRITE_REG_BIT(iVar2 + 0xacbe0a0,7,0,iVar5);
    } while (lVar4 != 0x24);
    uVar3 = 0;
  }
  else {
    printk(&DAT_002c4078,atbm_log,iVar1);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

