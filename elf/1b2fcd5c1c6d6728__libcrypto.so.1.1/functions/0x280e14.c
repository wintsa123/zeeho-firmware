// 功能：功能未能确认；可见对 ASN1_OCTET_STRING_free、ASN1_STRING_set 的调用。
// rea decompile_all
// name: X509_keyid_set1
// address: 0x280e14
// body: available
// range: 0x280e14-0x280eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x280e9c to 0x182970 ASN1_STRING_set (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_keyid_set1(X509 *x,uchar *id,int len)

{
  int iVar1;
  ASN1_STRING *a;
  long lVar2;
  ASN1_OCTET_STRING *pAVar3;
  
  if (id == (uchar *)0x0) {
    if (((x != (X509 *)0x0) && (x[1].crldp != (stack_st_DIST_POINT *)0x0)) &&
       (a = (ASN1_STRING *)((x[1].crldp)->stack).comp, a != (ASN1_STRING *)0x0)) {
      ASN1_OCTET_STRING_free(a);
      ((x[1].crldp)->stack).comp = (_func_257 *)0x0;
    }
    iVar1 = 1;
  }
  else {
    lVar2 = FUN_00280d14();
    if (lVar2 != 0) {
      if (*(long *)(lVar2 + 0x18) != 0) {
LAB_00280e84:
        iVar1 = ASN1_STRING_set(*(ASN1_STRING **)(lVar2 + 0x18),id,len);
        return iVar1;
      }
      pAVar3 = ASN1_OCTET_STRING_new();
      *(ASN1_OCTET_STRING **)(lVar2 + 0x18) = pAVar3;
      if (pAVar3 != (ASN1_OCTET_STRING *)0x0) goto LAB_00280e84;
    }
    iVar1 = 0;
  }
  return iVar1;
}

