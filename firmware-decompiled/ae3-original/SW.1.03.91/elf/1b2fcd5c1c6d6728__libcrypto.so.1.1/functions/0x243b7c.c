// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_00243b7c
// address: 0x243b7c
// body: available
// range: 0x243b7c-0x243c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00243b7c(long *param_1,int param_2,int param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  X509_ATTRIBUTE *pXVar4;
  ASN1_OBJECT *o;
  
  if (*param_1 == 0) {
    lVar3 = OPENSSL_sk_new_null();
    *param_1 = lVar3;
    if (lVar3 == 0) {
      return 0;
    }
  }
  else {
    for (iVar1 = 0; iVar2 = OPENSSL_sk_num(*param_1), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      pXVar4 = (X509_ATTRIBUTE *)OPENSSL_sk_value(*param_1,iVar1);
      o = X509_ATTRIBUTE_get0_object(pXVar4);
      iVar2 = OBJ_obj2nid(o);
      if (iVar2 == param_2) {
        X509_ATTRIBUTE_free(pXVar4);
        pXVar4 = X509_ATTRIBUTE_create(param_2,param_3,param_4);
        if (pXVar4 == (X509_ATTRIBUTE *)0x0) {
          return 0;
        }
        lVar3 = OPENSSL_sk_set(*param_1,iVar1,pXVar4);
        if (lVar3 == 0) {
          X509_ATTRIBUTE_free(pXVar4);
          return 0;
        }
        return 1;
      }
    }
  }
  pXVar4 = X509_ATTRIBUTE_create(param_2,param_3,param_4);
  if (pXVar4 == (X509_ATTRIBUTE *)0x0) {
    return 0;
  }
  iVar1 = OPENSSL_sk_push(*param_1,pXVar4);
  if (iVar1 == 0) {
    X509_ATTRIBUTE_free(pXVar4);
    return 0;
  }
  return 1;
}

