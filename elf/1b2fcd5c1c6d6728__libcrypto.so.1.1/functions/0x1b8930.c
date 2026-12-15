// 功能：功能未能确认；可见对 ERR_put_error、CMS_sign 的调用。
// rea decompile_all
// name: CMS_sign_receipt
// address: 0x1b8930
// body: available
// range: 0x1b8930-0x1b8aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_ContentInfo *
CMS_sign_receipt(CMS_SignerInfo *si,X509 *signcert,EVP_PKEY *pkey,stack_st_X509 *certs,uint flags)

{
  uint flags_00;
  bool bVar1;
  int iVar2;
  CMS_ContentInfo *cms;
  ASN1_OBJECT *oid;
  CMS_SignerInfo *pCVar3;
  ASN1_OCTET_STRING *pAVar4;
  ASN1_OCTET_STRING **ppAVar5;
  BIO *data;
  
  flags_00 = flags & 0xffffeffe | 0x40c0;
  if (pkey == (EVP_PKEY *)0x0 || signcert == (X509 *)0x0) {
    ERR_put_error(0x2e,0xa3,0xae,"crypto/cms/cms_smime.c",0x1ec);
    return (CMS_ContentInfo *)0x0;
  }
  cms = CMS_sign((X509 *)0x0,(EVP_PKEY *)0x0,certs,(BIO *)0x0,flags_00);
  if (cms != (CMS_ContentInfo *)0x0) {
    oid = OBJ_nid2obj(0xcc);
    iVar2 = CMS_set1_eContentType(cms,oid);
    if (iVar2 != 0) {
      pCVar3 = CMS_add1_signer(cms,signcert,pkey,(EVP_MD *)0x0,flags_00);
      if (pCVar3 == (CMS_SignerInfo *)0x0) {
        ERR_put_error(0x2e,0xa3,99,"crypto/cms/cms_smime.c",0x1fc);
      }
      else {
        pAVar4 = (ASN1_OCTET_STRING *)FUN_001b3c88(si);
        if ((pAVar4 != (ASN1_OCTET_STRING *)0x0) &&
           (data = BIO_new_mem_buf(pAVar4->data,pAVar4->length), data != (BIO *)0x0)) {
          iVar2 = FUN_001b38e8(pCVar3,si);
          bVar1 = false;
          if (iVar2 != 0) {
            iVar2 = CMS_final(cms,data,(BIO *)0x0,flags_00);
            bVar1 = false;
            if (iVar2 != 0) {
              bVar1 = true;
              ppAVar5 = CMS_get0_content(cms);
              *ppAVar5 = pAVar4;
            }
          }
          goto LAB_001b89cc;
        }
      }
    }
  }
  bVar1 = false;
  data = (BIO *)0x0;
LAB_001b89cc:
  BIO_free(data);
  if (bVar1) {
    return cms;
  }
  CMS_ContentInfo_free(cms);
  return (CMS_ContentInfo *)0x0;
}

