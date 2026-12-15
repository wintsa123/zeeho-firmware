// 功能：功能未能确认；可见对 OBJ_obj2nid、OBJ_nid2sn 的调用。
// rea decompile_all
// name: CMS_SignerInfo_sign
// address: 0x2cf018
// body: available
// range: 0x2cf018-0x2cf28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_SignerInfo_sign(CMS_SignerInfo *si)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  char *name;
  EVP_MD *type;
  ASN1_TIME *a;
  EVP_PKEY_CTX *local_18;
  uchar *local_10;
  int local_8 [2];
  
  local_10 = (uchar *)0x0;
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(si + 0x10));
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return 0;
  }
  ctx = (EVP_MD_CTX *)(si + 0x48);
  iVar1 = CMS_signed_get_attr_by_NID(si,0x34,-1);
  if (iVar1 < 0) {
    a = X509_gmtime_adj((ASN1_TIME *)0x0,0);
    if ((a != (ASN1_TIME *)0x0) &&
       (iVar1 = CMS_signed_add1_attr_by_NID(si,0x34,a->type,a,-1), 0 < iVar1)) {
      ASN1_TIME_free(a);
      goto LAB_002cf060;
    }
    ASN1_TIME_free(a);
    ERR_put_error(0x2e,0x67,0x41,"cms_sd.c",0x1b5);
  }
  else {
LAB_002cf060:
    if (*(EVP_PKEY_CTX **)(si + 0x78) == (EVP_PKEY_CTX *)0x0) {
      EVP_MD_CTX_init(ctx);
      iVar1 = EVP_DigestSignInit(ctx,&local_18,type,(ENGINE *)0x0,*(EVP_PKEY **)(si + 0x40));
      if (iVar1 < 1) goto LAB_002cf0bc;
    }
    else {
      local_18 = *(EVP_PKEY_CTX **)(si + 0x78);
    }
    iVar1 = EVP_PKEY_CTX_ctrl(local_18,-1,8,0xb,0,si);
    if (iVar1 < 1) {
      ERR_put_error(0x2e,0x97,0x6e,"cms_sd.c",0x2bd);
    }
    else {
      iVar1 = ASN1_item_i2d(*(ASN1_VALUE **)(si + 0x18),&local_10,
                            (ASN1_ITEM *)CMS_Attributes_Sign_it);
      if (local_10 == (uchar *)0x0) goto LAB_002cf0c8;
      iVar1 = EVP_DigestUpdate(ctx,local_10,(long)iVar1);
      if (0 < iVar1) {
        iVar1 = EVP_DigestSignFinal(ctx,(uchar *)0x0,(size_t *)local_8);
        if (0 < iVar1) {
          CRYPTO_free(local_10);
          local_10 = CRYPTO_malloc(local_8[0],"cms_sd.c",0x2ca);
          if (local_10 == (uchar *)0x0) goto LAB_002cf0c8;
          iVar1 = EVP_DigestSignFinal(ctx,local_10,(size_t *)local_8);
          if (0 < iVar1) {
            iVar1 = EVP_PKEY_CTX_ctrl(local_18,-1,8,0xb,1,si);
            if (0 < iVar1) {
              EVP_MD_CTX_cleanup(ctx);
              ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x28),local_10,local_8[0]);
              return 1;
            }
            ERR_put_error(0x2e,0x97,0x6e,"cms_sd.c",0x2d2);
          }
        }
      }
    }
  }
LAB_002cf0bc:
  if (local_10 != (uchar *)0x0) {
    CRYPTO_free(local_10);
  }
LAB_002cf0c8:
  EVP_MD_CTX_cleanup(ctx);
  return 0;
}

