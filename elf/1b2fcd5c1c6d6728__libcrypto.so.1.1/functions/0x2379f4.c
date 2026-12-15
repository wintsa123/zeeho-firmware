// 功能：功能未能确认；可见对 OCSP_CRLID_new、ASN1_IA5STRING_new 的调用。
// rea decompile_all
// name: OCSP_crlID_new
// address: 0x2379f4
// body: available
// range: 0x2379f4-0x237ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_EXTENSION * OCSP_crlID_new(char *url,long *n,char *tim)

{
  int iVar1;
  OCSP_CRLID *a;
  ASN1_IA5STRING *str;
  ASN1_INTEGER *pAVar2;
  ASN1_GENERALIZEDTIME *s;
  X509_EXTENSION *pXVar3;
  
  a = OCSP_CRLID_new();
  if (a == (OCSP_CRLID *)0x0) {
LAB_00237a1c:
    pXVar3 = (X509_EXTENSION *)0x0;
  }
  else {
    if (url != (char *)0x0) {
      str = ASN1_IA5STRING_new();
      a->crlUrl = str;
      if ((str == (ASN1_IA5STRING *)0x0) || (iVar1 = ASN1_STRING_set(str,url,-1), iVar1 == 0))
      goto LAB_00237a1c;
    }
    if (n != (long *)0x0) {
      pAVar2 = ASN1_INTEGER_new();
      a->crlNum = pAVar2;
      if ((pAVar2 == (ASN1_INTEGER *)0x0) || (iVar1 = ASN1_INTEGER_set(pAVar2,*n), iVar1 == 0))
      goto LAB_00237a1c;
    }
    if (tim != (char *)0x0) {
      s = ASN1_GENERALIZEDTIME_new();
      a->crlTime = s;
      if ((s == (ASN1_GENERALIZEDTIME *)0x0) ||
         (iVar1 = ASN1_GENERALIZEDTIME_set_string(s,tim), iVar1 == 0)) goto LAB_00237a1c;
    }
    pXVar3 = X509V3_EXT_i2d(0x16f,0,a);
  }
  OCSP_CRLID_free(a);
  return pXVar3;
}

