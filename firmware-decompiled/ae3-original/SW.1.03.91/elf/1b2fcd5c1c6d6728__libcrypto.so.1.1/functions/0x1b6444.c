// 功能：功能未能确认；可见对 OBJ_obj2nid、OBJ_nid2sn 的调用。
// rea decompile_all
// name: CMS_SignerInfo_sign
// address: 0x1b6444
// body: available
// range: 0x1b6444-0x1b667f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_SignerInfo_sign(CMS_SignerInfo *si)

{
  bool bVar1;
  int iVar2;
  char *name;
  EVP_MD *type;
  ASN1_TIME *a;
  int func;
  int reason;
  EVP_MD_CTX *ctx;
  EVP_PKEY_CTX *local_18;
  uchar *local_10;
  int local_8 [2];
  
  ctx = *(EVP_MD_CTX **)(si + 0x48);
  local_18 = (EVP_PKEY_CTX *)0x0;
  local_10 = (uchar *)0x0;
  iVar2 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(si + 0x10));
  name = OBJ_nid2sn(iVar2);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return 0;
  }
  iVar2 = CMS_signed_get_attr_by_NID(si,0x34,-1);
  if (iVar2 < 0) {
    a = X509_gmtime_adj((ASN1_TIME *)0x0,0);
    if (a == (ASN1_TIME *)0x0) {
      bVar1 = false;
    }
    else {
      iVar2 = CMS_signed_add1_attr_by_NID(si,0x34,a->type,a,-1);
      bVar1 = 0 < iVar2;
    }
    ASN1_TIME_free(a);
    if (bVar1) goto LAB_001b6518;
    iVar2 = 0x18c;
    reason = 0x41;
    func = 0x67;
  }
  else {
LAB_001b6518:
    if (*(EVP_PKEY_CTX **)(si + 0x50) == (EVP_PKEY_CTX *)0x0) {
      EVP_MD_CTX_reset(ctx);
      iVar2 = EVP_DigestSignInit(ctx,&local_18,type,(ENGINE *)0x0,*(EVP_PKEY **)(si + 0x40));
      if (iVar2 < 1) goto LAB_001b64f0;
      *(EVP_PKEY_CTX **)(si + 0x50) = local_18;
    }
    else {
      local_18 = *(EVP_PKEY_CTX **)(si + 0x50);
    }
    iVar2 = EVP_PKEY_CTX_ctrl(local_18,-1,8,0xb,0,si);
    if (iVar2 < 1) {
      iVar2 = 0x298;
    }
    else {
      iVar2 = ASN1_item_i2d(*(ASN1_VALUE **)(si + 0x18),&local_10,(ASN1_ITEM *)&DAT_002e7c18);
      if ((local_10 == (uchar *)0x0) ||
         (iVar2 = EVP_DigestUpdate(ctx,local_10,(long)iVar2), iVar2 < 1)) goto LAB_001b64f0;
      iVar2 = EVP_DigestSignFinal(ctx,(uchar *)0x0,(size_t *)local_8);
      if (iVar2 < 1) goto LAB_001b64f0;
      CRYPTO_free(local_10);
      local_10 = CRYPTO_malloc(local_8[0],"crypto/cms/cms_sd.c",0x2a5);
      if ((local_10 == (uchar *)0x0) ||
         (iVar2 = EVP_DigestSignFinal(ctx,local_10,(size_t *)local_8), iVar2 < 1))
      goto LAB_001b64f0;
      iVar2 = EVP_PKEY_CTX_ctrl(local_18,-1,8,0xb,1,si);
      if (0 < iVar2) {
        EVP_MD_CTX_reset(ctx);
        ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x28),local_10,local_8[0]);
        return 1;
      }
      iVar2 = 0x2ad;
    }
    reason = 0x6e;
    func = 0x97;
  }
  ERR_put_error(0x2e,func,reason,"crypto/cms/cms_sd.c",iVar2);
LAB_001b64f0:
  CRYPTO_free(local_10);
  EVP_MD_CTX_reset(ctx);
  return 0;
}

