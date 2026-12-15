// 功能：功能未能确认；可见对 DSA_SIG_new、BN_new 的调用。
// rea decompile_all
// name: FUN_001cc588
// address: 0x1cc588
// body: available
// range: 0x1cc588-0x1cc82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DSA_SIG * FUN_001cc588(uchar *param_1,int param_2,long param_3)

{
  int iVar1;
  DSA_SIG *a;
  BIGNUM *pBVar2;
  BN_CTX *ctx;
  BIGNUM *a_00;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar3;
  DSA_SIG *pDVar4;
  BIGNUM *local_8;
  
  local_8 = (BIGNUM *)0x0;
  if (((*(long *)(param_3 + 8) == 0) || (*(long *)(param_3 + 0x10) == 0)) ||
     (*(long *)(param_3 + 0x18) == 0)) {
    a = (DSA_SIG *)0x0;
    iVar1 = 0x65;
LAB_001cc7f4:
    ctx = (BN_CTX *)0x0;
  }
  else {
    a = DSA_SIG_new();
    if (a == (DSA_SIG *)0x0) {
LAB_001cc820:
      iVar1 = 3;
      goto LAB_001cc7f4;
    }
    pBVar2 = BN_new();
    a->r = pBVar2;
    pBVar2 = BN_new();
    a->s = pBVar2;
    if ((a->r == (BIGNUM *)0x0) || (pBVar2 == (BIGNUM *)0x0)) goto LAB_001cc820;
    ctx = BN_CTX_new();
    if (ctx != (BN_CTX *)0x0) {
      pBVar2 = BN_CTX_get(ctx);
      a_00 = BN_CTX_get(ctx);
      r = BN_CTX_get(ctx);
      r_00 = BN_CTX_get(ctx);
      if (r_00 != (BIGNUM *)0x0) {
        do {
          iVar1 = FUN_001cc274(param_3,ctx,&local_8,a->r,param_1,param_2);
          if (iVar1 == 0) goto LAB_001cc828;
          iVar1 = BN_num_bits(*(BIGNUM **)(param_3 + 0x10));
          if ((iVar1 + 7) / 8 < param_2) {
            iVar1 = BN_num_bits(*(BIGNUM **)(param_3 + 0x10));
            param_2 = (iVar1 + 7) / 8;
          }
          pBVar3 = BN_bin2bn(param_1,param_2,pBVar2);
          if (pBVar3 == (BIGNUM *)0x0) goto LAB_001cc828;
          do {
            iVar1 = BN_num_bits(*(BIGNUM **)(param_3 + 0x10));
            iVar1 = BN_priv_rand(a_00,iVar1 + -1,0xffffffff,0);
            if (iVar1 == 0) goto LAB_001cc828;
            iVar1 = BN_is_zero(a_00);
          } while (iVar1 != 0);
          BN_set_flags(a_00,4);
          BN_set_flags(r,4);
          BN_set_flags(r_00,4);
          iVar1 = BN_mod_mul(r_00,a_00,*(BIGNUM **)(param_3 + 0x28),*(BIGNUM **)(param_3 + 0x10),ctx
                            );
          if (((iVar1 == 0) ||
              (iVar1 = BN_mod_mul(r_00,r_00,a->r,*(BIGNUM **)(param_3 + 0x10),ctx), iVar1 == 0)) ||
             ((iVar1 = BN_mod_mul(r,a_00,pBVar2,*(BIGNUM **)(param_3 + 0x10),ctx), iVar1 == 0 ||
              ((((iVar1 = BN_mod_add_quick(a->s,r_00,r,*(BIGNUM **)(param_3 + 0x10)), iVar1 == 0 ||
                 (iVar1 = BN_mod_mul(a->s,a->s,local_8,*(BIGNUM **)(param_3 + 0x10),ctx), iVar1 == 0
                 )) || (pBVar3 = BN_mod_inverse(a_00,a_00,*(BIGNUM **)(param_3 + 0x10),ctx),
                       pBVar3 == (BIGNUM *)0x0)) ||
               (iVar1 = BN_mod_mul(a->s,a->s,a_00,*(BIGNUM **)(param_3 + 0x10),ctx), iVar1 == 0)))))
             ) goto LAB_001cc828;
          iVar1 = BN_is_zero(a->r);
        } while ((iVar1 != 0) || (iVar1 = BN_is_zero(a->s), pDVar4 = a, iVar1 != 0));
        goto LAB_001cc7bc;
      }
    }
LAB_001cc828:
    iVar1 = 3;
  }
  ERR_put_error(10,0x70,iVar1,"crypto/dsa/dsa_ossl.c",0xa3);
  pDVar4 = (DSA_SIG *)0x0;
  DSA_SIG_free(a);
LAB_001cc7bc:
  BN_CTX_free(ctx);
  BN_clear_free(local_8);
  return pDVar4;
}

