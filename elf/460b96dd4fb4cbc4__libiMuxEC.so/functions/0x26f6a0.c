// 功能：功能未能确认；可见对 X509_NAME_dup、sk_num 的调用。
// rea decompile_all
// name: DIST_POINT_set_dpname
// address: 0x26f6a0
// body: available
// range: 0x26f6a0-0x26f787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DIST_POINT_set_dpname(DIST_POINT_NAME *dpn,X509_NAME *iname)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  X509_NAME *pXVar4;
  X509_NAME_ENTRY *ne;
  _STACK *p_Var5;
  
  if ((dpn == (DIST_POINT_NAME *)0x0) || (dpn->type != 1)) {
LAB_0026f6bc:
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    p_Var5 = &((dpn->name).fullname)->stack;
    pXVar4 = X509_NAME_dup(iname);
    dpn->dpname = pXVar4;
    if (pXVar4 != (X509_NAME *)0x0) {
      do {
        iVar2 = sk_num(p_Var5);
        if (iVar2 <= iVar3) {
          iVar3 = i2d_X509_NAME(dpn->dpname,(uchar **)0x0);
          if (iVar3 < 0) {
            X509_NAME_free(dpn->dpname);
            dpn->dpname = (X509_NAME *)0x0;
            return 0;
          }
          goto LAB_0026f6bc;
        }
        ne = sk_value(p_Var5,iVar3);
        bVar1 = iVar3 == 0;
        iVar3 = iVar3 + 1;
        iVar2 = X509_NAME_add_entry(dpn->dpname,ne,-1,(uint)bVar1);
      } while (iVar2 != 0);
      X509_NAME_free(dpn->dpname);
      dpn->dpname = (X509_NAME *)0x0;
      iVar2 = 0;
    }
  }
  return iVar2;
}

