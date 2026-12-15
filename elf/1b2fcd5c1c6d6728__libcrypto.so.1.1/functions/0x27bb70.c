// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、OPENSSL_sk_push 的调用。
// rea decompile_all
// name: X509_verify_cert
// address: 0x27bb70
// body: available
// range: 0x27bb70-0x27bd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_verify_cert(X509_STORE_CTX *ctx)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  _func_1855 *p_Var4;
  int line;
  stack_st_void *psVar5;
  undefined8 uVar6;
  
  psVar5 = (ctx->ex_data).sk;
  if (*(long *)&ctx->current_method == 0) {
    line = 0x103;
    iVar1 = 0x69;
  }
  else {
    lVar2._0_4_ = ctx->valid;
    lVar2._4_4_ = ctx->last_untrusted;
    if (lVar2 == 0) {
      lVar2 = OPENSSL_sk_new_null();
      ctx->valid = (int)lVar2;
      ctx->last_untrusted = (int)((ulong)lVar2 >> 0x20);
      if ((lVar2 == 0) ||
         (iVar1 = OPENSSL_sk_push(lVar2,*(undefined8 *)&ctx->current_method), iVar1 == 0)) {
        ERR_put_error(0xb,0x7f,0x41,"crypto/x509/x509_vfy.c",0x118);
        iVar1 = 0x11;
        goto LAB_0027bbb0;
      }
      X509_up_ref(*(undefined8 *)&ctx->current_method);
      uVar3 = *(undefined8 *)&ctx->current_method;
      *(undefined4 *)((long)&ctx->cleanup + 4) = 1;
      iVar1 = FUN_00279724(&ctx->crls,uVar3);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_00279090(ctx,*(undefined8 *)&ctx->current_method,0,0x42), iVar1 == 0)) {
        return 0;
      }
      if ((psVar5 == (stack_st_void *)0x0) ||
         (iVar1 = OPENSSL_sk_num((psVar5->stack).data), iVar1 < 1)) {
LAB_0027bc44:
        iVar1 = FUN_0027add0(ctx);
      }
      else {
        psVar5 = (ctx->ex_data).sk;
        uVar6 = *(undefined8 *)&ctx->current_method;
        X509_free(*(X509 **)&psVar5[1].stack);
        uVar3 = *(undefined8 *)&ctx->current_method;
        (psVar5->stack).comp = (_func_257 *)0x0;
        *(undefined8 *)&psVar5[1].stack = 0;
        *(undefined8 *)((long)&psVar5[1].stack.data + 4) = 0xffffffffffffffff;
        iVar1 = FUN_002790e0(ctx,uVar3,0);
        if ((iVar1 == 0) &&
           ((((ulong)psVar5[1].stack.data & 5) != 0 ||
            (-1 < *(int *)((long)&psVar5[1].stack.data + 4))))) goto LAB_0027bc44;
        X509_get_pubkey_parameters((EVP_PKEY *)0x0,*(stack_st_X509 **)&ctx->valid);
        if (iVar1 < 1) {
          if (iVar1 != 0) {
            *(undefined8 *)((long)&ctx->tree + 4) = 0x1100000000;
            *(undefined8 *)&ctx->error = uVar6;
            iVar1 = -1;
            goto LAB_0027bcf0;
          }
          iVar1 = FUN_002793fc(ctx,uVar6);
          if (iVar1 != 0) {
            iVar1 = FUN_00279090(ctx,uVar6,0,0x41);
            goto LAB_0027bd24;
          }
LAB_0027bcec:
          iVar1 = 0;
          goto LAB_0027bcf0;
        }
        iVar1 = FUN_002793fc(ctx,uVar6);
        if ((iVar1 == 0) ||
           ((((ulong)psVar5[1].stack.comp & 1) == 0 && (iVar1 = FUN_00279c70(ctx), iVar1 == 0))))
        goto LAB_0027bcec;
        p_Var4 = ctx->verify;
        *(undefined4 *)((long)&ctx->tree + 4) = 0;
        *(undefined8 *)&ctx->error = uVar6;
        iVar1 = (*p_Var4)((X509_STORE_CTX *)0x1);
      }
LAB_0027bd24:
      if (0 < iVar1) {
        return iVar1;
      }
LAB_0027bcf0:
      if (ctx->explicit_policy == 0) {
        ctx->explicit_policy = 1;
        return iVar1;
      }
      return iVar1;
    }
    line = 0x10d;
    iVar1 = 0x42;
  }
  ERR_put_error(0xb,0x7f,iVar1,"crypto/x509/x509_vfy.c",line);
  iVar1 = 0x45;
LAB_0027bbb0:
  ctx->explicit_policy = iVar1;
  return -1;
}

