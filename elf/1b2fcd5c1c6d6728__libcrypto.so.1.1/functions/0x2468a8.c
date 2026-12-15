// 功能：功能未能确认；可见对 PKCS7_new、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS7_sign
// address: 0x2468a8
// body: available
// range: 0x2468a8-0x2469ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


PKCS7 * PKCS7_sign(X509 *signcert,EVP_PKEY *pkey,stack_st_X509 *certs,BIO *data,int flags)

{
  int iVar1;
  PKCS7 *p7;
  PKCS7_SIGNER_INFO *pPVar2;
  X509 *x509;
  uint uVar3;
  
  p7 = PKCS7_new();
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x74,0x41,"crypto/pkcs7/pk7_smime.c",0x1d);
  }
  else {
    iVar1 = PKCS7_set_type(p7,0x16);
    if ((iVar1 != 0) && (iVar1 = PKCS7_content_new(p7,0x15), iVar1 != 0)) {
      if ((pkey == (EVP_PKEY *)0x0) ||
         (pPVar2 = PKCS7_sign_add_signer(p7,signcert,pkey,(EVP_MD *)0x0,flags),
         pPVar2 != (PKCS7_SIGNER_INFO *)0x0)) {
        uVar3 = flags & 2;
        if (((uint)flags >> 1 & 1) == 0) {
          for (; iVar1 = OPENSSL_sk_num(certs), (int)uVar3 < iVar1; uVar3 = uVar3 + 1) {
            x509 = (X509 *)OPENSSL_sk_value(certs,uVar3);
            iVar1 = PKCS7_add_certificate(p7,x509);
            if (iVar1 == 0) goto LAB_00246968;
          }
        }
        if (((uint)flags >> 6 & 1) != 0) {
          PKCS7_ctrl(p7,1,1,(char *)0x0);
        }
        if ((flags & 0x5000U) != 0) {
          return p7;
        }
        iVar1 = PKCS7_final(p7,data,flags);
        if (iVar1 != 0) {
          return p7;
        }
      }
      else {
        ERR_put_error(0x21,0x74,0x99,"crypto/pkcs7/pk7_smime.c",0x28);
      }
    }
LAB_00246968:
    PKCS7_free(p7);
  }
  return (PKCS7 *)0x0;
}

