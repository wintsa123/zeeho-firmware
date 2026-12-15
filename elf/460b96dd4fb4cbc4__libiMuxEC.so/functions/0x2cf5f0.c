// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: CMS_SignerInfo_verify
// address: 0x2cf5f0
// body: available
// range: 0x2cf5f0-0x2cf79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_SignerInfo_verify(CMS_SignerInfo *si)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  char *name;
  EVP_MD *type;
  long lVar2;
  code *pcVar3;
  uchar *local_8;
  
  ctx = (EVP_MD_CTX *)(si + 0x48);
  local_8 = (uchar *)0x0;
  if (*(long *)(si + 0x40) == 0) {
    ERR_put_error(0x2e,0x98,0x86,"cms_sd.c",0x2ec);
    return -1;
  }
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined8 **)(si + 0x10));
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return -1;
  }
  EVP_MD_CTX_init(ctx);
  iVar1 = EVP_DigestVerifyInit
                    (ctx,(EVP_PKEY_CTX **)(si + 0x78),type,(ENGINE *)0x0,*(EVP_PKEY **)(si + 0x40));
  if (0 < iVar1) {
    lVar2 = *(long *)(*(long *)(si + 0x40) + 0x10);
    if ((lVar2 != 0) && (pcVar3 = *(code **)(lVar2 + 0xa8), pcVar3 != (code *)0x0)) {
      iVar1 = (*pcVar3)(*(long *)(si + 0x40),5,1,si);
      if (iVar1 == -2) {
        iVar1 = -1;
        ERR_put_error(0x2e,0xaa,0x7d,"cms_sd.c",0x100);
        goto LAB_002cf658;
      }
      if (iVar1 < 1) {
        iVar1 = -1;
        ERR_put_error(0x2e,0xaa,0x6f,"cms_sd.c",0x104);
        goto LAB_002cf658;
      }
    }
    iVar1 = ASN1_item_i2d(*(ASN1_VALUE **)(si + 0x18),&local_8,(ASN1_ITEM *)CMS_Attributes_Verify_it
                         );
    if (local_8 != (uchar *)0x0) {
      iVar1 = EVP_DigestUpdate(ctx,local_8,(long)iVar1);
      CRYPTO_free(local_8);
      if (0 < iVar1) {
        iVar1 = EVP_DigestVerifyFinal
                          (ctx,*(uchar **)(*(int **)(si + 0x28) + 2),(long)**(int **)(si + 0x28));
        if (iVar1 < 1) {
          ERR_put_error(0x2e,0x98,0x9e,"cms_sd.c",0x307);
        }
        goto LAB_002cf658;
      }
    }
  }
  iVar1 = -1;
LAB_002cf658:
  EVP_MD_CTX_cleanup(ctx);
  return iVar1;
}

