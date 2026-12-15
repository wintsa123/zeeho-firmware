// 功能：功能未能确认；可见对 PKCS7_new、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS7_encrypt
// address: 0x247054
// body: available
// range: 0x247054-0x24716b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


PKCS7 * PKCS7_encrypt(stack_st_X509 *certs,BIO *in,EVP_CIPHER *cipher,int flags)

{
  int iVar1;
  int iVar2;
  PKCS7 *p7;
  X509 *x509;
  PKCS7_RECIP_INFO *pPVar3;
  
  p7 = PKCS7_new();
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x73,0x41,"crypto/pkcs7/pk7_smime.c",0x1bc);
  }
  else {
    iVar1 = PKCS7_set_type(p7,0x17);
    if (iVar1 != 0) {
      iVar1 = 0;
      iVar2 = PKCS7_set_cipher(p7,cipher);
      if (iVar2 == 0) {
        iVar2 = 0x1c3;
        iVar1 = 0x79;
LAB_002470e8:
        ERR_put_error(0x21,0x73,iVar1,"crypto/pkcs7/pk7_smime.c",iVar2);
      }
      else {
        for (; iVar2 = OPENSSL_sk_num(certs), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          x509 = (X509 *)OPENSSL_sk_value(certs,iVar1);
          pPVar3 = PKCS7_add_recipient(p7,x509);
          if (pPVar3 == (PKCS7_RECIP_INFO *)0x0) {
            iVar2 = 0x1ca;
            iVar1 = 0x78;
            goto LAB_002470e8;
          }
        }
        if (((uint)flags >> 0xc & 1) != 0) {
          return p7;
        }
        iVar1 = PKCS7_final(p7,in,flags);
        if (iVar1 != 0) {
          return p7;
        }
      }
    }
    BIO_free_all((BIO *)0x0);
    PKCS7_free(p7);
  }
  return (PKCS7 *)0x0;
}

