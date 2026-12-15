// 功能：功能未能确认；可见对 OBJ_obj2nid、PKCS7_get_signer_info 的调用。
// rea decompile_all
// name: PKCS7_get0_signers
// address: 0x2469f0
// body: available
// range: 0x2469f0-0x246b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509 * PKCS7_get0_signers(PKCS7 *p7,stack_st_X509 *certs,int flags)

{
  int iVar1;
  int iVar2;
  stack_st_PKCS7_SIGNER_INFO *psVar3;
  stack_st_X509 *psVar4;
  long lVar5;
  stack_st_X509 *sk;
  X509 *pXVar6;
  undefined8 *puVar7;
  
  if (p7 == (PKCS7 *)0x0) {
    iVar2 = 0x17f;
    iVar1 = 0x8f;
  }
  else {
    iVar1 = OBJ_obj2nid(p7->type);
    if (iVar1 == 0x16) {
      psVar3 = PKCS7_get_signer_info(p7);
      iVar1 = OPENSSL_sk_num();
      if (0 < iVar1) {
        psVar4 = (stack_st_X509 *)OPENSSL_sk_new_null();
        iVar1 = 0;
        if (psVar4 == (stack_st_X509 *)0x0) {
          ERR_put_error(0x21,0x7c,0x41,"crypto/pkcs7/pk7_smime.c",0x192);
          return (stack_st_X509 *)0x0;
        }
        while( true ) {
          iVar2 = OPENSSL_sk_num(psVar3);
          if (iVar2 <= iVar1) {
            return psVar4;
          }
          lVar5 = OPENSSL_sk_value(psVar3,iVar1);
          puVar7 = *(undefined8 **)(lVar5 + 8);
          if (((certs == (stack_st_X509 *)0x0) ||
              (pXVar6 = X509_find_by_issuer_and_serial
                                  (certs,(X509_NAME *)*puVar7,(ASN1_INTEGER *)puVar7[1]),
              pXVar6 == (X509 *)0x0)) &&
             (((flags & 0x10U) != 0 ||
              ((sk = ((p7->d).sign)->cert, sk == (stack_st_X509 *)0x0 ||
               (pXVar6 = X509_find_by_issuer_and_serial
                                   (sk,(X509_NAME *)*puVar7,(ASN1_INTEGER *)puVar7[1]),
               pXVar6 == (X509 *)0x0)))))) break;
          iVar2 = OPENSSL_sk_push(psVar4,pXVar6);
          if (iVar2 == 0) goto LAB_00246ae4;
          iVar1 = iVar1 + 1;
        }
        ERR_put_error(0x21,0x7c,0x80,"crypto/pkcs7/pk7_smime.c",0x1a5);
LAB_00246ae4:
        OPENSSL_sk_free(psVar4);
        return (stack_st_X509 *)0x0;
      }
      iVar2 = 0x18d;
      iVar1 = 0x8e;
    }
    else {
      iVar2 = 0x184;
      iVar1 = 0x71;
    }
  }
  ERR_put_error(0x21,0x7c,iVar1,"crypto/pkcs7/pk7_smime.c",iVar2);
  return (stack_st_X509 *)0x0;
}

