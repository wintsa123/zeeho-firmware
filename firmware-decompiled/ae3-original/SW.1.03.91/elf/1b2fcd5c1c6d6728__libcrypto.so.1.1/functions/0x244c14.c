// 功能：功能未能确认；可见对 ERR_put_error、EVP_MD_CTX_new 的调用。
// rea decompile_all
// name: PKCS7_dataFinal
// address: 0x244c14
// body: available
// range: 0x244c14-0x2450c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_dataFinal(PKCS7 *p7,BIO *bio)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EVP_MD_CTX *out;
  BIO *bp;
  ASN1_STRING *a;
  long lVar4;
  PKCS7_SIGNER_INFO *si;
  ASN1_TYPE *pAVar5;
  uchar *md;
  stack_st_PKCS7_RECIP_INFO *psVar6;
  uint local_4c;
  EVP_MD_CTX *local_48;
  uint local_40;
  undefined4 uStack_3c;
  
  if (p7 == (PKCS7 *)0x0) {
    iVar3 = 0x28d;
    iVar1 = 0x8f;
LAB_00244c44:
    ERR_put_error(0x21,0x80,iVar1,"crypto/pkcs7/pk7_doit.c",iVar3);
    return 0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    iVar3 = 0x292;
    iVar1 = 0x7a;
    goto LAB_00244c44;
  }
  out = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (out == (EVP_MD_CTX *)0x0) {
    iVar3 = 0x298;
    iVar1 = 0x41;
    goto LAB_00244c44;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  switch(iVar1) {
  case 0x15:
    a = (p7->d).data;
    break;
  case 0x16:
    psVar6 = (stack_st_PKCS7_RECIP_INFO *)(p7->d).data[1].data;
    a = (ASN1_STRING *)FUN_00243c88((p7->d).data[1].flags);
    iVar1 = OBJ_obj2nid(((p7->d).sign)->contents->type);
    if ((iVar1 == 0x15) && (p7->detached != 0)) {
      ASN1_OCTET_STRING_free(a);
      a = (ASN1_OCTET_STRING *)0x0;
      (p7->d).enveloped[1].enc_data[1].content_type = (ASN1_OBJECT *)0x0;
    }
    goto LAB_00244d84;
  case 0x17:
    a = ((p7->d).enveloped)->enc_data->enc_data;
    if (a == (ASN1_OCTET_STRING *)0x0) {
      a = ASN1_OCTET_STRING_new();
      if (a == (ASN1_OCTET_STRING *)0x0) {
        iVar3 = 0x2b6;
LAB_00244d50:
        iVar1 = 0x41;
        goto LAB_00244d5c;
      }
      ((p7->d).enveloped)->enc_data->enc_data = a;
    }
    break;
  case 0x18:
    psVar6 = (p7->d).enveloped[1].recipientinfo;
    a = ((p7->d).enveloped[1].enc_data)->enc_data;
    if (a == (ASN1_OCTET_STRING *)0x0) {
      a = ASN1_OCTET_STRING_new();
      if (a == (ASN1_OCTET_STRING *)0x0) {
        iVar3 = 0x2aa;
        goto LAB_00244d50;
      }
      ((p7->d).enveloped[1].enc_data)->enc_data = a;
    }
LAB_00244d84:
    if (psVar6 != (stack_st_PKCS7_RECIP_INFO *)0x0) {
      for (iVar1 = 0; iVar3 = OPENSSL_sk_num(psVar6), iVar1 < iVar3; iVar1 = iVar1 + 1) {
        si = (PKCS7_SIGNER_INFO *)OPENSSL_sk_value(psVar6,iVar1);
        if (si->pkey != (EVP_PKEY *)0x0) {
          iVar3 = OBJ_obj2nid(si->digest_alg->algorithm);
          lVar4 = FUN_00243db4(&local_48,bio,iVar3);
          if ((lVar4 == 0) || (iVar3 = EVP_MD_CTX_copy_ex(out,local_48), iVar3 == 0))
          goto LAB_00244d68;
          iVar3 = OPENSSL_sk_num(si->auth_attr);
          if (0 < iVar3) {
            pAVar5 = PKCS7_get_signed_attribute(si,0x34);
            if ((pAVar5 == (ASN1_TYPE *)0x0) &&
               (iVar3 = PKCS7_add0_attrib_signing_time(si,(ASN1_TIME *)0x0), iVar3 == 0)) {
              iVar1 = 0x26b;
LAB_00244fdc:
              iVar2 = 0x41;
            }
            else {
              iVar3 = EVP_DigestFinal_ex(out,(uchar *)&local_40,&local_4c);
              if (iVar3 != 0) {
                iVar3 = PKCS7_add1_attrib_digest(si,(uchar *)&local_40,local_4c);
                if (iVar3 == 0) {
                  iVar1 = 0x276;
                  goto LAB_00244fdc;
                }
                iVar2 = PKCS7_SIGNER_INFO_sign(si);
                iVar3 = 0;
                if (iVar2 != 0) goto LAB_00244f48;
                goto LAB_00244d6c;
              }
              iVar1 = 0x272;
              iVar2 = 6;
            }
            iVar3 = 0;
            ERR_put_error(0x21,0x88,iVar2,"crypto/pkcs7/pk7_doit.c",iVar1);
            goto LAB_00244d6c;
          }
          local_40 = EVP_PKEY_size(si->pkey);
          md = CRYPTO_malloc(local_40,"crypto/pkcs7/pk7_doit.c",0x2f8);
          if (md == (uchar *)0x0) goto LAB_00244d68;
          iVar3 = EVP_SignFinal(out,md,&local_40,si->pkey);
          if (iVar3 == 0) {
            CRYPTO_free(md);
            iVar3 = 0x2fe;
            iVar1 = 6;
            goto LAB_00244d5c;
          }
          ASN1_STRING_set0(si->enc_digest,md,local_40);
        }
LAB_00244f48:
      }
    }
    break;
  case 0x19:
    a = (ASN1_STRING *)FUN_00243c88(((p7->d).data)->flags);
    iVar1 = OBJ_obj2nid(((p7->d).digest)->contents->type);
    if ((iVar1 == 0x15) && (p7->detached != 0)) {
      ASN1_OCTET_STRING_free(a);
      a = (ASN1_STRING *)0x0;
      ((p7->d).enveloped)->enc_data[1].content_type = (ASN1_OBJECT *)0x0;
    }
    iVar1 = OBJ_obj2nid(((p7->d).digest)->md->algorithm);
    lVar4 = FUN_00243db4(&local_48,bio,iVar1);
    if (lVar4 != 0) {
      iVar1 = EVP_DigestFinal_ex(local_48,(uchar *)&local_40,&local_4c);
      if ((iVar1 != 0) &&
         (iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)((p7->d).sign)->crl,&local_40,local_4c),
         iVar1 != 0)) break;
    }
    goto LAB_00244d68;
  default:
    iVar3 = 0x2d2;
    iVar1 = 0x70;
    goto LAB_00244d5c;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) || (lVar4 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar4 == 0)) {
    if (a == (ASN1_STRING *)0x0) {
LAB_00244d68:
      iVar3 = 0;
      goto LAB_00244d6c;
    }
    if (((uint)a->flags >> 4 & 1) == 0) {
      bp = BIO_find_type(bio,0x401);
      if (bp == (BIO *)0x0) {
        iVar3 = 0x31c;
        iVar1 = 0x6b;
LAB_00244d5c:
        ERR_put_error(0x21,0x80,iVar1,"crypto/pkcs7/pk7_doit.c",iVar3);
        goto LAB_00244d68;
      }
      lVar4 = BIO_ctrl(bp,3,0,&local_40);
      BIO_set_flags(bp,0x200);
      BIO_ctrl(bp,0x82,0,(void *)0x0);
      ASN1_STRING_set0(a,(void *)CONCAT44(uStack_3c,local_40),(int)lVar4);
    }
  }
  iVar3 = 1;
LAB_00244d6c:
  EVP_MD_CTX_free(out);
  return iVar3;
}

