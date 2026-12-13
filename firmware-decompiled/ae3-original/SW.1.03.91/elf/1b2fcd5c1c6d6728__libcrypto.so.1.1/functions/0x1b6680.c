// 功能：功能未能确认；可见对 CMS_get0_SignerInfos、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_001b6680
// address: 0x1b6680
// body: available
// range: 0x1b6680-0x1b6943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001b6680(CMS_ContentInfo *param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  stack_st_CMS_SignerInfo *psVar3;
  CMS_SignerInfo *si;
  EVP_MD_CTX *ctx;
  uchar *md;
  uint len;
  EVP_PKEY_CTX *ctx_00;
  void *bytes;
  int iVar4;
  uint local_4c;
  size_t local_48;
  uint local_40 [16];
  
  iVar4 = 0;
  psVar3 = CMS_get0_SignerInfos(param_1);
  do {
    iVar2 = OPENSSL_sk_num(psVar3);
    if (iVar2 <= iVar4) {
      *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0x10) + 0x10) = 0;
      return 1;
    }
    si = (CMS_SignerInfo *)OPENSSL_sk_value(psVar3,iVar4);
    ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
    if (ctx == (EVP_MD_CTX *)0x0) {
      ERR_put_error(0x2e,0x96,0x41,"crypto/cms/cms_sd.c",0x21d);
      return 0;
    }
    if (*(long *)(si + 0x40) == 0) {
      ERR_put_error(0x2e,0x96,0x85,"crypto/cms/cms_sd.c",0x222);
LAB_001b6768:
      ctx_00 = (EVP_PKEY_CTX *)0x0;
LAB_001b676c:
      bVar1 = false;
    }
    else {
      iVar2 = FUN_001b4ff8(ctx,param_2,*(undefined8 *)(si + 0x10));
      if ((iVar2 == 0) || ((*(long *)(si + 0x50) != 0 && (iVar2 = FUN_001b5f10(si,0), iVar2 == 0))))
      goto LAB_001b6768;
      iVar2 = CMS_signed_get_attr_count(si);
      if (iVar2 < 0) {
        ctx_00 = *(EVP_PKEY_CTX **)(si + 0x50);
        if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
          iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(si + 0x40));
          md = CRYPTO_malloc(iVar2,"crypto/cms/cms_sd.c",0x256);
          if (md != (uchar *)0x0) {
            iVar2 = EVP_SignFinal(ctx,md,local_40,*(EVP_PKEY **)(si + 0x40));
            if (iVar2 != 0) {
              len = local_40[0];
LAB_001b68cc:
              ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x28),md,len);
              goto LAB_001b6804;
            }
            ERR_put_error(0x2e,0x96,0x8b,"crypto/cms/cms_sd.c",0x25c);
            goto LAB_001b68b8;
          }
          iVar2 = 600;
LAB_001b687c:
          ERR_put_error(0x2e,0x96,0x41,"crypto/cms/cms_sd.c",iVar2);
        }
        else {
          iVar2 = EVP_DigestFinal_ex(ctx,(uchar *)local_40,&local_4c);
          if (iVar2 != 0) {
            iVar2 = EVP_PKEY_size(*(EVP_PKEY **)(si + 0x40));
            local_48 = (size_t)iVar2;
            md = CRYPTO_malloc(iVar2,"crypto/cms/cms_sd.c",0x249);
            if (md == (uchar *)0x0) {
              iVar2 = 0x24b;
              goto LAB_001b687c;
            }
            iVar2 = EVP_PKEY_sign(ctx_00,md,&local_48,(uchar *)local_40,(ulong)local_4c);
            if (0 < iVar2) {
              len = (uint)local_48;
              goto LAB_001b68cc;
            }
LAB_001b68b8:
            CRYPTO_free(md);
          }
        }
        goto LAB_001b676c;
      }
      bytes = (void *)**(undefined8 **)(*(long *)(param_1 + 8) + 0x10);
      iVar2 = EVP_DigestFinal_ex(ctx,(uchar *)local_40,(uint *)&local_48);
      if (iVar2 == 0) goto LAB_001b6768;
      iVar2 = CMS_signed_add1_attr_by_NID(si,0x33,4,local_40,(uint)local_48);
      if (((iVar2 == 0) || (iVar2 = CMS_signed_add1_attr_by_NID(si,0x32,6,bytes,-1), iVar2 < 1)) ||
         (iVar2 = CMS_SignerInfo_sign(si), iVar2 == 0)) goto LAB_001b6768;
      ctx_00 = (EVP_PKEY_CTX *)0x0;
LAB_001b6804:
      bVar1 = true;
    }
    EVP_MD_CTX_free(ctx);
    EVP_PKEY_CTX_free(ctx_00);
    if (!bVar1) {
      return 0;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

