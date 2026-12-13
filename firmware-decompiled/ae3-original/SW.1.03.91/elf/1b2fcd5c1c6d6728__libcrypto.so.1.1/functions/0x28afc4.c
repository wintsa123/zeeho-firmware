// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: X509V3_get_d2i
// address: 0x28afc4
// body: available
// range: 0x28afc4-0x28b0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28b0c4 to 0x28af40 X509V3_EXT_d2i (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * X509V3_get_d2i(stack_st_X509_EXTENSION *x,int nid,int *crit,int *idx)

{
  int iVar1;
  int iVar2;
  X509_EXTENSION *ex;
  ASN1_OBJECT *o;
  void *pvVar3;
  X509_EXTENSION *pXVar4;
  
  if (x != (stack_st_X509_EXTENSION *)0x0) {
    if (idx == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *idx + 1;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    pXVar4 = (X509_EXTENSION *)0x0;
    for (; iVar1 = OPENSSL_sk_num(x), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      ex = (X509_EXTENSION *)OPENSSL_sk_value(x,iVar2);
      o = X509_EXTENSION_get_object(ex);
      iVar1 = OBJ_obj2nid(o);
      if (iVar1 == nid) {
        if (idx != (int *)0x0) {
          *idx = iVar2;
          if (ex != (X509_EXTENSION *)0x0) goto LAB_0028b09c;
          goto LAB_0028afec;
        }
        if (pXVar4 != (X509_EXTENSION *)0x0) {
          if (crit == (int *)0x0) {
            return (void *)0x0;
          }
          iVar2 = -2;
          goto LAB_0028affc;
        }
        pXVar4 = ex;
      }
    }
    ex = pXVar4;
    if (pXVar4 != (X509_EXTENSION *)0x0) {
LAB_0028b09c:
      if (crit != (int *)0x0) {
        iVar2 = X509_EXTENSION_get_critical(ex);
        *crit = iVar2;
      }
      pvVar3 = X509V3_EXT_d2i(ex);
      return pvVar3;
    }
  }
  if (idx != (int *)0x0) {
LAB_0028afec:
    *idx = -1;
  }
  if (crit != (int *)0x0) {
    iVar2 = -1;
LAB_0028affc:
    *crit = iVar2;
  }
  return (void *)0x0;
}

