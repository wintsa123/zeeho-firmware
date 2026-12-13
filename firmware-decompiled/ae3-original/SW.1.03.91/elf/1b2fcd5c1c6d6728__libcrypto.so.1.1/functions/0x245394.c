// 功能：功能未能确认；可见对 OBJ_obj2nid、X509_find_by_issuer_and_serial 的调用。
// rea decompile_all
// name: PKCS7_dataVerify
// address: 0x245394
// body: available
// range: 0x245394-0x24551f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24551c to 0x2450f4 PKCS7_signatureVerify (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_dataVerify(X509_STORE *cert_store,X509_STORE_CTX *ctx,BIO *bio,PKCS7 *p7,
                    PKCS7_SIGNER_INFO *si)

{
  int iVar1;
  X509 *x509;
  int line;
  stack_st_X509 *sk;
  
  if (p7 == (PKCS7 *)0x0) {
    line = 0x377;
    iVar1 = 0x8f;
  }
  else if ((p7->d).ptr == (char *)0x0) {
    line = 0x37c;
    iVar1 = 0x7a;
  }
  else {
    iVar1 = OBJ_obj2nid(p7->type);
    if ((iVar1 == 0x16) || (iVar1 = OBJ_obj2nid(p7->type), iVar1 == 0x18)) {
      sk = ((p7->d).sign)->cert;
      x509 = X509_find_by_issuer_and_serial
                       (sk,si->issuer_and_serial->issuer,si->issuer_and_serial->serial);
      if (x509 == (X509 *)0x0) {
        line = 0x390;
        iVar1 = 0x6a;
      }
      else {
        iVar1 = X509_STORE_CTX_init(ctx,cert_store,x509,sk);
        if (iVar1 != 0) {
          X509_STORE_CTX_set_purpose(ctx,4);
          iVar1 = X509_verify_cert(ctx);
          if (iVar1 < 1) {
            ERR_put_error(0x21,0x6b,0xb,"crypto/pkcs7/pk7_doit.c",0x39c);
            X509_STORE_CTX_cleanup(ctx);
            return 0;
          }
          X509_STORE_CTX_cleanup(ctx);
          iVar1 = PKCS7_signatureVerify(bio,p7,si,x509);
          return iVar1;
        }
        line = 0x396;
        iVar1 = 0xb;
      }
    }
    else {
      line = 0x385;
      iVar1 = 0x72;
    }
  }
  ERR_put_error(0x21,0x6b,iVar1,"crypto/pkcs7/pk7_doit.c",line);
  return 0;
}

