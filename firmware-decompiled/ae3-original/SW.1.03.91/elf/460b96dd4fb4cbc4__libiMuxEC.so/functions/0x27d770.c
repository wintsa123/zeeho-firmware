// 功能：功能未能确认；可见对 cms_RecipientInfo_kari_encrypt、ERR_put_error 的调用。
// rea decompile_all
// name: CMS_RecipientInfo_encrypt
// address: 0x27d770
// body: available
// range: 0x27d770-0x27db03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 CMS_RecipientInfo_encrypt(long param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uchar *puVar3;
  long lVar4;
  EVP_PKEY_CTX *ctx;
  long lVar5;
  AES_KEY local_f8;
  
  iVar2 = *param_2;
  if (iVar2 == 1) {
    uVar1 = cms_RecipientInfo_kari_encrypt();
    return uVar1;
  }
  if (1 < iVar2) {
    if (iVar2 == 2) {
      lVar4 = *(long *)(param_2 + 2);
      if (*(uchar **)(lVar4 + 0x20) == (uchar *)0x0) {
        ERR_put_error(0x2e,0x88,0x82,"cms_env.c",0x2c6);
        return 0;
      }
      lVar5 = *(long *)(*(long *)(param_1 + 8) + 0x18);
      iVar2 = AES_set_encrypt_key(*(uchar **)(lVar4 + 0x20),(int)*(undefined8 *)(lVar4 + 0x28) << 3,
                                  &local_f8);
      if (iVar2 == 0) {
        puVar3 = CRYPTO_malloc((int)*(undefined8 *)(lVar5 + 0x28) + 8,"cms_env.c",0x2d0);
        uVar1 = 0;
        if (puVar3 == (uchar *)0x0) {
          ERR_put_error(0x2e,0x88,0x41,"cms_env.c",0x2d3);
        }
        else {
          iVar2 = AES_wrap_key(&local_f8,(uchar *)0x0,puVar3,*(uchar **)(lVar5 + 0x20),
                               *(uint *)(lVar5 + 0x28));
          if (iVar2 < 1) {
            ERR_put_error(0x2e,0x88,0x9f,"cms_env.c",0x2da);
            CRYPTO_free(puVar3);
          }
          else {
            uVar1 = 1;
            ASN1_STRING_set0(*(ASN1_STRING **)(lVar4 + 0x18),puVar3,iVar2);
          }
        }
      }
      else {
        uVar1 = 0;
        ERR_put_error(0x2e,0x88,0x73,"cms_env.c",0x2cc);
      }
      OPENSSL_cleanse(&local_f8,0xf4);
      return uVar1;
    }
    if (iVar2 == 3) {
      uVar1 = cms_RecipientInfo_pwri_crypt(param_1,param_2,1);
      return uVar1;
    }
LAB_0027d880:
    ERR_put_error(0x2e,0xa9,0x9a,"cms_env.c",0x35b);
    return 0;
  }
  if (iVar2 != 0) goto LAB_0027d880;
  lVar4 = *(long *)(param_2 + 2);
  ctx = *(EVP_PKEY_CTX **)(lVar4 + 0x30);
  lVar5 = *(long *)(*(long *)(param_1 + 8) + 0x18);
  uVar1 = 0;
  if (ctx == (EVP_PKEY_CTX *)0x0) {
    ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(lVar4 + 0x28),(ENGINE *)0x0);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      return 0;
    }
    iVar2 = EVP_PKEY_encrypt_init(ctx);
    if (iVar2 < 1) goto LAB_0027d868;
  }
  else {
    iVar2 = cms_env_asn1_ctrl(param_2,0);
    if (iVar2 == 0) goto LAB_0027d868;
  }
  iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,9,0,param_2);
  if (0 < iVar2) {
    iVar2 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,(size_t *)&local_f8,*(uchar **)(lVar5 + 0x20),
                             *(size_t *)(lVar5 + 0x28));
    if (iVar2 < 1) {
      EVP_PKEY_CTX_free(ctx);
      *(undefined8 *)(lVar4 + 0x30) = 0;
      return 0;
    }
    puVar3 = CRYPTO_malloc(local_f8.rd_key[0],"cms_env.c",0x185);
    if (puVar3 == (uchar *)0x0) {
      ERR_put_error(0x2e,0x8d,0x41,"cms_env.c",0x188);
    }
    else {
      iVar2 = EVP_PKEY_encrypt(ctx,puVar3,(size_t *)&local_f8,*(uchar **)(lVar5 + 0x20),
                               *(size_t *)(lVar5 + 0x28));
      if (iVar2 < 1) {
        EVP_PKEY_CTX_free(ctx);
        *(undefined8 *)(lVar4 + 0x30) = 0;
        CRYPTO_free(puVar3);
        return 0;
      }
      uVar1 = 1;
      ASN1_STRING_set0(*(ASN1_STRING **)(lVar4 + 0x18),puVar3,local_f8.rd_key[0]);
    }
    EVP_PKEY_CTX_free(ctx);
    *(undefined8 *)(lVar4 + 0x30) = 0;
    return uVar1;
  }
  ERR_put_error(0x2e,0x8d,0x6e,"cms_env.c",0x17e);
LAB_0027d868:
  EVP_PKEY_CTX_free(ctx);
  *(undefined8 *)(lVar4 + 0x30) = 0;
  return 0;
}

