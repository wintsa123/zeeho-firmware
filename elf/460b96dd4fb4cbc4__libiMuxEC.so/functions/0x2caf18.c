// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_init、EVP_PBE_CipherInit 的调用。
// rea decompile_all
// name: PKCS12_pbe_crypt
// address: 0x2caf18
// body: available
// range: 0x2caf18-0x2cb09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uchar * PKCS12_pbe_crypt(X509_ALGOR *algor,char *pass,int passlen,uchar *in,int inlen,uchar **data,
                        int *datalen,int en_de)

{
  int iVar1;
  int iVar2;
  uchar *out;
  int local_ac;
  EVP_CIPHER_CTX EStack_a8;
  
  EVP_CIPHER_CTX_init(&EStack_a8);
  iVar1 = EVP_PBE_CipherInit(algor->algorithm,pass,passlen,algor->parameter,&EStack_a8,en_de);
  if (iVar1 == 0) {
    out = (uchar *)0x0;
    ERR_put_error(0x23,0x77,0x73,"p12_decr.c",0x57);
  }
  else {
    iVar1 = EVP_CIPHER_CTX_block_size(&EStack_a8);
    out = CRYPTO_malloc(iVar1 + inlen,"p12_decr.c",0x5b);
    if (out == (uchar *)0x0) {
      ERR_put_error(0x23,0x77,0x41,"p12_decr.c",0x5c);
    }
    else {
      iVar2 = EVP_CipherUpdate(&EStack_a8,out,&local_ac,in,inlen);
      iVar1 = local_ac;
      if (iVar2 == 0) {
        CRYPTO_free(out);
        out = (uchar *)0x0;
        ERR_put_error(0x23,0x77,6,"p12_decr.c",99);
      }
      else {
        iVar2 = EVP_CipherFinal_ex(&EStack_a8,out + local_ac,&local_ac);
        if (iVar2 == 0) {
          CRYPTO_free(out);
          out = (uchar *)0x0;
          ERR_put_error(0x23,0x77,0x74,"p12_decr.c",0x6c);
        }
        else {
          if (datalen != (int *)0x0) {
            *datalen = local_ac + iVar1;
          }
          if (data != (uchar **)0x0) {
            *data = out;
          }
        }
      }
    }
    EVP_CIPHER_CTX_cleanup(&EStack_a8);
  }
  return out;
}

