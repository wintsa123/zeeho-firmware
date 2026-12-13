// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: CMS_RecipientInfo_decrypt
// address: 0x27d2b8
// body: available
// range: 0x27d2b8-0x27d76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_RecipientInfo_decrypt(CMS_ContentInfo *cms,CMS_RecipientInfo *ri)

{
  int iVar1;
  int iVar2;
  EVP_PKEY_CTX *ctx;
  uchar *puVar3;
  char *name;
  EVP_CIPHER *cipher;
  long lVar4;
  long lVar5;
  EVP_PKEY *pkey;
  long lVar6;
  long lVar7;
  AES_KEY local_f8;
  
  iVar2 = *(int *)ri;
  if (iVar2 == 2) {
    lVar5 = *(long *)(ri + 8);
    if (*(long *)(lVar5 + 0x20) == 0) {
      ERR_put_error(0x2e,0x87,0x82,"cms_env.c",0x2fd);
    }
    else {
      lVar7 = *(long *)(*(long *)(cms + 8) + 0x18);
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(lVar5 + 0x10));
      lVar6 = 0;
      if (iVar2 - 0x314U < 3) {
        lVar6 = *(long *)(&DAT_00307d10 + (ulong)(iVar2 - 0x314U) * 8);
      }
      if (*(long *)(lVar5 + 0x28) == lVar6) {
        if (**(int **)(lVar5 + 0x18) < 0x10) {
          iVar2 = 0;
          ERR_put_error(0x2e,0x87,0x75,"cms_env.c",0x30c);
        }
        else {
          iVar2 = AES_set_decrypt_key(*(uchar **)(lVar5 + 0x20),(int)lVar6 << 3,&local_f8);
          if (iVar2 == 0) {
            puVar3 = CRYPTO_malloc(**(int **)(lVar5 + 0x18) + -8,"cms_env.c",0x316);
            iVar2 = 0;
            if (puVar3 == (uchar *)0x0) {
              ERR_put_error(0x2e,0x87,0x41,"cms_env.c",0x319);
            }
            else {
              iVar1 = AES_unwrap_key(&local_f8,(uchar *)0x0,puVar3,
                                     *(uchar **)(*(uint **)(lVar5 + 0x18) + 2),
                                     **(uint **)(lVar5 + 0x18));
              if (iVar1 < 1) {
                ERR_put_error(0x2e,0x87,0x9d,"cms_env.c",0x322);
                CRYPTO_free(puVar3);
              }
              else {
                iVar2 = 1;
                *(uchar **)(lVar7 + 0x20) = puVar3;
                *(long *)(lVar7 + 0x28) = (long)iVar1;
              }
            }
          }
          else {
            iVar2 = 0;
            ERR_put_error(0x2e,0x87,0x73,"cms_env.c",0x312);
          }
        }
        OPENSSL_cleanse(&local_f8,0xf4);
        return iVar2;
      }
      ERR_put_error(0x2e,0x87,0x76,"cms_env.c",0x304);
    }
  }
  else {
    if (iVar2 == 3) {
      iVar2 = cms_RecipientInfo_pwri_crypt(cms,ri,0);
      return iVar2;
    }
    if (iVar2 == 0) {
      lVar5 = *(long *)(ri + 8);
      pkey = *(EVP_PKEY **)(lVar5 + 0x28);
      lVar6 = *(long *)(*(long *)(cms + 8) + 0x18);
      iVar2 = 0;
      if (pkey != (EVP_PKEY *)0x0) {
        if (*(int *)(lVar6 + 0x34) == 0) {
          lVar7 = 0;
        }
        else {
          lVar7 = 0;
          if (*(int *)(lVar6 + 0x30) == 0) {
            iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(lVar6 + 8));
            name = OBJ_nid2sn(iVar1);
            cipher = EVP_get_cipherbyname(name);
            if (cipher == (EVP_CIPHER *)0x0) {
              ERR_put_error(0x2e,0x8c,0x94,"cms_env.c",0x1b8);
              return 0;
            }
            iVar1 = EVP_CIPHER_key_length(cipher);
            lVar7 = (long)iVar1;
          }
        }
        ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
        *(EVP_PKEY_CTX **)(lVar5 + 0x30) = ctx;
        if (ctx != (EVP_PKEY_CTX *)0x0) {
          iVar1 = EVP_PKEY_decrypt_init(ctx);
          if ((0 < iVar1) && (iVar1 = cms_env_asn1_ctrl(ri,1), iVar1 != 0)) {
            iVar1 = EVP_PKEY_CTX_ctrl(*(EVP_PKEY_CTX **)(lVar5 + 0x30),-1,0x200,10,0,ri);
            if (iVar1 < 1) {
              ERR_put_error(0x2e,0x8c,0x6e,"cms_env.c",0x1cb);
            }
            else {
              iVar1 = EVP_PKEY_decrypt(*(EVP_PKEY_CTX **)(lVar5 + 0x30),(uchar *)0x0,
                                       (size_t *)&local_f8,*(uchar **)(*(int **)(lVar5 + 0x18) + 2),
                                       (long)**(int **)(lVar5 + 0x18));
              if (0 < iVar1) {
                puVar3 = CRYPTO_malloc(local_f8.rd_key[0],"cms_env.c",0x1d4);
                if (puVar3 == (uchar *)0x0) {
                  ERR_put_error(0x2e,0x8c,0x41,"cms_env.c",0x1d7);
                }
                else {
                  iVar2 = EVP_PKEY_decrypt(*(EVP_PKEY_CTX **)(lVar5 + 0x30),puVar3,
                                           (size_t *)&local_f8,
                                           *(uchar **)(*(int **)(lVar5 + 0x18) + 2),
                                           (long)**(int **)(lVar5 + 0x18));
                  if (((iVar2 < 1) ||
                      (lVar4 = CONCAT44(local_f8.rd_key[1],local_f8.rd_key[0]), lVar4 == 0)) ||
                     (lVar7 != 0 && lVar4 != lVar7)) {
                    ERR_put_error(0x2e,0x8c,0x68,"cms_env.c",0x1e0);
                    if (*(EVP_PKEY_CTX **)(lVar5 + 0x30) != (EVP_PKEY_CTX *)0x0) {
                      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar5 + 0x30));
                      *(undefined8 *)(lVar5 + 0x30) = 0;
                    }
                    CRYPTO_free(puVar3);
                    return 0;
                  }
                  if (*(void **)(lVar6 + 0x20) != (void *)0x0) {
                    OPENSSL_cleanse(*(void **)(lVar6 + 0x20),*(size_t *)(lVar6 + 0x28));
                    CRYPTO_free(*(void **)(lVar6 + 0x20));
                    lVar4 = CONCAT44(local_f8.rd_key[1],local_f8.rd_key[0]);
                  }
                  iVar2 = 1;
                  *(uchar **)(lVar6 + 0x20) = puVar3;
                  *(long *)(lVar6 + 0x28) = lVar4;
                }
              }
            }
          }
          if (*(EVP_PKEY_CTX **)(lVar5 + 0x30) != (EVP_PKEY_CTX *)0x0) {
            EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar5 + 0x30));
            *(undefined8 *)(lVar5 + 0x30) = 0;
            return iVar2;
          }
        }
        return iVar2;
      }
      ERR_put_error(0x2e,0x8c,0x85,"cms_env.c",0x1ae);
    }
    else {
      ERR_put_error(0x2e,0x86,0x9b,"cms_env.c",0x343);
    }
  }
  return 0;
}

