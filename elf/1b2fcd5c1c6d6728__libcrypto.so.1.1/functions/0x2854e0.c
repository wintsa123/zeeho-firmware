// 功能：功能未能确认；可见对 ERR_put_error、X509_REQ_get_subject_name 的调用。
// rea decompile_all
// name: FUN_002854e0
// address: 0x2854e0
// body: available
// range: 0x2854e0-0x28564f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002854e0(int *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  X509_NAME_ENTRY *ne;
  X509_NAME *name;
  GENERAL_NAME *a;
  int lastpos;
  ASN1_STRING *pAVar2;
  
  if (param_1 == (int *)0x0) {
LAB_0028553c:
    a = (GENERAL_NAME *)0x0;
    ERR_put_error(0x22,0x7a,0x7d,"crypto/x509v3/v3_alt.c",0x14d);
  }
  else {
    if (*param_1 == 1) {
      return 1;
    }
    if (*(X509 **)(param_1 + 4) == (X509 *)0x0) {
      if (*(long *)(param_1 + 6) == 0) goto LAB_0028553c;
      name = (X509_NAME *)X509_REQ_get_subject_name();
    }
    else {
      name = X509_get_subject_name(*(X509 **)(param_1 + 4));
    }
    lastpos = -1;
    do {
      iVar1 = X509_NAME_get_index_by_NID(name,0x30,lastpos);
      if (iVar1 < 0) {
        return 1;
      }
      ne = X509_NAME_get_entry(name,iVar1);
      pAVar2 = X509_NAME_ENTRY_get_data(ne);
      pAVar2 = ASN1_STRING_dup(pAVar2);
      lastpos = iVar1;
      if (param_3 != 0) {
        lastpos = iVar1 + -1;
        X509_NAME_delete_entry(name,iVar1);
        X509_NAME_ENTRY_free(ne);
      }
      if ((pAVar2 == (ASN1_STRING *)0x0) || (a = GENERAL_NAME_new(), a == (GENERAL_NAME *)0x0)) {
        a = (GENERAL_NAME *)0x0;
        ERR_put_error(0x22,0x7a,0x41,"crypto/x509v3/v3_alt.c",0x161);
        goto LAB_002855f8;
      }
      a->type = 1;
      (a->d).otherName = (OTHERNAME *)pAVar2;
      iVar1 = OPENSSL_sk_push(param_2,a);
    } while (iVar1 != 0);
    ERR_put_error(0x22,0x7a,0x41,"crypto/x509v3/v3_alt.c",0x168);
  }
  pAVar2 = (ASN1_STRING *)0x0;
LAB_002855f8:
  GENERAL_NAME_free(a);
  ASN1_IA5STRING_free(pAVar2);
  return 0;
}

