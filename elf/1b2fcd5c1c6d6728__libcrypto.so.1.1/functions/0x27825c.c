// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0027825c
// address: 0x27825c
// body: available
// range: 0x27825c-0x27836b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2782b4 to 0x278210 FUN_00278210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027825c(int param_1,long param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  ASN1_OBJECT *pAVar3;
  long *plVar4;
  int iVar5;
  
  plVar4 = *(long **)(param_2 + 0x148);
  if (plVar4 != (long *)0x0) {
    if (plVar4[1] != 0) {
      for (iVar5 = 0; iVar1 = OPENSSL_sk_num(plVar4[1]), iVar5 < iVar1; iVar5 = iVar5 + 1) {
        pAVar3 = (ASN1_OBJECT *)OPENSSL_sk_value(plVar4[1],iVar5);
        iVar1 = OBJ_obj2nid(pAVar3);
        if (iVar1 == param_1) {
          return 2;
        }
        if ((iVar1 == 0x38e) && ((param_3 & 0x10) != 0)) {
          return 2;
        }
      }
    }
    if (*plVar4 != 0) {
      iVar5 = 0;
      while( true ) {
        iVar1 = OPENSSL_sk_num(*plVar4);
        if (iVar1 <= iVar5) {
          return 2;
        }
        pAVar3 = (ASN1_OBJECT *)OPENSSL_sk_value(*plVar4,iVar5);
        iVar1 = OBJ_obj2nid(pAVar3);
        if ((param_1 == iVar1) || ((iVar1 == 0x38e && ((param_3 & 0x10) != 0)))) break;
        iVar5 = iVar5 + 1;
      }
      return 1;
    }
  }
  if ((param_3 >> 3 & 1) == 0) {
    return 3;
  }
  uVar2 = FUN_00278210(0,param_2,param_3);
  return uVar2;
}

