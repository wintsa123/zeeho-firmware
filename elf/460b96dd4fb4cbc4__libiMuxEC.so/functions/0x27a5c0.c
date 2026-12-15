// 功能：功能未能确认；可见对 EVP_MD_CTX_init、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS7_signatureVerify
// address: 0x27a5c0
// body: available
// range: 0x27a5c0-0x27a8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_signatureVerify(BIO *bio,PKCS7 *p7,PKCS7_SIGNER_INFO *si,X509 *x509)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EVP_MD *pEVar4;
  BIO *bp;
  EVP_PKEY *pkey;
  char *name;
  _STACK *val;
  ASN1_OCTET_STRING *pAVar5;
  uint local_84;
  EVP_MD_CTX *local_80;
  uchar *local_78;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  EVP_MD_CTX_init(&EStack_70);
  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) && (iVar1 = OBJ_obj2nid(p7->type), iVar1 != 0x18)) {
    iVar1 = 0;
    ERR_put_error(0x21,0x71,0x72,"pk7_doit.c",0x419);
LAB_0027a6ec:
    EVP_MD_CTX_cleanup(&EStack_70);
    return iVar1;
  }
  iVar1 = OBJ_obj2nid(si->digest_alg->algorithm);
  do {
    if ((bio == (BIO *)0x0) || (bp = BIO_find_type(bio,0x208), bp == (BIO *)0x0)) {
      iVar2 = 0x424;
LAB_0027a694:
      iVar1 = 0x6c;
LAB_0027a69c:
      ERR_put_error(0x21,0x71,iVar1,"pk7_doit.c",iVar2);
      EVP_MD_CTX_cleanup(&EStack_70);
      return 0;
    }
    BIO_ctrl(bp,0x78,0,&local_80);
    if (local_80 == (EVP_MD_CTX *)0x0) {
      iVar2 = 0x429;
      iVar1 = 0x44;
      goto LAB_0027a69c;
    }
    pEVar4 = EVP_MD_CTX_md(local_80);
    iVar2 = EVP_MD_type(pEVar4);
    if (iVar2 == iVar1) {
LAB_0027a708:
      iVar3 = EVP_MD_CTX_copy_ex(&EStack_70,local_80);
      iVar2 = 0;
      if (iVar3 == 0) goto LAB_0027a770;
      val = &si->auth_attr->stack;
      if ((val == (_STACK *)0x0) || (iVar2 = sk_num(val), iVar2 == 0)) {
LAB_0027a730:
        pAVar5 = si->enc_digest;
        pkey = X509_get_pubkey(x509);
        if (pkey != (EVP_PKEY *)0x0) {
          iVar2 = 1;
          iVar1 = EVP_VerifyFinal(&EStack_70,pAVar5->data,pAVar5->length,pkey);
          EVP_PKEY_free(pkey);
          if (0 < iVar1) {
LAB_0027a770:
            EVP_MD_CTX_cleanup(&EStack_70);
            return iVar2;
          }
          iVar3 = 0x479;
          iVar2 = 0x69;
          goto LAB_0027a7b4;
        }
        iVar1 = -1;
      }
      else {
        local_78 = (uchar *)0x0;
        iVar2 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&local_84);
        if (iVar2 == 0) goto LAB_0027a7e8;
        pAVar5 = PKCS7_digest_from_attributes((stack_st_X509_ATTRIBUTE *)val);
        if (pAVar5 == (ASN1_OCTET_STRING *)0x0) {
          iVar2 = 0x44a;
          goto LAB_0027a694;
        }
        if ((pAVar5->length == local_84) &&
           (iVar2 = memcmp(pAVar5->data,auStack_40,(ulong)(uint)pAVar5->length), iVar2 == 0)) {
          name = OBJ_nid2sn(iVar1);
          pEVar4 = EVP_get_digestbyname(name);
          iVar1 = EVP_DigestInit_ex(&EStack_70,pEVar4,(ENGINE *)0x0);
          if (iVar1 != 0) {
            iVar1 = ASN1_item_i2d((ASN1_VALUE *)val,&local_78,(ASN1_ITEM *)PKCS7_ATTR_VERIFY_it);
            if (iVar1 < 1) {
              iVar3 = 0x465;
              iVar2 = 0xd;
              goto LAB_0027a7b4;
            }
            iVar1 = EVP_DigestUpdate(&EStack_70,local_78,(long)iVar1);
            if (iVar1 != 0) {
              CRYPTO_free(local_78);
              goto LAB_0027a730;
            }
          }
LAB_0027a7e8:
          iVar1 = 0;
        }
        else {
          iVar3 = 0x45a;
          iVar2 = 0x65;
LAB_0027a7b4:
          iVar1 = -1;
          ERR_put_error(0x21,0x71,iVar2,"pk7_doit.c",iVar3);
        }
      }
      goto LAB_0027a6ec;
    }
    pEVar4 = EVP_MD_CTX_md(local_80);
    iVar2 = EVP_MD_pkey_type(pEVar4);
    if (iVar2 == iVar1) goto LAB_0027a708;
    bio = BIO_next(bp);
  } while( true );
}

