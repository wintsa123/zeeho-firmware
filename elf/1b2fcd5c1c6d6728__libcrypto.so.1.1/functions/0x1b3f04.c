// 功能：功能未能确认；可见对 OBJ_obj2nid、CMS_get0_eContentType 的调用。
// rea decompile_all
// name: SMIME_write_CMS
// address: 0x1b3f04
// body: available
// range: 0x1b3f04-0x1b3f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b3f80 to 0x1847b0 SMIME_write_ASN1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SMIME_write_CMS(BIO *bio,CMS_ContentInfo *cms,BIO *data,int flags)

{
  int iVar1;
  int econt_nid;
  ASN1_OBJECT *o;
  stack_st_X509_ALGOR *mdalgs;
  
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  o = CMS_get0_eContentType(cms);
  econt_nid = OBJ_obj2nid(o);
  if (iVar1 == 0x16) {
    mdalgs = *(stack_st_X509_ALGOR **)(*(long *)(cms + 8) + 8);
  }
  else {
    mdalgs = (stack_st_X509_ALGOR *)0x0;
  }
  iVar1 = SMIME_write_ASN1(bio,(ASN1_VALUE *)cms,data,flags,iVar1,econt_nid,mdalgs,
                           (ASN1_ITEM *)CMS_ContentInfo_it);
  return iVar1;
}

