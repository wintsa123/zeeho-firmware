// 功能：功能未能确认；可见对 BIO_s_bio、BIO_new 的调用。
// rea decompile_all
// name: BIO_new_bio_pair
// address: 0x195d84
// body: available
// range: 0x195d84-0x195e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BIO_new_bio_pair(BIO **bio1,size_t writebuf1,BIO **bio2,size_t writebuf2)

{
  int iVar1;
  BIO_METHOD *pBVar2;
  BIO *bp;
  long lVar3;
  BIO *bp_00;
  
  pBVar2 = BIO_s_bio();
  bp = BIO_new(pBVar2);
  if (bp == (BIO *)0x0) {
LAB_00195db8:
    bp_00 = (BIO *)0x0;
  }
  else {
    pBVar2 = BIO_s_bio();
    bp_00 = BIO_new(pBVar2);
    if (bp_00 == (BIO *)0x0) goto LAB_00195db8;
    if ((((writebuf1 == 0) || (lVar3 = BIO_ctrl(bp,0x88,writebuf1,(void *)0x0), (int)lVar3 != 0)) &&
        ((writebuf2 == 0 || (lVar3 = BIO_ctrl(bp_00,0x88,writebuf2,(void *)0x0), (int)lVar3 != 0))))
       && (lVar3 = BIO_ctrl(bp,0x8a,0,bp_00), (int)lVar3 != 0)) {
      iVar1 = 1;
      goto LAB_00195e10;
    }
  }
  BIO_free(bp);
  BIO_free(bp_00);
  iVar1 = 0;
  bp_00 = (BIO *)0x0;
  bp = (BIO *)0x0;
LAB_00195e10:
  *bio1 = bp;
  *bio2 = bp_00;
  return iVar1;
}

