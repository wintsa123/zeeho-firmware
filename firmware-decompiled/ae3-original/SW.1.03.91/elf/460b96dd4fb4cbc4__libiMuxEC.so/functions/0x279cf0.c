// 功能：功能未能确认；可见对 ERR_put_error、EVP_MD_CTX_init 的调用。
// rea decompile_all
// name: PKCS7_dataFinal
// address: 0x279cf0
// body: available
// range: 0x279cf0-0x27a467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_dataFinal(PKCS7 *p7,BIO *bio)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ASN1_OBJECT *pAVar5;
  PKCS7_SIGNER_INFO *si;
  EVP_MD *pEVar6;
  BIO *pBVar7;
  long lVar8;
  uchar *md;
  ASN1_TYPE *pAVar9;
  PKCS7_ENC_CONTENT *pPVar10;
  _STACK *p_Var11;
  ASN1_OBJECT *local_90;
  uint local_7c;
  EVP_MD_CTX *local_78;
  EVP_MD_CTX EStack_70;
  uint local_40;
  undefined4 uStack_3c;
  
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x80,0x8f,"pk7_doit.c",0x2fc);
    return 0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x80,0x7a,"pk7_doit.c",0x301);
    return 0;
  }
  EVP_MD_CTX_init(&EStack_70);
  iVar1 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  if (iVar1 == 0x17) {
    local_90 = (ASN1_OBJECT *)((p7->d).enveloped)->enc_data->enc_data;
    if (local_90 == (ASN1_OBJECT *)0x0) {
      local_90 = (ASN1_OBJECT *)ASN1_STRING_type_new(4);
      if (local_90 == (ASN1_OBJECT *)0x0) {
        iVar1 = 0;
        ERR_put_error(0x21,0x80,0x41,"pk7_doit.c",800);
        goto LAB_00279f40;
      }
      ((p7->d).enveloped)->enc_data->enc_data = (ASN1_OCTET_STRING *)local_90;
    }
    iVar1 = OBJ_obj2nid(p7->type);
    if ((iVar1 != 0x16) || (lVar8 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar8 == 0)) {
LAB_00279f30:
      uVar2 = local_90->nid;
      if (((uint)uVar2 >> 4 & 1) == 0) {
        pBVar7 = BIO_find_type(bio,0x401);
        if (pBVar7 == (BIO *)0x0) {
          ERR_put_error(0x21,0x80,0x6b,"pk7_doit.c",900);
          iVar1 = 0;
        }
        else {
          lVar8 = BIO_ctrl(pBVar7,3,0,&local_40);
          BIO_set_flags(pBVar7,0x200);
          BIO_ctrl(pBVar7,0x82,0,(void *)0x0);
          iVar1 = 1;
          ASN1_STRING_set0((ASN1_STRING *)local_90,(void *)CONCAT44(uStack_3c,local_40),(int)lVar8);
        }
        goto LAB_00279f40;
      }
    }
  }
  else {
    if (iVar1 < 0x18) {
      if (iVar1 != 0x15) {
        if (iVar1 != 0x16) goto LAB_0027a280;
        pPVar10 = (p7->d).enveloped[1].enc_data;
        p_Var11 = &((p7->d).enveloped[1].recipientinfo)->stack;
        iVar1 = OBJ_obj2nid((ASN1_OBJECT *)pPVar10->cipher);
        if (iVar1 == 0x15) {
          local_90 = pPVar10[1].content_type;
        }
        else {
          iVar1 = OBJ_obj2nid((ASN1_OBJECT *)pPVar10->cipher);
          if (((iVar1 - 0x15U < 6) ||
              (pAVar5 = pPVar10[1].content_type, pAVar5 == (ASN1_OBJECT *)0x0)) ||
             (*(int *)&pAVar5->sn != 4)) {
            local_90 = (ASN1_OBJECT *)0x0;
          }
          else {
            local_90 = (ASN1_OBJECT *)pAVar5->ln;
          }
        }
        iVar1 = OBJ_obj2nid(((p7->d).sign)->contents->type);
        if ((iVar1 == 0x15) && (p7->detached != 0)) {
          ASN1_STRING_free((ASN1_STRING *)local_90);
          local_90 = (ASN1_OBJECT *)0x0;
          (p7->d).enveloped[1].enc_data[1].content_type = (ASN1_OBJECT *)0x0;
        }
        goto LAB_00279f80;
      }
      local_90 = (ASN1_OBJECT *)(p7->d).data;
    }
    else {
      if (iVar1 != 0x18) {
        if (iVar1 == 0x19) {
          pPVar10 = ((p7->d).enveloped)->enc_data;
          iVar1 = OBJ_obj2nid((ASN1_OBJECT *)pPVar10->cipher);
          if (iVar1 == 0x15) {
            local_90 = pPVar10[1].content_type;
          }
          else {
            iVar1 = OBJ_obj2nid((ASN1_OBJECT *)pPVar10->cipher);
            if (((iVar1 - 0x15U < 6) ||
                (pAVar5 = pPVar10[1].content_type, pAVar5 == (ASN1_OBJECT *)0x0)) ||
               (*(int *)&pAVar5->sn != 4)) {
              local_90 = (ASN1_OBJECT *)0x0;
            }
            else {
              local_90 = (ASN1_OBJECT *)pAVar5->ln;
            }
          }
          iVar1 = OBJ_obj2nid(((p7->d).digest)->contents->type);
          if ((iVar1 == 0x15) && (p7->detached != 0)) {
            ASN1_STRING_free((ASN1_STRING *)local_90);
            local_90 = (ASN1_OBJECT *)0x0;
            ((p7->d).enveloped)->enc_data[1].content_type = (ASN1_OBJECT *)0x0;
          }
          iVar1 = OBJ_obj2nid(((p7->d).digest)->md->algorithm);
          pBVar7 = bio;
          while (pBVar7 = BIO_find_type(pBVar7,0x208), pBVar7 != (BIO *)0x0) {
            BIO_ctrl(pBVar7,0x78,0,&local_78);
            if (local_78 == (EVP_MD_CTX *)0x0) {
              ERR_put_error(0x21,0x7f,0x44,"pk7_doit.c",0x2c8);
              goto LAB_00279ed0;
            }
            pEVar6 = EVP_MD_CTX_md(local_78);
            iVar3 = EVP_MD_type(pEVar6);
            if (iVar1 == iVar3) {
              iVar1 = EVP_DigestFinal_ex(local_78,(uchar *)&local_40,&local_7c);
              if (iVar1 == 0) goto LAB_00279ed0;
              ASN1_STRING_set((ASN1_STRING *)((p7->d).sign)->crl,&local_40,local_7c);
              goto LAB_00279f18;
            }
            pBVar7 = BIO_next(pBVar7);
          }
          ERR_put_error(0x21,0x7f,0x6c,"pk7_doit.c",0x2c3);
LAB_00279ed0:
          iVar1 = 0;
          goto LAB_00279f40;
        }
LAB_0027a280:
        iVar1 = 0;
        ERR_put_error(0x21,0x80,0x70,"pk7_doit.c",0x33c);
        goto LAB_00279f40;
      }
      p_Var11 = &((p7->d).enveloped[1].recipientinfo)->stack;
      local_90 = (ASN1_OBJECT *)((p7->d).enveloped[1].enc_data)->enc_data;
      if (local_90 == (ASN1_OBJECT *)0x0) {
        local_90 = (ASN1_OBJECT *)ASN1_STRING_type_new(4);
        if (local_90 == (ASN1_OBJECT *)0x0) {
          iVar1 = 0;
          ERR_put_error(0x21,0x80,0x41,"pk7_doit.c",0x314);
          goto LAB_00279f40;
        }
        ((p7->d).enveloped[1].enc_data)->enc_data = (ASN1_OCTET_STRING *)local_90;
      }
LAB_00279f80:
      iVar1 = 0;
      if (p_Var11 != (_STACK *)0x0) {
        while (iVar3 = sk_num(p_Var11), iVar1 < iVar3) {
          si = sk_value(p_Var11,iVar1);
          if (si->pkey == (EVP_PKEY *)0x0) {
LAB_0027a104:
            iVar1 = iVar1 + 1;
          }
          else {
            iVar3 = OBJ_obj2nid(si->digest_alg->algorithm);
            pBVar7 = bio;
            while( true ) {
              pBVar7 = BIO_find_type(pBVar7,0x208);
              if (pBVar7 == (BIO *)0x0) {
                iVar4 = 0x2c3;
                iVar3 = 0x6c;
                iVar1 = 0x7f;
                goto LAB_0027a044;
              }
              BIO_ctrl(pBVar7,0x78,0,&local_78);
              if (local_78 == (EVP_MD_CTX *)0x0) {
                iVar4 = 0x2c8;
                iVar3 = 0x44;
                iVar1 = 0x7f;
                goto LAB_0027a044;
              }
              pEVar6 = EVP_MD_CTX_md(local_78);
              iVar4 = EVP_MD_type(pEVar6);
              if (iVar3 == iVar4) break;
              pBVar7 = BIO_next(pBVar7);
            }
            iVar3 = EVP_MD_CTX_copy_ex(&EStack_70,local_78);
            if (iVar3 == 0) goto LAB_0027a238;
            iVar3 = sk_num(&si->auth_attr->stack);
            if (iVar3 < 1) {
              local_40 = EVP_PKEY_size(si->pkey);
              md = CRYPTO_malloc(local_40,"pk7_doit.c",0x362);
              if (md != (uchar *)0x0) {
                iVar3 = EVP_SignFinal(&EStack_70,md,&local_40,si->pkey);
                if (iVar3 != 0) {
                  ASN1_STRING_set0(si->enc_digest,md,local_40);
                  goto LAB_0027a104;
                }
                ERR_put_error(0x21,0x80,6,"pk7_doit.c",0x367);
              }
              iVar1 = 0;
              goto LAB_00279f40;
            }
            pAVar9 = PKCS7_get_signed_attribute(si,0x34);
            if ((pAVar9 == (ASN1_TYPE *)0x0) &&
               (iVar3 = PKCS7_add0_attrib_signing_time(si,(ASN1_TIME *)0x0), iVar3 == 0)) {
              iVar4 = 0x2da;
LAB_0027a1dc:
              iVar3 = 0x41;
LAB_0027a1b8:
              iVar1 = 0x88;
LAB_0027a044:
              ERR_put_error(0x21,iVar1,iVar3,"pk7_doit.c",iVar4);
LAB_0027a048:
              iVar1 = 0;
              goto LAB_00279f40;
            }
            iVar3 = EVP_DigestFinal_ex(&EStack_70,(uchar *)&local_40,&local_7c);
            if (iVar3 == 0) {
              iVar4 = 0x2e1;
              iVar3 = 6;
              goto LAB_0027a1b8;
            }
            iVar3 = PKCS7_add1_attrib_digest(si,(uchar *)&local_40,local_7c);
            if (iVar3 == 0) {
              iVar4 = 0x2e5;
              goto LAB_0027a1dc;
            }
            iVar3 = PKCS7_SIGNER_INFO_sign(si);
            if (iVar3 == 0) goto LAB_0027a048;
            iVar1 = iVar1 + 1;
          }
        }
      }
    }
LAB_00279f18:
    iVar1 = OBJ_obj2nid(p7->type);
    if ((iVar1 != 0x16) || (lVar8 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar8 == 0)) {
      if (local_90 == (ASN1_OBJECT *)0x0) {
LAB_0027a238:
        iVar1 = 0;
        goto LAB_00279f40;
      }
      goto LAB_00279f30;
    }
  }
  iVar1 = 1;
LAB_00279f40:
  EVP_MD_CTX_cleanup(&EStack_70);
  return iVar1;
}

