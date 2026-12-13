// 功能：功能未能确认；可见对 EVP_CIPHER_key_length、EVP_CIPHER_CTX_cipher 的调用。
// rea decompile_all
// name: cms_RecipientInfo_kari_encrypt
// address: 0x27f828
// body: available
// range: 0x27f828-0x27fbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 cms_RecipientInfo_kari_encrypt(long param_1,int *param_2)

{
  EVP_CIPHER_CTX *ctx;
  uchar *in;
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  EVP_CIPHER *pEVar5;
  ulong uVar6;
  void *pvVar7;
  ASN1_VALUE *pAVar8;
  uchar *out;
  ASN1_STRING *str;
  long lVar9;
  long lVar10;
  _STACK *p_Var11;
  EVP_CIPHER *cipher;
  int *piVar12;
  undefined4 uVar13;
  int local_4c;
  ulong local_48;
  uchar auStack_40 [64];
  
  if (*param_2 == 1) {
    lVar9 = *(long *)(param_2 + 2);
    ctx = (EVP_CIPHER_CTX *)(lVar9 + 0x30);
    p_Var11 = *(_STACK **)(lVar9 + 0x20);
    lVar10 = *(long *)(*(long *)(param_1 + 8) + 0x18);
    cipher = *(EVP_CIPHER **)(lVar10 + 0x18);
    iVar2 = EVP_CIPHER_key_length(cipher);
    pEVar5 = EVP_CIPHER_CTX_cipher(ctx);
    if (pEVar5 == (EVP_CIPHER *)0x0) {
      iVar3 = EVP_CIPHER_type(cipher);
      if (iVar3 == 0x2c) {
        pEVar5 = (EVP_CIPHER *)EVP_des_ede3_wrap();
      }
      else if (iVar2 < 0x11) {
        pEVar5 = (EVP_CIPHER *)EVP_aes_128_wrap();
      }
      else if (iVar2 < 0x19) {
        pEVar5 = (EVP_CIPHER *)EVP_aes_192_wrap();
      }
      else {
        pEVar5 = (EVP_CIPHER *)EVP_aes_256_wrap();
      }
      iVar2 = EVP_EncryptInit_ex(ctx,pEVar5,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      uVar6 = EVP_CIPHER_CTX_flags(ctx);
      if ((uVar6 & 0xf0007) != 0x10002) {
        return 0;
      }
    }
    piVar12 = *(int **)(lVar9 + 8);
    if (*piVar12 == -1) {
      *piVar12 = 2;
      pAVar8 = ASN1_item_new((ASN1_ITEM *)CMS_OriginatorPublicKey_it);
      *(ASN1_VALUE **)(piVar12 + 2) = pAVar8;
      if (pAVar8 == (ASN1_VALUE *)0x0) {
        return 0;
      }
    }
    iVar2 = cms_env_asn1_ctrl(param_2,0);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = 0;
    while (iVar3 = sk_num(p_Var11), iVar2 < iVar3) {
      pvVar7 = sk_value(p_Var11,iVar2);
      iVar3 = EVP_PKEY_derive_set_peer
                        (*(EVP_PKEY_CTX **)(lVar9 + 0x28),*(EVP_PKEY **)((long)pvVar7 + 0x10));
      if (iVar3 < 1) {
        return 0;
      }
      in = *(uchar **)(lVar10 + 0x20);
      uVar1 = *(undefined8 *)(lVar10 + 0x28);
      iVar3 = EVP_CIPHER_CTX_key_length(ctx);
      local_48 = (ulong)iVar3;
      if (0x40 < local_48) {
        return 0;
      }
      iVar3 = EVP_PKEY_derive(*(EVP_PKEY_CTX **)(lVar9 + 0x28),auStack_40,&local_48);
      if ((iVar3 < 1) ||
         (iVar3 = EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_40,(uchar *)0x0,1),
         iVar3 == 0)) {
LAB_0027fa44:
        OPENSSL_cleanse(auStack_40,local_48);
        EVP_CIPHER_CTX_cleanup(ctx);
        EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar9 + 0x28));
        *(undefined8 *)(lVar9 + 0x28) = 0;
        return 0;
      }
      iVar3 = (int)uVar1;
      iVar4 = EVP_CipherUpdate(ctx,(uchar *)0x0,&local_4c,in,iVar3);
      if ((iVar4 == 0) || (out = CRYPTO_malloc(local_4c,"cms_kari.c",0x105), out == (uchar *)0x0))
      goto LAB_0027fa44;
      iVar2 = iVar2 + 1;
      iVar4 = EVP_CipherUpdate(ctx,out,&local_4c,in,iVar3);
      iVar3 = local_4c;
      if (iVar4 == 0) {
        OPENSSL_cleanse(auStack_40,local_48);
        CRYPTO_free(out);
        EVP_CIPHER_CTX_cleanup(ctx);
        EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar9 + 0x28));
        *(undefined8 *)(lVar9 + 0x28) = 0;
        return 0;
      }
      OPENSSL_cleanse(auStack_40,local_48);
      EVP_CIPHER_CTX_cleanup(ctx);
      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(lVar9 + 0x28));
      str = *(ASN1_STRING **)((long)pvVar7 + 8);
      *(undefined8 *)(lVar9 + 0x28) = 0;
      ASN1_STRING_set0(str,out,iVar3);
    }
    uVar13 = 1;
  }
  else {
    uVar13 = 0;
    ERR_put_error(0x2e,0xb2,0xb5,"cms_kari.c",0x1ae);
  }
  return uVar13;
}

