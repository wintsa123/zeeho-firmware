// 功能：功能未能确认；可见对 sk_find、sk_value 的调用。
// rea decompile_all
// name: X509_OBJECT_retrieve_match
// address: 0x262d70
// body: available
// range: 0x262d70-0x262e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x262e84 to 0x1908b0 sk_value (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_OBJECT * X509_OBJECT_retrieve_match(stack_st_X509_OBJECT *h,X509_OBJECT *x)

{
  int iVar1;
  int iVar2;
  X509_OBJECT *pXVar3;
  
  iVar1 = sk_find(&h->stack,x);
  if (iVar1 != -1) {
    if (1 < x->type - 1U) {
      pXVar3 = sk_value(&h->stack,iVar1);
      return pXVar3;
    }
    iVar2 = sk_num(&h->stack);
    if (iVar1 < iVar2) {
      do {
        pXVar3 = sk_value(&h->stack,iVar1);
        iVar2 = pXVar3->type;
        if (iVar2 != x->type) {
          return (X509_OBJECT *)0x0;
        }
        if (iVar2 == 1) {
          iVar2 = X509_subject_name_cmp((pXVar3->data).x509,(x->data).x509);
LAB_00262df4:
          if (iVar2 != 0) {
            return (X509_OBJECT *)0x0;
          }
          iVar2 = x->type;
        }
        else if (iVar2 == 2) {
          iVar2 = X509_CRL_cmp((pXVar3->data).crl,(x->data).crl);
          goto LAB_00262df4;
        }
        if (iVar2 == 1) {
          iVar2 = X509_cmp((pXVar3->data).x509,(x->data).x509);
        }
        else {
          if (iVar2 != 2) {
            return pXVar3;
          }
          iVar2 = X509_CRL_match((pXVar3->data).crl,(x->data).crl);
        }
        if (iVar2 == 0) {
          return pXVar3;
        }
        iVar1 = iVar1 + 1;
        iVar2 = sk_num(&h->stack);
      } while (iVar1 < iVar2);
    }
  }
  return (X509_OBJECT *)0x0;
}

