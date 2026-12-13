// 功能：功能未能确认；可见对 PKCS7_new、ERR_put_error 的调用。
// rea decompile_all
// name: PKCS12_pack_p7encdata
// address: 0x240230
// body: available
// range: 0x240230-0x24038f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


PKCS7 * PKCS12_pack_p7encdata
                  (int pbe_nid,char *pass,int passlen,uchar *salt,int saltlen,int iter,
                  stack_st_PKCS12_SAFEBAG *bags)

{
  int iVar1;
  PKCS7 *p7;
  char *name;
  EVP_CIPHER *cipher;
  X509_ALGOR *algor;
  PKCS7_ENC_CONTENT *pPVar2;
  ASN1_OCTET_STRING *pAVar3;
  int line;
  
  p7 = PKCS7_new();
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x23,0x73,0x41,"crypto/pkcs12/p12_add.c",0x5d);
  }
  else {
    iVar1 = PKCS7_set_type(p7,0x1a);
    if (iVar1 == 0) {
      line = 0x62;
      iVar1 = 0x78;
    }
    else {
      name = OBJ_nid2sn(pbe_nid);
      cipher = EVP_get_cipherbyname(name);
      if (cipher == (EVP_CIPHER *)0x0) {
        algor = PKCS5_pbe_set(pbe_nid,iter,salt,saltlen);
      }
      else {
        algor = PKCS5_pbe2_set(cipher,iter,salt,saltlen);
      }
      if (algor == (X509_ALGOR *)0x0) {
        line = 0x6e;
        iVar1 = 0x41;
      }
      else {
        X509_ALGOR_free(((p7->d).encrypted)->enc_data->algorithm);
        pPVar2 = ((p7->d).encrypted)->enc_data;
        pPVar2->algorithm = algor;
        ASN1_OCTET_STRING_free(pPVar2->enc_data);
        pPVar2 = ((p7->d).encrypted)->enc_data;
        pAVar3 = PKCS12_item_i2d_encrypt(algor,(ASN1_ITEM *)PKCS12_SAFEBAGS_it,pass,passlen,bags,1);
        pPVar2->enc_data = pAVar3;
        if (pAVar3 != (ASN1_OCTET_STRING *)0x0) {
          return p7;
        }
        line = 0x77;
        iVar1 = 0x67;
      }
    }
    ERR_put_error(0x23,0x73,iVar1,"crypto/pkcs12/p12_add.c",line);
    PKCS7_free(p7);
  }
  return (PKCS7 *)0x0;
}

