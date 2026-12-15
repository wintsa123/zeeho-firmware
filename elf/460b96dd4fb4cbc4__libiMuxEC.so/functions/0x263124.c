// 功能：功能未能确认；可见对 X509_get_issuer_name、X509_STORE_get_by_subject 的调用。
// rea decompile_all
// name: FUN_00263124
// address: 0x263124
// body: available
// range: 0x263124-0x263127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00263124(undefined8 *param_1,X509_STORE_CTX *param_2,X509 *param_3)

{
  int iVar1;
  int iVar2;
  X509_NAME *name;
  X509_OBJECT *a;
  X509_NAME *b;
  X509_OBJECT XStack_10;
  
  name = X509_get_issuer_name(param_3);
  iVar1 = X509_STORE_get_by_subject(param_2,1,name,&XStack_10);
  if (iVar1 == 1) {
    iVar2 = (*param_2->check_issued)(param_2,param_3,XStack_10.data.x509);
    if (iVar2 == 0) {
      X509_OBJECT_free_contents(&XStack_10);
      if (param_2->ctx == (X509_STORE *)0x0) {
        return 0;
      }
      CRYPTO_lock(9,0xb,"x509_lu.c",0x2a0);
      iVar1 = X509_OBJECT_idx_by_subject(param_2->ctx->objs,1,name);
      if (iVar1 == -1) {
LAB_00263274:
        iVar1 = 0;
      }
      else {
        do {
          iVar2 = sk_num(&param_2->ctx->objs->stack);
          if ((iVar2 <= iVar1) || (a = sk_value(&param_2->ctx->objs->stack,iVar1), a->type != 1))
          goto LAB_00263274;
          b = X509_get_subject_name((a->data).x509);
          iVar2 = X509_NAME_cmp(name,b);
          if (iVar2 != 0) goto LAB_00263274;
          iVar2 = (*param_2->check_issued)(param_2,param_3,(X509 *)(a->data).ptr);
          iVar1 = iVar1 + 1;
        } while (iVar2 == 0);
        *param_1 = (a->data).ptr;
        X509_OBJECT_up_ref_count(a);
        iVar1 = 1;
      }
      CRYPTO_lock(10,0xb,"x509_lu.c",0x2b4);
      return iVar1;
    }
    *param_1 = XStack_10.data.ptr;
  }
  else if (iVar1 == -1) {
    X509_OBJECT_free_contents(&XStack_10);
    ERR_put_error(0xb,0x92,0x6a,"x509_lu.c",0x28b);
  }
  else {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = -1;
    X509_OBJECT_free_contents(&XStack_10);
  }
  return iVar1;
}

