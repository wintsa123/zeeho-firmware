// 功能：功能未能确认；可见对 _mcount、atbm_direct_read_reg_32 的调用。
// rea decompile_all
// name: atbm_internal_addr_write_bit
// address: 0x167100
// body: available
// range: 0x167100-0x1671fb inclusive
// range: 0x167200-0x16722b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_internal_addr_write_bit
              (undefined8 param_1,undefined4 param_2,byte param_3,byte param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  
  _mcount();
  iVar2 = atbm_direct_read_reg_32(param_1,param_2);
  if (iVar2 < 0) {
    printk(&DAT_002c2510,atbm_log,"atbm_internal_addr_write_bit");
  }
  else {
    printk(&DAT_002c2528,atbm_log,"atbm_internal_addr_write_bit",iVar2);
    uVar1 = 1 << (ulong)(param_3 & 0x1f);
    iVar2 = atbm_direct_write_reg_32
                      (param_1,param_2,
                       (uVar1 - 1 | uVar1) & -(1 << (ulong)(param_4 & 0x1f)) &
                       param_5 << (ulong)(param_4 & 0x1f));
    if (iVar2 < 0) {
      printk(&DAT_002c2538,atbm_log,"atbm_internal_addr_write_bit");
    }
    else {
      iVar2 = 0;
    }
  }
  printk(&DAT_002c2528,atbm_log,"atbm_internal_addr_write_bit",iVar2);
  return iVar2;
}

