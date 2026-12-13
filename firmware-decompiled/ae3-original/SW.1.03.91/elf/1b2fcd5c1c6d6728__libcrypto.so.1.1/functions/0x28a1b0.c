// 功能：功能未能确认；可见对 X509_NAME_dup、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: DIST_POINT_set_dpname
// address: 0x28a1b0
// body: available
// range: 0x28a1b0-0x28a27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DIST_POINT_set_dpname(DIST_POINT_NAME *dpn,X509_NAME *iname)

{
  int iVar1;
  int iVar2;
  X509_NAME *pXVar3;
  X509_NAME_ENTRY *ne;
  GENERAL_NAMES *pGVar4;
  
  if ((dpn == (DIST_POINT_NAME *)0x0) || (dpn->type != 1)) {
LAB_0028a1c4:
    iVar2 = 1;
  }
  else {
    pGVar4 = (dpn->name).fullname;
    pXVar3 = X509_NAME_dup(iname);
    dpn->dpname = pXVar3;
    if (pXVar3 != (X509_NAME *)0x0) {
      for (iVar2 = 0; iVar1 = OPENSSL_sk_num(pGVar4), iVar2 < iVar1; iVar2 = iVar2 + 1) {
        ne = (X509_NAME_ENTRY *)OPENSSL_sk_value(pGVar4,iVar2);
        iVar1 = X509_NAME_add_entry(dpn->dpname,ne,-1,(uint)(iVar2 == 0));
        if (iVar1 == 0) {
          X509_NAME_free(dpn->dpname);
          dpn->dpname = (X509_NAME *)0x0;
          return 0;
        }
      }
      iVar2 = i2d_X509_NAME(dpn->dpname,(uchar **)0x0);
      if (-1 < iVar2) goto LAB_0028a1c4;
      X509_NAME_free(dpn->dpname);
      dpn->dpname = (X509_NAME *)0x0;
    }
    iVar2 = 0;
  }
  return iVar2;
}

