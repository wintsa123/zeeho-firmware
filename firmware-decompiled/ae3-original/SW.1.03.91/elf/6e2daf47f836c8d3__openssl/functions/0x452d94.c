// 功能：功能未能确认；可见对 ASN1_INTEGER_new、BIO_new_file 的调用。
// rea decompile_all
// name: FUN_00452d94
// address: 0x452d94
// body: available
// range: 0x452d94-0x452ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * FUN_00452d94(char *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  ASN1_INTEGER *bs;
  BIO *bp;
  BIGNUM *pBVar2;
  char acStack_400 [1024];
  
  bs = ASN1_INTEGER_new();
  if (bs == (ASN1_INTEGER *)0x0) {
    pBVar2 = (BIGNUM *)0x0;
    bp = (BIO *)0x0;
    goto LAB_00452dec;
  }
  bp = BIO_new_file(param_1,"r");
  if (bp == (BIO *)0x0) {
    if (param_2 != 0) {
      ERR_clear_error();
      pBVar2 = BN_new();
      if ((pBVar2 == (BIGNUM *)0x0) || (iVar1 = FUN_00452d00(pBVar2,bs), iVar1 == 0)) {
        BIO_printf(bio_err,"Out of memory\n");
      }
LAB_00452e40:
      if (pBVar2 != (BIGNUM *)0x0 && param_3 != (undefined8 *)0x0) {
        *param_3 = bs;
        bs = (ASN1_INTEGER *)0x0;
      }
      goto LAB_00452dec;
    }
    perror(param_1);
  }
  else {
    iVar1 = a2i_ASN1_INTEGER(bp,bs,acStack_400,0x400);
    if (iVar1 != 0) {
      pBVar2 = ASN1_INTEGER_to_BN(bs,(BIGNUM *)0x0);
      if (pBVar2 == (BIGNUM *)0x0) {
        BIO_printf(bio_err,"error converting number from bin to BIGNUM\n");
        goto LAB_00452dec;
      }
      goto LAB_00452e40;
    }
    BIO_printf(bio_err,"unable to load number from %s\n",param_1);
  }
  pBVar2 = (BIGNUM *)0x0;
LAB_00452dec:
  BIO_free(bp);
  ASN1_INTEGER_free(bs);
  return pBVar2;
}

