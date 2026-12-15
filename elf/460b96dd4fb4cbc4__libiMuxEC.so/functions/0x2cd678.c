// 功能：功能未能确认；可见对 CMS_get0_content、BIO_find_type 的调用。
// rea decompile_all
// name: CMS_dataFinal
// address: 0x2cd678
// body: available
// range: 0x2cd678-0x2cd817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_dataFinal(CMS_ContentInfo *cms,BIO *bio)

{
  int iVar1;
  ASN1_OCTET_STRING **ppAVar2;
  BIO *bp;
  long lVar3;
  void *local_8;
  
  ppAVar2 = CMS_get0_content(cms);
  if (ppAVar2 == (ASN1_OCTET_STRING **)0x0) {
    return 0;
  }
  if ((*ppAVar2 != (ASN1_OCTET_STRING *)0x0) && (((uint)(*ppAVar2)->flags >> 5 & 1) != 0)) {
    bp = BIO_find_type(bio,0x401);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x2e,0x6e,0x69,"cms_lib.c",0xa9);
      return 0;
    }
    lVar3 = BIO_ctrl(bp,3,0,&local_8);
    BIO_set_flags(bp,0x200);
    BIO_ctrl(bp,0x82,0,(void *)0x0);
    ASN1_STRING_set0(*ppAVar2,local_8,(int)lVar3);
    (*ppAVar2)->flags = (*ppAVar2)->flags & 0xffffffffffffffdf;
  }
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 != 0x17) {
    if (iVar1 < 0x18) {
      if (iVar1 != 0x15) {
        if (iVar1 == 0x16) {
          iVar1 = cms_SignedData_final(cms,bio);
          return iVar1;
        }
        goto LAB_002cd7ac;
      }
    }
    else if ((iVar1 != 0x1a) && (iVar1 != 0x312)) {
      if (iVar1 == 0x19) {
        iVar1 = cms_DigestedData_do_final(cms,bio,0);
        return iVar1;
      }
LAB_002cd7ac:
      ERR_put_error(0x2e,0x6e,0x9c,"cms_lib.c",0xc4);
      return 0;
    }
  }
  return 1;
}

