// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// rea decompile_all
// name: X509_load_crl_file
// address: 0x27361c
// body: available
// range: 0x27361c-0x27379b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_load_crl_file(X509_LOOKUP *ctx,char *file,int type)

{
  int iVar1;
  int iVar2;
  BIO_METHOD *type_00;
  BIO *bp;
  long lVar3;
  ulong uVar4;
  int iVar5;
  X509_CRL *x;
  
  type_00 = BIO_s_file();
  bp = BIO_new(type_00);
  if ((bp == (BIO *)0x0) || (lVar3 = BIO_ctrl(bp,0x6c,3,file), (int)lVar3 < 1)) {
    iVar5 = 0x8d;
    iVar2 = 2;
LAB_0027365c:
    x = (X509_CRL *)0x0;
    ERR_put_error(0xb,0x70,iVar2,"crypto/x509/by_file.c",iVar5);
  }
  else {
    if (type == 1) {
      iVar5 = 0;
      while (x = PEM_read_bio_X509_CRL(bp,(X509_CRL **)0x0,(undefined1 *)0x0,&DAT_002c7798),
            x != (X509_CRL *)0x0) {
        iVar1 = X509_STORE_add_crl(ctx->store_ctx,x);
        iVar2 = 0;
        if (iVar1 == 0) goto LAB_002736d4;
        iVar5 = iVar5 + 1;
        X509_CRL_free(x);
      }
      uVar4 = ERR_peek_last_error();
      if ((((uint)uVar4 & 0xfff) == 0x6c) && (iVar5 != 0)) {
        ERR_clear_error();
        iVar2 = iVar5;
        goto LAB_002736d4;
      }
      iVar5 = 0x9a;
      iVar2 = 9;
    }
    else {
      if (type != 2) {
        iVar5 = 0xb1;
        iVar2 = 100;
        goto LAB_0027365c;
      }
      x = d2i_X509_CRL_bio(bp,(X509_CRL **)0x0);
      if (x != (X509_CRL *)0x0) {
        iVar2 = X509_STORE_add_crl(ctx->store_ctx,x);
        goto LAB_002736d4;
      }
      iVar5 = 0xa9;
      iVar2 = 0xd;
    }
    ERR_put_error(0xb,0x70,iVar2,"crypto/x509/by_file.c",iVar5);
  }
  iVar2 = 0;
LAB_002736d4:
  X509_CRL_free(x);
  BIO_free(bp);
  return iVar2;
}

