// 功能：功能未能确认；可见对 ERR_put_error、X509_STORE_new 的调用。
// rea decompile_all
// name: ssl_build_cert_chain
// address: 0x1f9b30
// body: available
// range: 0x1f9b30-0x1f9e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ssl_build_cert_chain(undefined8 *param_1,X509_STORE *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  _STACK *st;
  X509_STORE *ctx;
  ulong uVar4;
  char *pcVar5;
  X509 *pXVar6;
  stack_st_X509 *chain;
  uint uVar7;
  long *plVar8;
  X509_STORE_CTX XStack_f8;
  
  plVar8 = (long *)*param_1;
  pXVar6 = (X509 *)*plVar8;
  if (pXVar6 == (X509 *)0x0) {
    uVar7 = 0;
    ERR_put_error(0x14,0x14c,0xb3,"ssl_cert.c",0x48a);
    ctx = param_2;
  }
  else {
    if ((param_3 & 4) == 0) {
      chain = (stack_st_X509 *)0x0;
      ctx = (X509_STORE *)param_1[0x52];
      if ((X509_STORE *)param_1[0x52] == (X509_STORE *)0x0) {
        ctx = param_2;
      }
      if ((param_3 & 1) != 0) {
        chain = (stack_st_X509 *)plVar8[3];
      }
    }
    else {
      ctx = X509_STORE_new();
      iVar1 = 0;
      if (ctx == (X509_STORE *)0x0) {
LAB_001f9d00:
        X509_STORE_free(ctx);
        return 0;
      }
      while (iVar2 = sk_num((_STACK *)plVar8[3]), iVar3 = iVar1, iVar1 < iVar2) {
        while( true ) {
          iVar1 = iVar3 + 1;
          pXVar6 = sk_value((_STACK *)plVar8[3],iVar3);
          iVar3 = X509_STORE_add_cert(ctx,pXVar6);
          if (iVar3 != 0) break;
          uVar4 = ERR_peek_last_error();
          if (((uint)uVar4 >> 0x18 != 0xb) || (((uint)uVar4 & 0xfff) != 0x65)) goto LAB_001f9d00;
          ERR_clear_error();
          iVar2 = sk_num((_STACK *)plVar8[3]);
          iVar3 = iVar1;
          if (iVar2 <= iVar1) goto LAB_001f9ce0;
        }
      }
LAB_001f9ce0:
      iVar1 = X509_STORE_add_cert(ctx,(X509 *)*plVar8);
      if (iVar1 == 0) {
        uVar4 = ERR_peek_last_error();
        if ((((uint)(uVar4 >> 0x18) & 0xff) != 0xb) || (((uint)uVar4 & 0xfff) != 0x65))
        goto LAB_001f9d00;
        ERR_clear_error();
        chain = (stack_st_X509 *)0x0;
        pXVar6 = (X509 *)*plVar8;
      }
      else {
        pXVar6 = (X509 *)*plVar8;
        chain = (stack_st_X509 *)0x0;
      }
    }
    iVar1 = X509_STORE_CTX_init(&XStack_f8,ctx,pXVar6,chain);
    if (iVar1 == 0) {
      ERR_put_error(0x14,0x14c,0xb,"ssl_cert.c",0x4ae);
      uVar7 = 0;
    }
    else {
      X509_STORE_CTX_set_flags(&XStack_f8,(ulong)*(uint *)((long)param_1 + 0x6c) & 0x30000);
      iVar1 = X509_verify_cert(&XStack_f8);
      if (iVar1 < 1) {
        uVar7 = param_3 & 8;
        if ((param_3 >> 3 & 1) == 0) {
          ERR_put_error(0x14,0x14c,0x86,"ssl_cert.c",0x4bf);
          iVar1 = X509_STORE_CTX_get_error(&XStack_f8);
          pcVar5 = X509_verify_cert_error_string((long)iVar1);
          ERR_add_error_data(2,"Verify error:",pcVar5);
          X509_STORE_CTX_cleanup(&XStack_f8);
          goto joined_r0x001f9c48;
        }
        if ((param_3 >> 4 & 1) != 0) {
          ERR_clear_error();
        }
        uVar7 = 2;
        st = &X509_STORE_CTX_get1_chain(&XStack_f8)->stack;
      }
      else {
        st = &X509_STORE_CTX_get1_chain(&XStack_f8)->stack;
        uVar7 = 0;
      }
      X509_STORE_CTX_cleanup(&XStack_f8);
      if ((_STACK *)plVar8[3] != (_STACK *)0x0) {
        sk_pop_free((_STACK *)plVar8[3],X509_free);
      }
      pXVar6 = sk_shift(st);
      X509_free(pXVar6);
      if (((param_3 >> 1 & 1) != 0) && (iVar1 = sk_num(st), 0 < iVar1)) {
        iVar1 = sk_num(st);
        pXVar6 = sk_value(st,iVar1 + -1);
        X509_check_purpose(pXVar6,-1,0);
        if (((uint)pXVar6->ex_flags >> 0xd & 1) != 0) {
          pXVar6 = sk_pop(st);
          X509_free(pXVar6);
        }
      }
      plVar8[3] = (long)st;
      if (uVar7 == 0) {
        uVar7 = 1;
      }
    }
  }
joined_r0x001f9c48:
  if ((param_3 & 4) == 0) {
    return uVar7;
  }
  X509_STORE_free(ctx);
  return uVar7;
}

