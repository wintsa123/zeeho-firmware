// 功能：功能未能确认；可见对 cms_get0_enveloped、ASN1_item_new 的调用。
// rea decompile_all
// name: CMS_add1_recipient_cert
// address: 0x27dd80
// body: available
// range: 0x27dd80-0x27dff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_RecipientInfo * CMS_add1_recipient_cert(CMS_ContentInfo *cms,X509 *recip,uint flags)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  ASN1_VALUE *val;
  EVP_PKEY *pkey;
  ASN1_VALUE *pAVar4;
  undefined8 uVar5;
  EVP_PKEY_CTX *ctx;
  
  lVar3 = cms_get0_enveloped();
  if (lVar3 == 0) {
    return (CMS_RecipientInfo *)0x0;
  }
  val = ASN1_item_new((ASN1_ITEM *)CMS_RecipientInfo_it);
  if (val == (ASN1_VALUE *)0x0) {
    ERR_put_error(0x2e,0x65,0x41,"cms_env.c",0x116);
    return (CMS_RecipientInfo *)0x0;
  }
  pkey = X509_get_pubkey(recip);
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x2e,0x65,0x71,"cms_env.c",0xf7);
    ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
    return (CMS_RecipientInfo *)0x0;
  }
  iVar2 = cms_pkey_get_ri_type();
  if (iVar2 == 0) {
    pAVar4 = ASN1_item_new((ASN1_ITEM *)CMS_KeyTransRecipientInfo_it);
    *(ASN1_VALUE **)(val + 8) = pAVar4;
    if (pAVar4 != (ASN1_VALUE *)0x0) {
      uVar5 = *(undefined8 *)(pAVar4 + 8);
      *(undefined4 *)val = 0;
      uVar1 = 0;
      if ((flags & 0x10000) != 0) {
        uVar1 = 2;
      }
      *(undefined8 *)pAVar4 = uVar1;
      iVar2 = cms_set1_SignerIdentifier(uVar5,recip,(flags & 0x10000) != 0);
      if (iVar2 != 0) {
        CRYPTO_add_lock(&recip->references,1,3,"cms_env.c",0xd2);
        CRYPTO_add_lock(&pkey->references,1,10,"cms_env.c",0xd3);
        *(X509 **)(pAVar4 + 0x20) = recip;
        *(EVP_PKEY **)(pAVar4 + 0x28) = pkey;
        if ((flags >> 0x12 & 1) == 0) {
          iVar2 = cms_env_asn1_ctrl(val,0);
          goto joined_r0x0027dfe8;
        }
        ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
        *(EVP_PKEY_CTX **)(pAVar4 + 0x30) = ctx;
        if ((ctx != (EVP_PKEY_CTX *)0x0) && (iVar2 = EVP_PKEY_encrypt_init(ctx), 0 < iVar2))
        goto LAB_0027df38;
      }
    }
  }
  else if (iVar2 == 1) {
    iVar2 = cms_RecipientInfo_kari_init(val,recip,pkey,flags);
joined_r0x0027dfe8:
    if (iVar2 != 0) {
LAB_0027df38:
      iVar2 = sk_push(*(_STACK **)(lVar3 + 0x10),val);
      if (iVar2 != 0) goto LAB_0027de10;
      ERR_put_error(0x2e,0x65,0x41,"cms_env.c",0x116);
    }
  }
  else {
    ERR_put_error(0x2e,0x65,0x7d,"cms_env.c",0x109);
  }
  ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
  val = (ASN1_VALUE *)0x0;
LAB_0027de10:
  EVP_PKEY_free(pkey);
  return (CMS_RecipientInfo *)val;
}

