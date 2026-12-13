// 功能：功能未能确认；可见对 X509_REQ_get_extensions、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_0045231c
// address: 0x45231c
// body: available
// range: 0x45231c-0x452443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0045231c(X509 *param_1,X509_REQ *param_2,int param_3)

{
  int iVar1;
  stack_st_X509_EXTENSION *psVar2;
  X509_EXTENSION *ex;
  ASN1_OBJECT *obj;
  X509_EXTENSION *a;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 == (X509 *)0x0 || param_2 == (X509_REQ *)0x0) || (param_3 == 0)) {
    uVar3 = 1;
  }
  else {
    psVar2 = X509_REQ_get_extensions(param_2);
    for (iVar4 = 0; iVar1 = OPENSSL_sk_num(psVar2), iVar4 < iVar1; iVar4 = iVar4 + 1) {
      ex = (X509_EXTENSION *)OPENSSL_sk_value(psVar2,iVar4);
      obj = X509_EXTENSION_get_object(ex);
      iVar1 = X509_get_ext_by_OBJ(param_1,obj,-1);
      if (iVar1 == -1) {
LAB_004523f8:
        iVar1 = X509_add_ext(param_1,ex,-1);
        uVar3 = 0;
        if (iVar1 == 0) goto LAB_00452410;
      }
      else if (param_3 != 1) {
        do {
          a = X509_get_ext(param_1,iVar1);
          X509_delete_ext(param_1,iVar1);
          X509_EXTENSION_free(a);
          iVar1 = X509_get_ext_by_OBJ(param_1,obj,-1);
        } while (iVar1 != -1);
        goto LAB_004523f8;
      }
    }
    uVar3 = 1;
LAB_00452410:
    OPENSSL_sk_pop_free(psVar2,X509_EXTENSION_free);
  }
  return uVar3;
}

