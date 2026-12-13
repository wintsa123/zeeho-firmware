// 功能：功能未能确认；可见对 cms_content_bio、ERR_put_error 的调用。
// rea decompile_all
// name: CMS_dataInit
// address: 0x2cd550
// body: available
// range: 0x2cd550-0x2cd673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cd5ac to 0x193e30 BIO_push (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * CMS_dataInit(CMS_ContentInfo *cms,BIO *icont)

{
  int iVar1;
  BIO *b;
  BIO *pBVar2;
  
  pBVar2 = icont;
  if ((icont == (BIO *)0x0) && (pBVar2 = (BIO *)cms_content_bio(), pBVar2 == (BIO *)0x0)) {
    ERR_put_error(0x2e,0x6f,0x7f,"cms_lib.c",0x72);
    return (BIO *)0x0;
  }
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x17) {
    b = (BIO *)cms_EnvelopedData_init_bio(cms);
  }
  else if (iVar1 < 0x18) {
    if (iVar1 == 0x15) {
      return pBVar2;
    }
    if (iVar1 != 0x16) {
LAB_002cd5e0:
      ERR_put_error(0x2e,0x6f,0x9c,"cms_lib.c",0x90);
      return (BIO *)0x0;
    }
    b = (BIO *)cms_SignedData_init_bio(cms);
  }
  else if (iVar1 == 0x19) {
    b = (BIO *)cms_DigestedData_init_bio(cms);
  }
  else {
    if (iVar1 != 0x1a) goto LAB_002cd5e0;
    b = (BIO *)cms_EncryptedData_init_bio(cms);
  }
  if (b != (BIO *)0x0) {
    pBVar2 = BIO_push(b,pBVar2);
    return pBVar2;
  }
  if (icont == (BIO *)0x0) {
    BIO_free(pBVar2);
  }
  return (BIO *)0x0;
}

