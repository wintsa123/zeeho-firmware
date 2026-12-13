// 功能：功能未能确认；可见对 BIO_meth_new、BIO_meth_set_create 的调用。
// rea decompile_all
// name: FUN_00455598
// address: 0x455598
// body: available
// range: 0x455598-0x455683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00455598(void)

{
  int iVar1;
  
  if ((DAT_00494748 == 0) &&
     ((((((DAT_00494748 = BIO_meth_new(0x200,"Prefix filter"), DAT_00494748 == 0 ||
          (iVar1 = BIO_meth_set_create(DAT_00494748,FUN_00455488), iVar1 == 0)) ||
         (iVar1 = BIO_meth_set_destroy(DAT_00494748,FUN_00455240), iVar1 == 0)) ||
        ((iVar1 = BIO_meth_set_write_ex(DAT_00494748,FUN_00455328), iVar1 == 0 ||
         (iVar1 = BIO_meth_set_read_ex(DAT_00494748,FUN_004552ec), iVar1 == 0)))) ||
       ((iVar1 = BIO_meth_set_puts(DAT_00494748,FUN_004552b8), iVar1 == 0 ||
        ((iVar1 = BIO_meth_set_gets(DAT_00494748,FUN_0045528c), iVar1 == 0 ||
         (iVar1 = BIO_meth_set_ctrl(DAT_00494748,FUN_004554ec), iVar1 == 0)))))) ||
      (iVar1 = BIO_meth_set_callback_ctrl(DAT_00494748,FUN_00455214), iVar1 == 0)))) {
    BIO_meth_free(DAT_00494748);
    DAT_00494748 = 0;
  }
  return DAT_00494748;
}

