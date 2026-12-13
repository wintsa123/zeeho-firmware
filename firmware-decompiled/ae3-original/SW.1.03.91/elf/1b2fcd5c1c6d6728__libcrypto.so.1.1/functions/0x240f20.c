// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_new、EVP_PBE_CipherInit 的调用。
// rea decompile_all
// name: PKCS12_pbe_crypt
// address: 0x240f20
// body: available
// range: 0x240f20-0x2410b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uchar * PKCS12_pbe_crypt(X509_ALGOR *algor,char *pass,int passlen,uchar *in,int inlen,uchar **data,
                        int *datalen,int en_de)

{
  int iVar1;
  int iVar2;
  EVP_CIPHER_CTX *ctx;
  uchar *out;
  int local_4;
  
  ctx = EVP_CIPHER_CTX_new();
  if (ctx == (EVP_CIPHER_CTX *)0x0) {
    iVar2 = 0x21;
    iVar1 = 0x41;
  }
  else {
    iVar1 = EVP_PBE_CipherInit(algor->algorithm,pass,passlen,algor->parameter,ctx,en_de);
    if (iVar1 == 0) {
      iVar2 = 0x29;
      iVar1 = 0x73;
    }
    else {
      iVar1 = EVP_CIPHER_CTX_block_size(ctx);
      out = CRYPTO_malloc(iVar1 + inlen,"crypto/pkcs12/p12_decr.c",0x2d);
      if (out == (uchar *)0x0) {
        ERR_put_error(0x23,0x77,0x41,"crypto/pkcs12/p12_decr.c",0x2f);
        goto LAB_00240f88;
      }
      iVar2 = EVP_CipherUpdate(ctx,out,&local_4,in,inlen);
      iVar1 = local_4;
      if (iVar2 == 0) {
        CRYPTO_free(out);
        iVar2 = 0x36;
        iVar1 = 6;
      }
      else {
        iVar2 = EVP_CipherFinal_ex(ctx,out + local_4,&local_4);
        if (iVar2 != 0) {
          if (datalen != (int *)0x0) {
            *datalen = local_4 + iVar1;
          }
          if (data != (uchar **)0x0) {
            *data = out;
          }
          goto LAB_00240f88;
        }
        CRYPTO_free(out);
        iVar2 = 0x3f;
        iVar1 = 0x74;
      }
    }
  }
  out = (uchar *)0x0;
  ERR_put_error(0x23,0x77,iVar1,"crypto/pkcs12/p12_decr.c",iVar2);
LAB_00240f88:
  EVP_CIPHER_CTX_free(ctx);
  return out;
}

