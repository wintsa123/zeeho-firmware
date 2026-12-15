// 功能：功能未能确认；可见对 EVP_MD_type、X509_ALGOR_new 的调用。
// rea decompile_all
// name: FUN_002aa600
// address: 0x2aa600
// body: available
// range: 0x2aa600-0x2aa6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002aa600(long *param_1,EVP_MD *param_2)

{
  int iVar1;
  X509_ALGOR *alg;
  ASN1_STRING *pAVar2;
  X509_ALGOR *alg_00;
  ASN1_OBJECT *aobj;
  ASN1_OCTET_STRING *local_8;
  
  *param_1 = 0;
  local_8 = (ASN1_STRING *)0x0;
  iVar1 = EVP_MD_type(param_2);
  if (iVar1 == 0x40) {
    return true;
  }
  iVar1 = EVP_MD_type(param_2);
  if (iVar1 == 0x40) {
    alg = (X509_ALGOR *)0x0;
  }
  else {
    alg = X509_ALGOR_new();
    if (alg == (X509_ALGOR *)0x0) {
      if (local_8 != (ASN1_STRING *)0x0) {
        ASN1_STRING_free(local_8);
      }
      goto LAB_002aa6ac;
    }
    X509_ALGOR_set_md(alg,param_2);
  }
  pAVar2 = ASN1_item_pack(alg,(ASN1_ITEM *)X509_ALGOR_it,&local_8);
  if (pAVar2 == (ASN1_STRING *)0x0) {
LAB_002aa6c8:
    if (local_8 != (ASN1_STRING *)0x0) {
      ASN1_STRING_free(local_8);
    }
  }
  else {
    alg_00 = X509_ALGOR_new();
    *param_1 = (long)alg_00;
    if (alg_00 == (X509_ALGOR *)0x0) goto LAB_002aa6c8;
    aobj = OBJ_nid2obj(0x38f);
    X509_ALGOR_set0(alg_00,aobj,0x10,local_8);
    local_8 = (ASN1_STRING *)0x0;
  }
  if (alg != (X509_ALGOR *)0x0) {
    X509_ALGOR_free(alg);
  }
LAB_002aa6ac:
  return *param_1 != 0;
}

