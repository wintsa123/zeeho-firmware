// 功能：功能未能确认；可见对 OBJ_obj2nid、OBJ_nid2sn 的调用。
// rea decompile_all
// name: PKCS7_SIGNER_INFO_sign
// address: 0x2799f0
// body: available
// range: 0x2799f0-0x279bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_SIGNER_INFO_sign(PKCS7_SIGNER_INFO *si)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  EVP_PKEY_CTX *local_48;
  uchar *local_40;
  int local_38 [2];
  EVP_MD_CTX EStack_30;
  
  local_40 = (uchar *)0x0;
  iVar1 = OBJ_obj2nid(si->digest_alg->algorithm);
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return 0;
  }
  EVP_MD_CTX_init(&EStack_30);
  iVar1 = EVP_DigestSignInit(&EStack_30,&local_48,type,(ENGINE *)0x0,si->pkey);
  if (0 < iVar1) {
    iVar1 = EVP_PKEY_CTX_ctrl(local_48,-1,8,5,0,si);
    if (iVar1 < 1) {
      ERR_put_error(0x21,0x8b,0x98,"pk7_doit.c",0x3aa);
    }
    else {
      iVar1 = ASN1_item_i2d((ASN1_VALUE *)si->auth_attr,&local_40,(ASN1_ITEM *)PKCS7_ATTR_SIGN_it);
      if (local_40 == (uchar *)0x0) goto LAB_00279a58;
      iVar1 = EVP_DigestUpdate(&EStack_30,local_40,(long)iVar1);
      if (0 < iVar1) {
        CRYPTO_free(local_40);
        local_40 = (uchar *)0x0;
        iVar1 = EVP_DigestSignFinal(&EStack_30,(uchar *)0x0,(size_t *)local_38);
        if (0 < iVar1) {
          local_40 = CRYPTO_malloc(local_38[0],"pk7_doit.c",0x3b8);
          if (local_40 == (uchar *)0x0) goto LAB_00279a58;
          iVar1 = EVP_DigestSignFinal(&EStack_30,local_40,(size_t *)local_38);
          if (0 < iVar1) {
            iVar1 = EVP_PKEY_CTX_ctrl(local_48,-1,8,5,1,si);
            if (0 < iVar1) {
              EVP_MD_CTX_cleanup(&EStack_30);
              ASN1_STRING_set0(si->enc_digest,local_40,local_38[0]);
              return 1;
            }
            ERR_put_error(0x21,0x8b,0x98,"pk7_doit.c",0x3c0);
          }
        }
      }
    }
  }
  if (local_40 != (uchar *)0x0) {
    CRYPTO_free(local_40);
  }
LAB_00279a58:
  EVP_MD_CTX_cleanup(&EStack_30);
  return 0;
}

