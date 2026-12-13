// 功能：功能未能确认；可见对 ASN1_item_new、sk_push 的调用。
// rea decompile_all
// name: cms_RecipientInfo_kari_init
// address: 0x27f628
// body: available
// range: 0x27f628-0x27f823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
cms_RecipientInfo_kari_init(undefined4 *param_1,undefined8 param_2,EVP_PKEY *param_3,uint param_4)

{
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_VALUE *val;
  ASN1_VALUE *pAVar3;
  EVP_PKEY_CTX *ctx;
  long lVar4;
  undefined4 *puVar5;
  EVP_PKEY *local_8;
  
  pAVar2 = ASN1_item_new((ASN1_ITEM *)CMS_KeyAgreeRecipientInfo_it);
  *(ASN1_VALUE **)(param_1 + 2) = pAVar2;
  if (pAVar2 == (ASN1_VALUE *)0x0) {
    return 0;
  }
  *param_1 = 1;
  *(undefined8 *)pAVar2 = 3;
  val = ASN1_item_new((ASN1_ITEM *)CMS_RecipientEncryptedKey_it);
  iVar1 = sk_push(*(_STACK **)(pAVar2 + 0x20),val);
  if (iVar1 == 0) {
    ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientEncryptedKey_it);
    return 0;
  }
  puVar5 = *(undefined4 **)val;
  if ((param_4 >> 0x10 & 1) == 0) {
    *puVar5 = 0;
    iVar1 = cms_set1_ias(puVar5 + 2,param_2);
  }
  else {
    *puVar5 = 1;
    pAVar3 = ASN1_item_new((ASN1_ITEM *)CMS_RecipientKeyIdentifier_it);
    lVar4 = *(long *)val;
    *(ASN1_VALUE **)(puVar5 + 2) = pAVar3;
    if (*(long *)(lVar4 + 8) == 0) {
      return 0;
    }
    iVar1 = cms_set1_keyid(*(long *)(lVar4 + 8),param_2);
  }
  if (iVar1 == 0) {
    return 0;
  }
  local_8 = (EVP_PKEY *)0x0;
  ctx = EVP_PKEY_CTX_new(param_3,(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) {
LAB_0027f71c:
    if (local_8 != (EVP_PKEY *)0x0) {
      EVP_PKEY_free(local_8);
      return 0;
    }
  }
  else {
    iVar1 = EVP_PKEY_keygen_init(ctx);
    if ((0 < iVar1) && (iVar1 = EVP_PKEY_keygen(ctx,&local_8), 0 < iVar1)) {
      EVP_PKEY_CTX_free(ctx);
      ctx = EVP_PKEY_CTX_new(local_8,(ENGINE *)0x0);
      if (ctx == (EVP_PKEY_CTX *)0x0) goto LAB_0027f71c;
      iVar1 = EVP_PKEY_derive_init(ctx);
      if (0 < iVar1) {
        *(EVP_PKEY_CTX **)(pAVar2 + 0x28) = ctx;
        if (local_8 != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(local_8);
        }
        CRYPTO_add_lock(&param_3->references,1,10,"cms_kari.c",0x17d);
        *(EVP_PKEY **)(val + 0x10) = param_3;
        return 1;
      }
    }
    EVP_PKEY_CTX_free(ctx);
    if (local_8 != (EVP_PKEY *)0x0) {
      EVP_PKEY_free(local_8);
      return 0;
    }
  }
  return 0;
}

