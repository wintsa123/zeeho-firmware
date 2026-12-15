// 功能：功能未能确认；可见对 EVP_MD_CTX_init、CMS_signed_get_attr_count 的调用。
// rea decompile_all
// name: CMS_SignerInfo_verify_content
// address: 0x2cfa90
// body: available
// range: 0x2cfa90-0x2cfd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_SignerInfo_verify_content(CMS_SignerInfo *si,BIO *chain)

{
  int iVar1;
  int iVar2;
  ASN1_OBJECT *oid;
  uint *puVar3;
  EVP_MD *p2;
  EVP_PKEY_CTX *ctx;
  long lVar4;
  code *pcVar5;
  uint local_74;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  EVP_MD_CTX_init(&EStack_70);
  iVar1 = CMS_signed_get_attr_count(si);
  if (iVar1 < 0) {
    puVar3 = (uint *)0x0;
  }
  else {
    oid = OBJ_nid2obj(0x33);
    puVar3 = CMS_signed_get0_data_by_OBJ(si,oid,-3,4);
    if (puVar3 == (uint *)0x0) {
      iVar1 = -1;
      ERR_put_error(0x2e,0x9a,0x72,"cms_sd.c",0x33c);
      goto LAB_002cfb3c;
    }
  }
  iVar1 = cms_DigestAlgorithm_find_ctx(&EStack_70,chain,*(undefined8 *)(si + 0x10));
  if (iVar1 == 0) {
LAB_002cfbe4:
    EVP_MD_CTX_cleanup(&EStack_70);
    return -1;
  }
  iVar1 = EVP_DigestFinal_ex(&EStack_70,auStack_40,&local_74);
  if (iVar1 < 1) {
    iVar1 = -1;
    ERR_put_error(0x2e,0x9a,0x93,"cms_sd.c",0x346);
    goto LAB_002cfb3c;
  }
  if (puVar3 != (uint *)0x0) {
    if (*puVar3 == local_74) {
      iVar1 = 1;
      iVar2 = memcmp(auStack_40,*(void **)(puVar3 + 2),(ulong)*puVar3);
      if (iVar2 != 0) {
        ERR_put_error(0x2e,0x9a,0x9e,"cms_sd.c",0x355);
        EVP_MD_CTX_cleanup(&EStack_70);
        return 0;
      }
    }
    else {
      iVar1 = -1;
      ERR_put_error(0x2e,0x9a,0x78,"cms_sd.c",0x34f);
    }
    goto LAB_002cfb3c;
  }
  p2 = EVP_MD_CTX_md(&EStack_70);
  ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(si + 0x40),(ENGINE *)0x0);
  if (ctx == (EVP_PKEY_CTX *)0x0) goto LAB_002cfbe4;
  iVar1 = EVP_PKEY_verify_init(ctx);
  if ((iVar1 < 1) || (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0xf8,1,0,p2), iVar1 < 1)) {
    iVar1 = -1;
  }
  else {
    lVar4 = *(long *)(*(long *)(si + 0x40) + 0x10);
    *(EVP_PKEY_CTX **)(si + 0x78) = ctx;
    if ((lVar4 == 0) || (pcVar5 = *(code **)(lVar4 + 0xa8), pcVar5 == (code *)0x0)) {
LAB_002cfc60:
      iVar1 = EVP_PKEY_verify(ctx,*(uchar **)(*(int **)(si + 0x28) + 2),(long)**(int **)(si + 0x28),
                              auStack_40,(ulong)local_74);
      if (iVar1 < 1) {
        iVar1 = 0;
        ERR_put_error(0x2e,0x9a,0x9e,"cms_sd.c",0x369);
      }
    }
    else {
      iVar1 = (*pcVar5)(*(long *)(si + 0x40),5,1,si);
      if (iVar1 == -2) {
        iVar1 = -1;
        ERR_put_error(0x2e,0xaa,0x7d,"cms_sd.c",0x100);
      }
      else {
        if (0 < iVar1) goto LAB_002cfc60;
        iVar1 = -1;
        ERR_put_error(0x2e,0xaa,0x6f,"cms_sd.c",0x104);
      }
    }
  }
  EVP_PKEY_CTX_free(ctx);
LAB_002cfb3c:
  EVP_MD_CTX_cleanup(&EStack_70);
  return iVar1;
}

