// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS7_dataInit
// address: 0x243e68
// body: available
// range: 0x243e68-0x2443ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * PKCS7_dataInit(PKCS7 *p7,BIO *bio)

{
  stack_st_X509 *psVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  PKCS7_SIGNED *pPVar6;
  int *piVar7;
  long lVar8;
  BIO_METHOD *pBVar9;
  undefined8 uVar10;
  ASN1_OBJECT *pAVar11;
  ASN1_TYPE *pAVar12;
  void *p2;
  EVP_PKEY *pkey;
  EVP_PKEY_CTX *ctx;
  BIO *bp;
  ASN1_INTEGER *pAVar13;
  EVP_CIPHER *cipher;
  stack_st_X509_ALGOR *psVar14;
  char **ppcVar15;
  uchar *puVar16;
  int local_74;
  BIO *local_68;
  EVP_CIPHER_CTX *local_60;
  int local_58 [2];
  uchar auStack_50 [16];
  uchar auStack_40 [64];
  
  local_68 = (BIO *)0x0;
  if (p7 == (PKCS7 *)0x0) {
    iVar4 = 0xce;
    iVar3 = 0x8f;
LAB_00243e9c:
    ERR_put_error(0x21,0x69,iVar3,"crypto/pkcs7/pk7_doit.c",iVar4);
    return (BIO *)0x0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    iVar4 = 0xdc;
    iVar3 = 0x7a;
    goto LAB_00243e9c;
  }
  iVar3 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  switch(iVar3) {
  case 0x15:
    piVar7 = (int *)0x0;
    psVar14 = (stack_st_X509_ALGOR *)0x0;
    goto LAB_00243f20;
  case 0x16:
    psVar14 = (stack_st_X509_ALGOR *)((p7->d).data)->data;
    piVar7 = (int *)FUN_00243c88((p7->d).data[1].flags);
LAB_00243f20:
    ppcVar15 = (char **)0x0;
    pAVar13 = (ASN1_INTEGER *)0x0;
    cipher = (EVP_CIPHER *)0x0;
    break;
  case 0x17:
    pAVar13 = (ASN1_INTEGER *)((p7->d).sign)->md_algs;
    psVar1 = ((p7->d).sign)->cert;
    cipher = (EVP_CIPHER *)(psVar1->stack).comp;
    ppcVar15 = (psVar1->stack).data;
    if (cipher == (EVP_CIPHER *)0x0) {
      iVar4 = 0xf7;
LAB_00243f4c:
      iVar3 = 0x74;
      goto LAB_00243f58;
    }
    piVar7 = (int *)0x0;
    psVar14 = (stack_st_X509_ALGOR *)0x0;
    break;
  case 0x18:
    pPVar6 = (p7->d).sign;
    psVar14 = pPVar6->md_algs;
    pAVar13 = pPVar6[1].version;
    cipher = (EVP_CIPHER *)pPVar6->contents->type;
    ppcVar15 = (char **)pPVar6->contents->length;
    if (cipher == (EVP_CIPHER *)0x0) {
      iVar4 = 0xee;
      goto LAB_00243f4c;
    }
    piVar7 = (int *)0x0;
    break;
  case 0x19:
    ppcVar15 = (char **)0x0;
    pAVar13 = (ASN1_INTEGER *)0x0;
    psVar14 = (stack_st_X509_ALGOR *)0x0;
    cipher = (EVP_CIPHER *)0x0;
    puVar16 = ((p7->d).data)->data;
    piVar7 = (int *)FUN_00243c88(((p7->d).data)->flags);
    goto LAB_00243fa8;
  default:
    iVar4 = 0x102;
    iVar3 = 0x70;
LAB_00243f58:
    ERR_put_error(0x21,0x69,iVar3,"crypto/pkcs7/pk7_doit.c",iVar4);
    goto LAB_00243f64;
  }
  puVar16 = (uchar *)0x0;
LAB_00243fa8:
  for (iVar3 = 0; iVar4 = OPENSSL_sk_num(psVar14), iVar3 < iVar4; iVar3 = iVar3 + 1) {
    uVar10 = OPENSSL_sk_value(psVar14,iVar3);
    iVar4 = FUN_00243cf0(&local_68,uVar10);
    if (iVar4 == 0) goto LAB_00243f64;
  }
  if ((puVar16 == (uchar *)0x0) || (iVar3 = FUN_00243cf0(&local_68,puVar16), iVar3 != 0)) {
    if (cipher != (EVP_CIPHER *)0x0) {
      pBVar9 = BIO_f_cipher();
      bp = BIO_new(pBVar9);
      if (bp == (BIO *)0x0) {
        ERR_put_error(0x21,0x69,0x20,"crypto/pkcs7/pk7_doit.c",0x114);
        goto LAB_002440d4;
      }
      BIO_ctrl(bp,0x81,0,&local_60);
      iVar3 = EVP_CIPHER_key_length(cipher);
      iVar4 = EVP_CIPHER_iv_length(cipher);
      iVar5 = EVP_CIPHER_type(cipher);
      pAVar11 = OBJ_nid2obj(iVar5);
      *ppcVar15 = (char *)pAVar11;
      if (((0 < iVar4) && (iVar5 = RAND_bytes(auStack_50,iVar4), iVar5 < 1)) ||
         (iVar5 = EVP_CipherInit_ex(local_60,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1),
         iVar5 < 1)) goto LAB_002440d4;
      iVar5 = EVP_CIPHER_CTX_rand_key(local_60,auStack_40);
      if ((iVar5 < 1) ||
         (iVar5 = EVP_CipherInit_ex(local_60,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_40,auStack_50,1
                                   ), iVar5 < 1)) goto LAB_002440d4;
      if (0 < iVar4) {
        if (ppcVar15[1] == (char *)0x0) {
          pAVar12 = ASN1_TYPE_new();
          ppcVar15[1] = (char *)pAVar12;
          if (pAVar12 == (ASN1_TYPE *)0x0) goto LAB_002440d4;
        }
        iVar4 = EVP_CIPHER_param_to_asn1(local_60,(ASN1_TYPE *)ppcVar15[1]);
        if (iVar4 < 0) goto LAB_002440d4;
      }
      for (local_74 = 0; iVar4 = OPENSSL_sk_num(pAVar13), local_74 < iVar4; local_74 = local_74 + 1)
      {
        p2 = (void *)OPENSSL_sk_value(pAVar13,local_74);
        pkey = (EVP_PKEY *)X509_get0_pubkey(*(undefined8 *)((long)p2 + 0x20));
        if ((pkey == (EVP_PKEY *)0x0) ||
           (ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0), ctx == (EVP_PKEY_CTX *)0x0))
        goto LAB_002440d4;
        iVar4 = EVP_PKEY_encrypt_init(ctx);
        if (iVar4 < 1) {
LAB_00244250:
          bVar2 = false;
LAB_00244254:
          puVar16 = (uchar *)0x0;
        }
        else {
          iVar4 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,3,0,p2);
          if (iVar4 < 1) {
            ERR_put_error(0x21,0x84,0x98,"crypto/pkcs7/pk7_doit.c",0x6e);
            goto LAB_00244250;
          }
          iVar4 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,(size_t *)local_58,auStack_40,(long)iVar3);
          if (iVar4 < 1) goto LAB_00244250;
          puVar16 = CRYPTO_malloc(local_58[0],"crypto/pkcs7/pk7_doit.c",0x75);
          if (puVar16 != (uchar *)0x0) {
            iVar4 = EVP_PKEY_encrypt(ctx,puVar16,(size_t *)local_58,auStack_40,(long)iVar3);
            if (iVar4 < 1) goto LAB_0024431c;
            bVar2 = true;
            ASN1_STRING_set0(*(ASN1_STRING **)((long)p2 + 0x18),puVar16,local_58[0]);
            goto LAB_00244254;
          }
          ERR_put_error(0x21,0x84,0x41,"crypto/pkcs7/pk7_doit.c",0x78);
LAB_0024431c:
          bVar2 = false;
        }
        EVP_PKEY_CTX_free(ctx);
        CRYPTO_free(puVar16);
        if (!bVar2) goto LAB_002440d4;
      }
      OPENSSL_cleanse(auStack_40,(long)iVar3);
      if (local_68 == (BIO *)0x0) {
        local_68 = bp;
      }
      else {
        BIO_push(local_68,bp);
      }
    }
    if (bio != (BIO *)0x0) goto LAB_00244004;
    iVar3 = OBJ_obj2nid(p7->type);
    if ((iVar3 == 0x16) && (lVar8 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar8 != 0)) {
      pBVar9 = BIO_s_null();
      bio = BIO_new(pBVar9);
    }
    else {
      if ((piVar7 == (int *)0x0) || (*piVar7 < 1)) {
        pBVar9 = BIO_s_mem();
        bio = BIO_new(pBVar9);
        if (bio != (BIO *)0x0) {
          BIO_ctrl(bio,0x82,0,(void *)0x0);
          goto LAB_00244004;
        }
        goto LAB_00243f64;
      }
      bio = BIO_new_mem_buf(*(void **)(piVar7 + 2),*piVar7);
    }
    if (bio != (BIO *)0x0) {
LAB_00244004:
      if (local_68 == (BIO *)0x0) {
        local_68 = bio;
      }
      else {
        BIO_push(local_68,bio);
      }
      return local_68;
    }
  }
LAB_00243f64:
  bp = (BIO *)0x0;
LAB_002440d4:
  BIO_free_all(local_68);
  BIO_free_all(bp);
  return (BIO *)0x0;
}

