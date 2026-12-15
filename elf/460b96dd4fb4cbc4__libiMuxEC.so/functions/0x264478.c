// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、X509_TRUST_get0 的调用。
// rea decompile_all
// name: X509_check_trust
// address: 0x264478
// body: available
// range: 0x264478-0x2645a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x264570 to 0x264080 FUN_00264080 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_check_trust(X509 *x,int id,int flags)

{
  int iVar1;
  int iVar2;
  _STACK *p_Var3;
  ASN1_OBJECT *pAVar4;
  X509_TRUST *pXVar5;
  long *plVar6;
  
  if (id == -1) {
    return 1;
  }
  if (id != 0) {
    iVar2 = X509_TRUST_get_by_id(id);
    if (iVar2 == -1) {
      iVar2 = (*(code *)PTR_FUN_0035a610)(id,x,flags);
      return iVar2;
    }
    pXVar5 = X509_TRUST_get0(iVar2);
                    /* WARNING: Could not recover jumptable at 0x002645a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pXVar5->check_trust)(pXVar5,x,flags);
    return iVar2;
  }
  plVar6 = *(long **)(x->sha1_hash + 8);
  if (plVar6 != (long *)0x0) {
    p_Var3 = (_STACK *)plVar6[1];
    iVar2 = 0;
    if (p_Var3 != (_STACK *)0x0) {
      while( true ) {
        iVar1 = sk_num(p_Var3);
        if (iVar1 <= iVar2) break;
        pAVar4 = sk_value((_STACK *)plVar6[1],iVar2);
        iVar1 = OBJ_obj2nid(pAVar4);
        if (iVar1 == 0x38e) {
          return 2;
        }
        p_Var3 = (_STACK *)plVar6[1];
        iVar2 = iVar2 + 1;
      }
    }
    p_Var3 = (_STACK *)*plVar6;
    iVar2 = 0;
    if (p_Var3 != (_STACK *)0x0) {
      while( true ) {
        iVar1 = sk_num(p_Var3);
        if (iVar1 <= iVar2) break;
        pAVar4 = sk_value((_STACK *)*plVar6,iVar2);
        iVar1 = OBJ_obj2nid(pAVar4);
        if (iVar1 == 0x38e) goto LAB_0026452c;
        p_Var3 = (_STACK *)*plVar6;
        iVar2 = iVar2 + 1;
      }
    }
  }
  X509_check_purpose(x,-1,0);
  if (((uint)x->ex_flags >> 0xd & 1) == 0) {
    iVar2 = 3;
  }
  else {
LAB_0026452c:
    iVar2 = 1;
  }
  return iVar2;
}

