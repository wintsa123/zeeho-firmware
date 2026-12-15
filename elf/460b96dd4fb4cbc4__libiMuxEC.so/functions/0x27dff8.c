// 功能：功能未能确认；可见对 BIO_f_cipher、BIO_new 的调用。
// rea decompile_all
// name: cms_EncryptedContent_init_bio
// address: 0x27dff8
// body: available
// range: 0x27dff8-0x27e527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * cms_EncryptedContent_init_bio(long param_1)

{
  bool bVar1;
  int iVar2;
  BIO_METHOD *type;
  BIO *bp;
  EVP_CIPHER *pEVar3;
  ASN1_OBJECT *pAVar4;
  ASN1_TYPE *type_00;
  char *name;
  void *pvVar5;
  uchar *puVar6;
  int line;
  uchar *ptr;
  long lVar7;
  undefined8 *puVar8;
  uchar *buf;
  size_t len;
  EVP_CIPHER_CTX *local_18;
  uchar auStack_10 [16];
  
  puVar8 = *(undefined8 **)(param_1 + 8);
  lVar7 = *(long *)(param_1 + 0x18);
  type = BIO_f_cipher();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x2e,0x78,0x41,"cms_enc.c",0x58);
    return (BIO *)0x0;
  }
  BIO_ctrl(bp,0x81,0,&local_18);
  if (lVar7 == 0) {
    iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar8);
    name = OBJ_nid2sn(iVar2);
    pEVar3 = EVP_get_cipherbyname(name);
    if (pEVar3 == (EVP_CIPHER *)0x0) {
      line = 0x69;
      iVar2 = 0x94;
      goto LAB_0027e1cc;
    }
    iVar2 = EVP_CipherInit_ex(local_18,pEVar3,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,0);
    if (iVar2 < 1) goto LAB_0027e1bc;
    iVar2 = EVP_CIPHER_asn1_to_param(local_18,(ASN1_TYPE *)puVar8[1]);
    if (iVar2 < 1) {
      line = 0x80;
      iVar2 = 0x66;
      goto LAB_0027e1cc;
    }
    buf = (uchar *)0x0;
    iVar2 = EVP_CIPHER_CTX_key_length(local_18);
    len = (size_t)iVar2;
LAB_0027e2ac:
    puVar6 = CRYPTO_malloc(iVar2,"cms_enc.c",0x86);
    if (puVar6 != (uchar *)0x0) {
      iVar2 = EVP_CIPHER_CTX_rand_key(local_18,puVar6);
      pvVar5 = *(void **)(param_1 + 0x20);
      if (iVar2 < 1) {
        if (pvVar5 != (void *)0x0) {
          bVar1 = false;
          OPENSSL_cleanse(pvVar5,*(size_t *)(param_1 + 0x28));
          CRYPTO_free(*(void **)(param_1 + 0x20));
          *(undefined8 *)(param_1 + 0x20) = 0;
          goto LAB_0027e318;
        }
      }
      else {
        ptr = puVar6;
        if (pvVar5 == (void *)0x0) {
          *(uchar **)(param_1 + 0x20) = puVar6;
          *(size_t *)(param_1 + 0x28) = len;
          if (lVar7 == 0) {
            ERR_clear_error();
            ptr = (uchar *)0x0;
            goto LAB_0027e0a8;
          }
          ptr = (uchar *)0x0;
          iVar2 = EVP_CipherInit_ex(local_18,(EVP_CIPHER *)0x0,(ENGINE *)0x0,puVar6,buf,1);
          if (iVar2 < 1) goto LAB_0027e364;
          bVar1 = false;
LAB_0027e0f4:
          type_00 = ASN1_TYPE_new();
          puVar8[1] = type_00;
          if (type_00 == (ASN1_TYPE *)0x0) {
            ERR_put_error(0x2e,0x78,0x41,"cms_enc.c",0xb9);
          }
          else {
            iVar2 = EVP_CIPHER_param_to_asn1(local_18,type_00);
            if (0 < iVar2) {
              if (((ASN1_TYPE *)puVar8[1])->type == -1) {
                ASN1_TYPE_free((ASN1_TYPE *)puVar8[1]);
                puVar8[1] = 0;
              }
              goto LAB_0027e124;
            }
            ERR_put_error(0x2e,0x78,0x66,"cms_enc.c",0xbe);
          }
        }
        else {
LAB_0027e0a8:
          if (*(size_t *)(param_1 + 0x28) == len) {
            puVar6 = *(uchar **)(param_1 + 0x20);
LAB_0027e0cc:
            iVar2 = EVP_CipherInit_ex(local_18,(EVP_CIPHER *)0x0,(ENGINE *)0x0,puVar6,buf,
                                      (uint)(lVar7 != 0));
            if (0 < iVar2) {
              bVar1 = true;
              if (lVar7 != 0) goto LAB_0027e0f4;
LAB_0027e124:
              if ((*(void **)(param_1 + 0x20) == (void *)0x0) || (!bVar1)) {
                if (ptr == (uchar *)0x0) {
                  return bp;
                }
                OPENSSL_cleanse(ptr,len);
                CRYPTO_free(ptr);
                return bp;
              }
              bVar1 = true;
              OPENSSL_cleanse(*(void **)(param_1 + 0x20),*(size_t *)(param_1 + 0x28));
              CRYPTO_free(*(void **)(param_1 + 0x20));
              *(undefined8 *)(param_1 + 0x20) = 0;
              puVar6 = ptr;
              if (ptr == (uchar *)0x0) {
                return bp;
              }
              goto LAB_0027e318;
            }
LAB_0027e364:
            ERR_put_error(0x2e,0x78,0x65,"cms_enc.c",0xb3);
          }
          else {
            iVar2 = EVP_CIPHER_CTX_set_key_length(local_18,(int)*(size_t *)(param_1 + 0x28));
            if (0 < iVar2) {
              puVar6 = *(uchar **)(param_1 + 0x20);
              goto LAB_0027e0cc;
            }
            if ((lVar7 == 0) && (*(int *)(param_1 + 0x30) == 0)) {
              OPENSSL_cleanse(*(void **)(param_1 + 0x20),*(size_t *)(param_1 + 0x28));
              CRYPTO_free(*(void **)(param_1 + 0x20));
              *(uchar **)(param_1 + 0x20) = ptr;
              *(size_t *)(param_1 + 0x28) = len;
              ERR_clear_error();
              iVar2 = EVP_CipherInit_ex(local_18,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                        *(uchar **)(param_1 + 0x20),buf,0);
              if (iVar2 < 1) {
                ptr = (uchar *)0x0;
                goto LAB_0027e364;
              }
              pvVar5 = *(void **)(param_1 + 0x20);
              bVar1 = true;
              if (pvVar5 == (void *)0x0) {
                return bp;
              }
              goto LAB_0027e188;
            }
            ERR_put_error(0x2e,0x78,0x76,"cms_enc.c",0xa3);
          }
        }
        puVar6 = ptr;
        if (*(void **)(param_1 + 0x20) != (void *)0x0) {
          bVar1 = false;
          OPENSSL_cleanse(*(void **)(param_1 + 0x20),*(size_t *)(param_1 + 0x28));
          CRYPTO_free(*(void **)(param_1 + 0x20));
          *(undefined8 *)(param_1 + 0x20) = 0;
          if (ptr == (uchar *)0x0) goto LAB_0027e1e0;
LAB_0027e318:
          OPENSSL_cleanse(puVar6,len);
          CRYPTO_free(puVar6);
          if (bVar1) {
            return bp;
          }
          goto LAB_0027e1e0;
        }
        if (ptr == (uchar *)0x0) goto LAB_0027e1e0;
      }
      OPENSSL_cleanse(puVar6,len);
      CRYPTO_free(puVar6);
      goto LAB_0027e1e0;
    }
    ERR_put_error(0x2e,0x78,0x41,"cms_enc.c",0x88);
    pvVar5 = *(void **)(param_1 + 0x20);
    if (pvVar5 == (void *)0x0) goto LAB_0027e1e0;
    bVar1 = false;
  }
  else {
    pEVar3 = *(EVP_CIPHER **)(param_1 + 0x18);
    if (*(long *)(param_1 + 0x20) != 0) {
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    iVar2 = EVP_CipherInit_ex(local_18,pEVar3,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1);
    if (0 < iVar2) {
      buf = (uchar *)0x0;
      pEVar3 = EVP_CIPHER_CTX_cipher(local_18);
      iVar2 = EVP_CIPHER_type(pEVar3);
      pAVar4 = OBJ_nid2obj(iVar2);
      *puVar8 = pAVar4;
      iVar2 = EVP_CIPHER_CTX_iv_length(local_18);
      if (0 < iVar2) {
        buf = auStack_10;
        iVar2 = RAND_bytes(buf,iVar2);
        if (iVar2 < 1) {
          pvVar5 = *(void **)(param_1 + 0x20);
          goto joined_r0x0027e1dc;
        }
      }
      iVar2 = EVP_CIPHER_CTX_key_length(local_18);
      len = (size_t)iVar2;
      ptr = (uchar *)0x0;
      if (*(long *)(param_1 + 0x20) == 0) goto LAB_0027e2ac;
      goto LAB_0027e0a8;
    }
LAB_0027e1bc:
    line = 0x70;
    iVar2 = 0x65;
LAB_0027e1cc:
    ERR_put_error(0x2e,0x78,iVar2,"cms_enc.c",line);
    pvVar5 = *(void **)(param_1 + 0x20);
joined_r0x0027e1dc:
    if (pvVar5 == (void *)0x0) goto LAB_0027e1e0;
    bVar1 = false;
  }
LAB_0027e188:
  OPENSSL_cleanse(pvVar5,*(size_t *)(param_1 + 0x28));
  CRYPTO_free(*(void **)(param_1 + 0x20));
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (bVar1) {
    return bp;
  }
LAB_0027e1e0:
  BIO_free(bp);
  return (BIO *)0x0;
}

