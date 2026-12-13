// 功能：功能未能确认；可见对 ERR_put_error、EVP_PKEY_CTX_new 的调用。
// rea decompile_all
// name: CMS_RecipientInfo_decrypt
// address: 0x1b2b58
// body: available
// range: 0x1b2b58-0x1b2ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_RecipientInfo_decrypt(CMS_ContentInfo *cms,CMS_RecipientInfo *ri)

{
  int iVar1;
  int iVar2;
  EVP_PKEY_CTX *ctx;
  ulong uVar3;
  int iVar4;
  long lVar5;
  uchar *puVar6;
  long lVar7;
  AES_KEY local_f8;
  
  iVar2 = *(int *)ri;
  if (iVar2 != 2) {
    if (iVar2 == 3) {
      iVar2 = FUN_001b59ec(cms,ri,0);
      return iVar2;
    }
    if (iVar2 == 0) {
      lVar5 = *(long *)(ri + 8);
      iVar2 = 0;
      if (*(EVP_PKEY **)(lVar5 + 0x28) == (EVP_PKEY *)0x0) {
        ERR_put_error(0x2e,0x8c,0x85,"crypto/cms/cms_env.c",0x172);
        return 0;
      }
      lVar7 = *(long *)(*(long *)(cms + 8) + 0x18);
      ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(lVar5 + 0x28),(ENGINE *)0x0);
      *(EVP_PKEY_CTX **)(lVar5 + 0x30) = ctx;
      if (ctx == (EVP_PKEY_CTX *)0x0) {
        return 0;
      }
      iVar1 = EVP_PKEY_decrypt_init(ctx);
      if ((0 < iVar1) && (iVar1 = FUN_001b24a8(ri,1), iVar1 != 0)) {
        iVar1 = EVP_PKEY_CTX_ctrl(*(EVP_PKEY_CTX **)(lVar5 + 0x30),-1,0x200,10,0,ri);
        if (iVar1 < 1) {
          ERR_put_error(0x2e,0x8c,0x6e,"crypto/cms/cms_env.c",0x182);
        }
        else {
          iVar1 = EVP_PKEY_decrypt(*(EVP_PKEY_CTX **)(lVar5 + 0x30),(uchar *)0x0,(size_t *)&local_f8
                                   ,*(uchar **)(*(int **)(lVar5 + 0x18) + 2),
                                   (long)**(int **)(lVar5 + 0x18));
          if (0 < iVar1) {
            puVar6 = CRYPTO_malloc(local_f8.rd_key[0],"crypto/cms/cms_env.c",0x18b);
            if (puVar6 == (uchar *)0x0) {
              iVar4 = 0x18e;
              iVar1 = 0x41;
            }
            else {
              iVar1 = EVP_PKEY_decrypt(*(EVP_PKEY_CTX **)(lVar5 + 0x30),puVar6,(size_t *)&local_f8,
                                       *(uchar **)(*(int **)(lVar5 + 0x18) + 2),
                                       (long)**(int **)(lVar5 + 0x18));
              if (0 < iVar1) {
                iVar2 = 1;
                CRYPTO_clear_free(*(undefined8 *)(lVar7 + 0x20),*(undefined8 *)(lVar7 + 0x28),
                                  "crypto/cms/cms_env.c",0x19b);
                *(uchar **)(lVar7 + 0x20) = puVar6;
                *(undefined8 *)(lVar7 + 0x28) = local_f8.rd_key._0_8_;
                goto LAB_001b2bf4;
              }
              iVar4 = 0x195;
              iVar1 = 0x68;
            }
            ERR_put_error(0x2e,0x8c,iVar1,"crypto/cms/cms_env.c",iVar4);
            goto LAB_001b2bf4;
          }
        }
      }
      puVar6 = (uchar *)0x0;
LAB_001b2bf4:
      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar5 + 0x30));
      *(undefined8 *)(lVar5 + 0x30) = 0;
      if (iVar2 == 0) {
        CRYPTO_free(puVar6);
        return 0;
      }
      return iVar2;
    }
    iVar1 = 0x2f1;
    iVar2 = 0x9b;
    iVar4 = 0x86;
    goto LAB_001b2d44;
  }
  lVar5 = *(long *)(ri + 8);
  if (*(long *)(lVar5 + 0x20) == 0) {
    iVar1 = 0x2ab;
    iVar2 = 0x82;
  }
  else {
    lVar7 = *(long *)(*(long *)(cms + 8) + 0x18);
    iVar2 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(lVar5 + 0x10));
    if (iVar2 - 0x314U < 3) {
      uVar3 = (ulong)(byte)(&DAT_002a033c)[iVar2 - 0x314U];
    }
    else {
      uVar3 = 0;
    }
    if (*(ulong *)(lVar5 + 0x28) == uVar3) {
      if (**(int **)(lVar5 + 0x18) < 0x10) {
        iVar1 = 0x2ba;
        iVar2 = 0x75;
LAB_001b2dc4:
        puVar6 = (uchar *)0x0;
        ERR_put_error(0x2e,0x87,iVar2,"crypto/cms/cms_env.c",iVar1);
      }
      else {
        iVar2 = AES_set_decrypt_key(*(uchar **)(lVar5 + 0x20),(int)uVar3 << 3,&local_f8);
        if (iVar2 != 0) {
          iVar1 = 0x2c0;
          iVar2 = 0x73;
          goto LAB_001b2dc4;
        }
        puVar6 = CRYPTO_malloc(**(int **)(lVar5 + 0x18) + -8,"crypto/cms/cms_env.c",0x2c4);
        if (puVar6 == (uchar *)0x0) {
          iVar1 = 0x2c7;
          iVar2 = 0x41;
        }
        else {
          iVar2 = AES_unwrap_key(&local_f8,(uchar *)0x0,puVar6,
                                 *(uchar **)(*(uint **)(lVar5 + 0x18) + 2),**(uint **)(lVar5 + 0x18)
                                );
          if (0 < iVar2) {
            iVar1 = 1;
            *(uchar **)(lVar7 + 0x20) = puVar6;
            *(long *)(lVar7 + 0x28) = (long)iVar2;
            goto LAB_001b2e94;
          }
          iVar1 = 0x2d0;
          iVar2 = 0x9d;
        }
        ERR_put_error(0x2e,0x87,iVar2,"crypto/cms/cms_env.c",iVar1);
      }
      iVar1 = 0;
      CRYPTO_free(puVar6);
LAB_001b2e94:
      OPENSSL_cleanse(&local_f8,0xf4);
      return iVar1;
    }
    iVar1 = 0x2b2;
    iVar2 = 0x76;
  }
  iVar4 = 0x87;
LAB_001b2d44:
  ERR_put_error(0x2e,iVar4,iVar2,"crypto/cms/cms_env.c",iVar1);
  return 0;
}

