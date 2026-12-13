// 功能：功能未能确认；可见对 EVP_PKEY_CTX_new、EVP_PKEY_encrypt_init 的调用。
// rea decompile_all
// name: CMS_RecipientInfo_encrypt
// address: 0x1b2ecc
// body: available
// range: 0x1b2ecc-0x1b31b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 CMS_RecipientInfo_encrypt(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int line;
  uchar *puVar4;
  EVP_PKEY_CTX *ctx;
  long lVar5;
  long lVar6;
  AES_KEY local_f8;
  
  uVar2 = *param_2;
  switch(uVar2) {
  case 0:
    lVar5 = *(long *)(param_2 + 2);
    ctx = *(EVP_PKEY_CTX **)(lVar5 + 0x30);
    lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x18);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(lVar5 + 0x28),(ENGINE *)0x0);
      if (ctx == (EVP_PKEY_CTX *)0x0) {
        return uVar2;
      }
      iVar1 = EVP_PKEY_encrypt_init(ctx);
      if (0 < iVar1) goto LAB_001b2f30;
    }
    else {
      iVar1 = FUN_001b24a8(param_2,0);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
LAB_001b2f30:
        iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,9,0,param_2);
        if (iVar1 < 1) {
          ERR_put_error(0x2e,0x8d,0x6e,"crypto/cms/cms_env.c",0x146);
        }
        else {
          iVar1 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,(size_t *)&local_f8,*(uchar **)(lVar6 + 0x20),
                                   *(size_t *)(lVar6 + 0x28));
          if (0 < iVar1) {
            puVar4 = CRYPTO_malloc(local_f8.rd_key[0],"crypto/cms/cms_env.c",0x14d);
            if (puVar4 == (uchar *)0x0) {
              ERR_put_error(0x2e,0x8d,0x41,"crypto/cms/cms_env.c",0x150);
              goto LAB_001b2ff0;
            }
            iVar1 = EVP_PKEY_encrypt(ctx,puVar4,(size_t *)&local_f8,*(uchar **)(lVar6 + 0x20),
                                     *(size_t *)(lVar6 + 0x28));
            if (iVar1 < 1) goto LAB_001b2ff0;
            uVar2 = 1;
            ASN1_STRING_set0(*(ASN1_STRING **)(lVar5 + 0x18),puVar4,local_f8.rd_key[0]);
          }
        }
      }
    }
    puVar4 = (uchar *)0x0;
LAB_001b2ff0:
    EVP_PKEY_CTX_free(ctx);
    *(undefined8 *)(lVar5 + 0x30) = 0;
    CRYPTO_free(puVar4);
    return uVar2;
  case 1:
    uVar2 = FUN_001b469c(param_1,param_2);
    break;
  case 2:
    lVar5 = *(long *)(param_2 + 2);
    if (*(uchar **)(lVar5 + 0x20) == (uchar *)0x0) {
      line = 0x274;
      iVar3 = 0x82;
      iVar1 = 0x88;
      goto LAB_001b3098;
    }
    lVar6 = *(long *)(*(long *)(param_1 + 8) + 0x18);
    iVar1 = AES_set_encrypt_key(*(uchar **)(lVar5 + 0x20),(int)*(undefined8 *)(lVar5 + 0x28) << 3,
                                &local_f8);
    if (iVar1 == 0) {
      puVar4 = CRYPTO_malloc((int)*(undefined8 *)(lVar6 + 0x28) + 8,"crypto/cms/cms_env.c",0x27e);
      if (puVar4 == (uchar *)0x0) {
        iVar3 = 0x281;
        iVar1 = 0x41;
      }
      else {
        iVar1 = AES_wrap_key(&local_f8,(uchar *)0x0,puVar4,*(uchar **)(lVar6 + 0x20),
                             *(uint *)(lVar6 + 0x28));
        if (0 < iVar1) {
          uVar2 = 1;
          ASN1_STRING_set0(*(ASN1_STRING **)(lVar5 + 0x18),puVar4,iVar1);
          goto LAB_001b3180;
        }
        iVar3 = 0x288;
        iVar1 = 0x9f;
      }
      ERR_put_error(0x2e,0x88,iVar1,"crypto/cms/cms_env.c",iVar3);
    }
    else {
      puVar4 = (uchar *)0x0;
      ERR_put_error(0x2e,0x88,0x73,"crypto/cms/cms_env.c",0x27a);
    }
    uVar2 = 0;
    CRYPTO_free(puVar4);
LAB_001b3180:
    OPENSSL_cleanse(&local_f8,0xf4);
    return uVar2;
  case 3:
    uVar2 = FUN_001b59ec(param_1,param_2,1);
    break;
  default:
    line = 0x307;
    iVar3 = 0x9a;
    iVar1 = 0xa9;
LAB_001b3098:
    ERR_put_error(0x2e,iVar1,iVar3,"crypto/cms/cms_env.c",line);
    return 0;
  }
  return uVar2;
}

