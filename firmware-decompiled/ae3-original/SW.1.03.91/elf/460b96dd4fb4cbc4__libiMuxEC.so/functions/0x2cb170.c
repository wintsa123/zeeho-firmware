// 功能：功能未能确认；可见对 ASN1_STRING_type_new、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS12_item_i2d_encrypt
// address: 0x2cb170
// body: available
// range: 0x2cb170-0x2cb2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OCTET_STRING *
PKCS12_item_i2d_encrypt(X509_ALGOR *algor,ASN1_ITEM *it,char *pass,int passlen,void *obj,int zbuf)

{
  int inlen;
  ASN1_STRING *a;
  uchar *puVar1;
  uchar *local_8;
  
  local_8 = (uchar *)0x0;
  a = ASN1_STRING_type_new(4);
  if (a == (ASN1_STRING *)0x0) {
    ERR_put_error(0x23,0x6c,0x41,"p12_decr.c",0xb2);
    return (ASN1_OCTET_STRING *)0x0;
  }
  inlen = ASN1_item_i2d(obj,&local_8,it);
  if (local_8 == (uchar *)0x0) {
    ERR_put_error(0x23,0x6c,0x66,"p12_decr.c",0xb7);
  }
  else {
    puVar1 = PKCS12_pbe_crypt(algor,pass,passlen,local_8,inlen,&a->data,&a->length,1);
    if (puVar1 != (uchar *)0x0) {
      if (zbuf != 0) {
        OPENSSL_cleanse(local_8,(long)inlen);
      }
      CRYPTO_free(local_8);
      return a;
    }
    ERR_put_error(0x23,0x6c,0x67,"p12_decr.c",0xbc);
    CRYPTO_free(local_8);
  }
  ASN1_OCTET_STRING_free(a);
  return (ASN1_OCTET_STRING *)0x0;
}

