// 功能：功能未能确认；可见对 CMS_get0_SignerInfos、sk_num 的调用。
// rea decompile_all
// name: FUN_002cf28c
// address: 0x2cf28c
// body: available
// range: 0x2cf28c-0x2cf28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002cf28c(CMS_ContentInfo *param_1,undefined8 param_2)

{
  int iVar1;
  _STACK *p_Var2;
  CMS_SignerInfo *si;
  uchar *puVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  EVP_PKEY_CTX *ctx;
  void *bytes;
  uint uStack_7c;
  size_t sStack_78;
  EVP_MD_CTX EStack_70;
  uint auStack_40 [16];
  
  iVar6 = 0;
  p_Var2 = &CMS_get0_SignerInfos(param_1)->stack;
  do {
    while( true ) {
      iVar1 = sk_num(p_Var2);
      if (iVar1 <= iVar6) {
        *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x10) + 0x10) = 0;
        return 1;
      }
      si = sk_value(p_Var2,iVar6);
      EVP_MD_CTX_init(&EStack_70);
      if (*(long *)(si + 0x40) == 0) {
        ERR_put_error(0x2e,0x96,0x85,"cms_sd.c",0x249);
        return 0;
      }
      iVar1 = cms_DigestAlgorithm_find_ctx(&EStack_70,param_2,*(undefined8 *)(si + 0x10));
      if (iVar1 == 0) goto LAB_002cf400;
      if (*(long *)(si + 0x78) != 0) {
        lVar4 = *(long *)(*(long *)(si + 0x40) + 0x10);
        if ((lVar4 != 0) && (pcVar5 = *(code **)(lVar4 + 0xa8), pcVar5 != (code *)0x0)) {
          iVar1 = (*pcVar5)(*(long *)(si + 0x40),5,0,si);
          if (iVar1 == -2) {
            ERR_put_error(0x2e,0xaa,0x7d,"cms_sd.c",0x100);
            EVP_MD_CTX_cleanup(&EStack_70);
            return 0;
          }
          if (iVar1 < 1) {
            ERR_put_error(0x2e,0xaa,0x6f,"cms_sd.c",0x104);
            EVP_MD_CTX_cleanup(&EStack_70);
            return 0;
          }
        }
      }
      iVar1 = CMS_signed_get_attr_count(si);
      if (iVar1 < 0) break;
      bytes = (void *)**(undefined8 **)(*(long *)(param_1 + 8) + 0x10);
      iVar1 = EVP_DigestFinal_ex(&EStack_70,(uchar *)auStack_40,(uint *)&sStack_78);
      if (iVar1 == 0) {
LAB_002cf400:
        EVP_MD_CTX_cleanup(&EStack_70);
        return 0;
      }
      iVar1 = CMS_signed_add1_attr_by_NID(si,0x33,4,auStack_40,(int)sStack_78);
      if (((iVar1 == 0) || (iVar1 = CMS_signed_add1_attr_by_NID(si,0x32,6,bytes,-1), iVar1 < 1)) ||
         (iVar1 = CMS_SignerInfo_sign(si), iVar1 == 0)) goto LAB_002cf400;
LAB_002cf5c4:
      iVar6 = iVar6 + 1;
      EVP_MD_CTX_cleanup(&EStack_70);
    }
    ctx = *(EVP_PKEY_CTX **)(si + 0x78);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      iVar1 = EVP_PKEY_size(*(EVP_PKEY **)(si + 0x40));
      puVar3 = CRYPTO_malloc(iVar1,"cms_sd.c",0x27b);
      if (puVar3 == (uchar *)0x0) {
        ERR_put_error(0x2e,0x96,0x41,"cms_sd.c",0x27d);
        goto LAB_002cf400;
      }
      iVar1 = EVP_SignFinal(&EStack_70,puVar3,auStack_40,*(EVP_PKEY **)(si + 0x40));
      if (iVar1 == 0) {
        ERR_put_error(0x2e,0x96,0x8b,"cms_sd.c",0x281);
        CRYPTO_free(puVar3);
        goto LAB_002cf400;
      }
      ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x28),puVar3,auStack_40[0]);
      goto LAB_002cf5c4;
    }
    iVar1 = EVP_DigestFinal_ex(&EStack_70,(uchar *)auStack_40,&uStack_7c);
    if (iVar1 == 0) {
LAB_002cf378:
      EVP_MD_CTX_cleanup(&EStack_70);
      EVP_PKEY_CTX_free(ctx);
      return 0;
    }
    iVar1 = EVP_PKEY_size(*(EVP_PKEY **)(si + 0x40));
    sStack_78 = (size_t)iVar1;
    puVar3 = CRYPTO_malloc(iVar1,"cms_sd.c",0x270);
    if (puVar3 == (uchar *)0x0) {
      ERR_put_error(0x2e,0x96,0x41,"cms_sd.c",0x272);
      goto LAB_002cf378;
    }
    iVar1 = EVP_PKEY_sign(ctx,puVar3,&sStack_78,(uchar *)auStack_40,(ulong)uStack_7c);
    if (iVar1 < 1) goto LAB_002cf378;
    iVar6 = iVar6 + 1;
    ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x28),puVar3,(int)sStack_78);
    EVP_MD_CTX_cleanup(&EStack_70);
    EVP_PKEY_CTX_free(ctx);
  } while( true );
}

