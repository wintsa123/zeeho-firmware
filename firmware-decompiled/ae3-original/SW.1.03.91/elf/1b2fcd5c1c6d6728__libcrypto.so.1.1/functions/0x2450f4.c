// 功能：功能未能确认；可见对 EVP_MD_CTX_new、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS7_signatureVerify
// address: 0x2450f4
// body: available
// range: 0x2450f4-0x245393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_signatureVerify(BIO *bio,PKCS7 *p7,PKCS7_SIGNER_INFO *si,X509 *x509)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EVP_MD_CTX *out;
  BIO *bp;
  EVP_MD *pEVar4;
  ASN1_OCTET_STRING *pAVar5;
  char *name;
  EVP_PKEY *pkey;
  ASN1_VALUE *val;
  uint local_54;
  EVP_MD_CTX *local_50;
  uchar *local_48;
  uchar auStack_40 [64];
  
  out = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (out == (EVP_MD_CTX *)0x0) {
    iVar1 = 0x3b4;
    iVar2 = 0x41;
  }
  else {
    iVar1 = OBJ_obj2nid(p7->type);
    if ((iVar1 == 0x16) || (iVar1 = OBJ_obj2nid(p7->type), iVar1 == 0x18)) {
      iVar1 = OBJ_obj2nid(si->digest_alg->algorithm);
      while ((bio != (BIO *)0x0 && (bp = BIO_find_type(bio,0x208), bp != (BIO *)0x0))) {
        BIO_ctrl(bp,0x78,0,&local_50);
        if (local_50 == (EVP_MD_CTX *)0x0) {
          iVar1 = 0x3c9;
          iVar2 = 0x44;
          goto LAB_00245134;
        }
        pEVar4 = EVP_MD_CTX_md(local_50);
        iVar2 = EVP_MD_type(pEVar4);
        if (iVar2 == iVar1) {
LAB_00245238:
          iVar3 = EVP_MD_CTX_copy_ex(out,local_50);
          iVar2 = 0;
          if (iVar3 == 0) goto LAB_00245144;
          val = (ASN1_VALUE *)si->auth_attr;
          if ((val == (ASN1_VALUE *)0x0) || (iVar2 = OPENSSL_sk_num(val), iVar2 == 0)) {
LAB_00245350:
            pAVar5 = si->enc_digest;
            pkey = (EVP_PKEY *)X509_get0_pubkey(x509);
            if (pkey != (EVP_PKEY *)0x0) {
              iVar2 = 1;
              iVar1 = EVP_VerifyFinal(out,pAVar5->data,pAVar5->length,pkey);
              if (iVar1 < 1) {
                iVar2 = 0x40d;
                iVar1 = 0x69;
                goto LAB_002452c4;
              }
              goto LAB_00245144;
            }
          }
          else {
            local_48 = (uchar *)0x0;
            iVar2 = EVP_DigestFinal_ex(out,auStack_40,&local_54);
            if (iVar2 == 0) goto LAB_00245140;
            pAVar5 = PKCS7_digest_from_attributes((stack_st_X509_ATTRIBUTE *)val);
            if (pAVar5 == (ASN1_OCTET_STRING *)0x0) {
              iVar1 = 0x3ea;
              goto LAB_002451b4;
            }
            if ((pAVar5->length == local_54) &&
               (iVar2 = memcmp(pAVar5->data,auStack_40,(ulong)(uint)pAVar5->length), iVar2 == 0)) {
              name = OBJ_nid2sn(iVar1);
              pEVar4 = EVP_get_digestbyname(name);
              iVar1 = EVP_DigestInit_ex(out,pEVar4,(ENGINE *)0x0);
              if (iVar1 == 0) goto LAB_00245140;
              iVar1 = ASN1_item_i2d(val,&local_48,(ASN1_ITEM *)PKCS7_ATTR_VERIFY_it);
              if (0 < iVar1) {
                iVar1 = EVP_DigestUpdate(out,local_48,(long)iVar1);
                if (iVar1 != 0) {
                  CRYPTO_free(local_48);
                  goto LAB_00245350;
                }
                goto LAB_00245140;
              }
              iVar2 = 0x3fa;
              iVar1 = 0xd;
            }
            else {
              iVar2 = 0x3ef;
              iVar1 = 0x65;
            }
LAB_002452c4:
            ERR_put_error(0x21,0x71,iVar1,"crypto/pkcs7/pk7_doit.c",iVar2);
          }
          iVar2 = -1;
          goto LAB_00245144;
        }
        pEVar4 = EVP_MD_CTX_md(local_50);
        iVar2 = EVP_MD_pkey_type(pEVar4);
        if (iVar2 == iVar1) goto LAB_00245238;
        bio = BIO_next(bp);
      }
      iVar1 = 0x3c4;
LAB_002451b4:
      iVar2 = 0x6c;
    }
    else {
      iVar1 = 0x3b9;
      iVar2 = 0x72;
    }
  }
LAB_00245134:
  ERR_put_error(0x21,0x71,iVar2,"crypto/pkcs7/pk7_doit.c",iVar1);
LAB_00245140:
  iVar2 = 0;
LAB_00245144:
  EVP_MD_CTX_free(out);
  return iVar2;
}

