// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: BIO_puts
// address: 0x193efc
// body: available
// range: 0x193efc-0x194057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BIO_puts(BIO *bp,char *buf)

{
  int iVar1;
  long lVar2;
  _func_599 *p_Var3;
  void *in_x3;
  int line;
  ulong local_8;
  
  local_8 = 0;
  if (((bp == (BIO *)0x0) || (bp->method == (BIO_METHOD *)0x0)) ||
     (bp->method->ctrl == (_func_599 *)0x0)) {
    line = 0x189;
    iVar1 = 0x79;
  }
  else {
    if ((bp->callback != (_func_603 *)0x0) || (bp->cb_arg != (char *)0x0)) {
      in_x3 = (void *)0x0;
      iVar1 = FUN_0019380c(bp,4,buf,0,0,0,1,0);
      if (iVar1 < 1) {
        return iVar1;
      }
    }
    if (bp->flags != 0) {
      p_Var3 = bp->method->ctrl;
      lVar2 = (*p_Var3)(bp,(int)buf,(long)p_Var3,in_x3);
      iVar1 = (int)lVar2;
      if (0 < iVar1) {
        local_8 = (ulong)iVar1;
        iVar1 = 1;
        (bp->ex_data).sk = (stack_st_void *)((long)&(((bp->ex_data).sk)->stack).num + local_8);
      }
      if ((bp->callback != (_func_603 *)0x0) || (bp->cb_arg != (char *)0x0)) {
        iVar1 = FUN_0019380c(bp,0x84,buf,0,0,0,(long)iVar1,&local_8);
      }
      if (iVar1 < 1) {
        return iVar1;
      }
      if (local_8 < 0x80000000) {
        return (int)local_8;
      }
      ERR_put_error(0x20,0x6e,0x66,"crypto/bio/bio_lib.c",0x1a6);
      return -1;
    }
    line = 0x194;
    iVar1 = 0x78;
  }
  ERR_put_error(0x20,0x6e,iVar1,"crypto/bio/bio_lib.c",line);
  return -2;
}

