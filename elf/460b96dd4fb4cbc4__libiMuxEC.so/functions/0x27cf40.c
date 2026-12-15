// 功能：功能未能确认；可见对 cms_get0_enveloped、ERR_put_error 的调用。
// rea decompile_all
// name: CMS_add0_recipient_key
// address: 0x27cf40
// body: available
// range: 0x27cf40-0x27d1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CMS_RecipientInfo *
CMS_add0_recipient_key
          (CMS_ContentInfo *cms,int nid,uchar *key,size_t keylen,uchar *id,size_t idlen,
          ASN1_GENERALIZEDTIME *date,ASN1_OBJECT *otherTypeId,ASN1_TYPE *otherType)

{
  int iVar1;
  long lVar2;
  ASN1_VALUE *val;
  ASN1_VALUE *pAVar3;
  ASN1_VALUE *pAVar4;
  ASN1_STRING *str;
  undefined8 *puVar5;
  ASN1_OBJECT *aobj;
  long lVar6;
  long lVar7;
  int line;
  X509_ALGOR *alg;
  
  lVar2 = cms_get0_enveloped();
  if (lVar2 == 0) {
    return (CMS_RecipientInfo *)0x0;
  }
  if (nid == 0) {
    if (keylen == 0x18) {
      nid = 0x315;
    }
    else if (keylen == 0x20) {
      nid = 0x316;
    }
    else {
      if (keylen != 0x10) {
        line = 0x23c;
        iVar1 = 0x76;
        goto LAB_0027d098;
      }
      nid = 0x314;
    }
  }
  else {
    if ((2 < nid - 0x314U) || (*(size_t *)(&DAT_00307d10 + (ulong)(nid - 0x314U) * 8) == 0)) {
      line = 0x246;
      iVar1 = 0x99;
LAB_0027d098:
      ERR_put_error(0x2e,100,iVar1,"cms_env.c",line);
      return (CMS_RecipientInfo *)0x0;
    }
    if (keylen != *(size_t *)(&DAT_00307d10 + (ulong)(nid - 0x314U) * 8)) {
      line = 0x24b;
      iVar1 = 0x76;
      goto LAB_0027d098;
    }
  }
  val = ASN1_item_new((ASN1_ITEM *)CMS_RecipientInfo_it);
  if (val == (ASN1_VALUE *)0x0) {
    ERR_put_error(0x2e,100,0x41,"cms_env.c",0x27c);
    return (CMS_RecipientInfo *)0x0;
  }
  pAVar3 = ASN1_item_new((ASN1_ITEM *)CMS_KEKRecipientInfo_it);
  *(ASN1_VALUE **)(val + 8) = pAVar3;
  if (pAVar3 != (ASN1_VALUE *)0x0) {
    *(undefined4 *)val = 2;
    if (otherTypeId != (ASN1_OBJECT *)0x0) {
      lVar7 = *(long *)(pAVar3 + 8);
      pAVar4 = ASN1_item_new((ASN1_ITEM *)CMS_OtherKeyAttribute_it);
      lVar6 = *(long *)(pAVar3 + 8);
      *(ASN1_VALUE **)(lVar7 + 0x10) = pAVar4;
      if (*(long *)(lVar6 + 0x10) == 0) goto LAB_0027d020;
    }
    iVar1 = sk_push(*(_STACK **)(lVar2 + 0x10),val);
    if (iVar1 != 0) {
      str = (ASN1_STRING *)**(undefined8 **)(pAVar3 + 8);
      *(undefined8 *)pAVar3 = 4;
      *(uchar **)(pAVar3 + 0x20) = key;
      *(size_t *)(pAVar3 + 0x28) = keylen;
      ASN1_STRING_set0(str,id,(int)idlen);
      puVar5 = *(undefined8 **)(*(long *)(pAVar3 + 8) + 0x10);
      *(ASN1_GENERALIZEDTIME **)(*(long *)(pAVar3 + 8) + 8) = date;
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = otherTypeId;
        puVar5[1] = otherType;
      }
      alg = *(X509_ALGOR **)(pAVar3 + 0x10);
      aobj = OBJ_nid2obj(nid);
      X509_ALGOR_set0(alg,aobj,-1,(void *)0x0);
      return (CMS_RecipientInfo *)val;
    }
  }
LAB_0027d020:
  ERR_put_error(0x2e,100,0x41,"cms_env.c",0x27c);
  ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
  return (CMS_RecipientInfo *)0x0;
}

