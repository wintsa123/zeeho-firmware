// 功能：功能未能确认；可见对 EVP_ENCODE_CTX_new、EVP_EncodeInit 的调用。
// rea decompile_all
// name: PEM_write_bio
// address: 0x23c50c
// body: available
// range: 0x23c50c-0x23c78b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_write_bio(BIO *bp,char *name,char *hdr,uchar *data,long len)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_w0;
  int iVar5;
  EVP_ENCODE_CTX *ctx;
  size_t sVar6;
  uchar *out;
  int local_4;
  
  ctx = (EVP_ENCODE_CTX *)EVP_ENCODE_CTX_new();
  if (ctx == (EVP_ENCODE_CTX *)0x0) {
LAB_0023c54c:
    iVar2 = 0x41;
LAB_0023c550:
    out = (uchar *)0x0;
  }
  else {
    EVP_EncodeInit(ctx);
    sVar6 = strlen(name);
    iVar2 = BIO_write(bp,"-----BEGIN ",0xb);
    if (iVar2 != 0xb) {
LAB_0023c59c:
      iVar2 = 7;
      goto LAB_0023c550;
    }
    iVar2 = (int)sVar6;
    iVar3 = BIO_write(bp,name,iVar2);
    if ((iVar3 != iVar2) || (iVar3 = BIO_write(bp,"-----\n",6), iVar3 != 6)) goto LAB_0023c59c;
    sVar6 = strlen(hdr);
    iVar3 = (int)sVar6;
    if ((0 < iVar3) &&
       ((iVar4 = BIO_write(bp,hdr,iVar3), iVar4 != iVar3 ||
        (iVar3 = BIO_write(bp,&DAT_002c779c,1), iVar3 != 1)))) goto LAB_0023c59c;
    out = CRYPTO_malloc(0x2000,"crypto/pem/pem_lib.c",0x276);
    if (out == (uchar *)0x0) goto LAB_0023c54c;
    iVar4 = 0;
    iVar3 = 0;
    for (; 0 < len; len = len - lVar1) {
      lVar1 = len;
      if (0x1400 < len) {
        lVar1 = 0x1400;
      }
      EVP_EncodeUpdate(ctx,out,&local_4,data + iVar4,(int)lVar1);
      if ((extraout_w0 == 0) ||
         ((local_4 != 0 && (iVar5 = BIO_write(bp,out,local_4), iVar5 != local_4))))
      goto LAB_0023c768;
      iVar4 = iVar4 + (int)lVar1;
      iVar3 = iVar3 + local_4;
    }
    EVP_EncodeFinal(ctx,out,&local_4);
    if ((((local_4 < 1) || (iVar4 = BIO_write(bp,out,local_4), iVar4 == local_4)) &&
        (iVar4 = BIO_write(bp,"-----END ",9), iVar4 == 9)) &&
       (((iVar4 = BIO_write(bp,name,iVar2), iVar4 == iVar2 &&
         (iVar2 = BIO_write(bp,"-----\n",6), iVar2 == 6)) && (iVar3 = iVar3 + local_4, iVar3 != 0)))
       ) goto LAB_0023c698;
LAB_0023c768:
    iVar2 = 7;
  }
  iVar3 = 0;
  ERR_put_error(9,0x72,iVar2,"crypto/pem/pem_lib.c",0x292);
LAB_0023c698:
  EVP_ENCODE_CTX_free(ctx);
  CRYPTO_clear_free(out,0x2000,"crypto/pem/pem_lib.c",0x294);
  return iVar3;
}

