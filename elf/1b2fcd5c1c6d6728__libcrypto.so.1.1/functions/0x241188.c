// 功能：功能未能确认；可见对 ASN1_OCTET_STRING_new、ASN1_item_i2d 的调用。
// rea decompile_all
// name: PKCS12_item_i2d_encrypt
// address: 0x241188
// body: available
// range: 0x241188-0x2412af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OCTET_STRING *
PKCS12_item_i2d_encrypt(X509_ALGOR *algor,ASN1_ITEM *it,char *pass,int passlen,void *obj,int zbuf)

{
  int iVar1;
  ASN1_OCTET_STRING *a;
  uchar *puVar2;
  int line;
  uchar *local_8;
  
  local_8 = (uchar *)0x0;
  a = ASN1_OCTET_STRING_new();
  if (a == (ASN1_OCTET_STRING *)0x0) {
    line = 0x86;
    iVar1 = 0x41;
  }
  else {
    iVar1 = ASN1_item_i2d(obj,&local_8,it);
    if (local_8 != (uchar *)0x0) {
      puVar2 = PKCS12_pbe_crypt(algor,pass,passlen,local_8,iVar1,&a->data,&a->length,1);
      if (puVar2 != (uchar *)0x0) {
        if (zbuf != 0) {
          OPENSSL_cleanse(local_8,(long)iVar1);
        }
        CRYPTO_free(local_8);
        return a;
      }
      ERR_put_error(0x23,0x6c,0x67,"crypto/pkcs12/p12_decr.c",0x90);
      CRYPTO_free(local_8);
      goto LAB_002411e4;
    }
    line = 0x8b;
    iVar1 = 0x66;
  }
  ERR_put_error(0x23,0x6c,iVar1,"crypto/pkcs12/p12_decr.c",line);
LAB_002411e4:
  ASN1_OCTET_STRING_free(a);
  return (ASN1_OCTET_STRING *)0x0;
}

