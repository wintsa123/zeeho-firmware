// 功能：功能未能确认；可见对 X509_ALGOR_get0、OBJ_obj2nid 的调用。
// rea decompile_all
// name: cms_DigestAlgorithm_find_ctx
// address: 0x2cdbf0
// body: available
// range: 0x2cdbf0-0x2cdccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cms_DigestAlgorithm_find_ctx(EVP_MD_CTX *param_1,BIO *param_2,X509_ALGOR *param_3)

{
  int iVar1;
  int iVar2;
  EVP_MD *pEVar3;
  BIO *bp;
  ASN1_OBJECT *local_10;
  EVP_MD_CTX *local_8;
  
  X509_ALGOR_get0(&local_10,(int *)0x0,(void **)0x0,param_3);
  iVar1 = OBJ_obj2nid(local_10);
  while( true ) {
    bp = BIO_find_type(param_2,0x208);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x2e,0x73,0x83,"cms_lib.c",0x188);
      return 0;
    }
    BIO_ctrl(bp,0x78,0,&local_8);
    pEVar3 = EVP_MD_CTX_md(local_8);
    iVar2 = EVP_MD_type(pEVar3);
    if (iVar2 == iVar1) break;
    pEVar3 = EVP_MD_CTX_md(local_8);
    iVar2 = EVP_MD_pkey_type(pEVar3);
    if (iVar2 == iVar1) break;
    param_2 = BIO_next(bp);
  }
  iVar1 = EVP_MD_CTX_copy_ex(param_1,local_8);
  return iVar1;
}

