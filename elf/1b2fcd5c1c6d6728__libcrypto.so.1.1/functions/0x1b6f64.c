// 功能：功能未能确认；可见对 ASN1_INTEGER_new、ASN1_INTEGER_set 的调用。
// rea decompile_all
// name: CMS_add_simple_smimecap
// address: 0x1b6f64
// body: available
// range: 0x1b6f64-0x1b702f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_add_simple_smimecap(stack_st_X509_ALGOR **algs,int algnid,int keysize)

{
  int iVar1;
  ASN1_INTEGER *a;
  X509_ALGOR *alg;
  ASN1_OBJECT *aobj;
  stack_st_X509_ALGOR *psVar2;
  
  if (keysize < 1) {
    a = (ASN1_STRING *)0x0;
  }
  else {
    a = ASN1_INTEGER_new();
    if (a == (ASN1_INTEGER *)0x0) {
      return 0;
    }
    iVar1 = ASN1_INTEGER_set(a,(long)keysize);
    if (iVar1 == 0) {
      return 0;
    }
  }
  alg = X509_ALGOR_new();
  if (alg == (X509_ALGOR *)0x0) {
    ASN1_INTEGER_free(a);
  }
  else {
    aobj = OBJ_nid2obj(algnid);
    iVar1 = 2;
    if (a == (ASN1_STRING *)0x0) {
      iVar1 = -1;
    }
    X509_ALGOR_set0(alg,aobj,iVar1,a);
    if (*algs == (stack_st_X509_ALGOR *)0x0) {
      psVar2 = (stack_st_X509_ALGOR *)OPENSSL_sk_new_null();
      *algs = psVar2;
    }
    if ((*algs != (stack_st_X509_ALGOR *)0x0) && (iVar1 = OPENSSL_sk_push(*algs,alg), iVar1 != 0)) {
      return 1;
    }
    X509_ALGOR_free(alg);
  }
  return 0;
}

