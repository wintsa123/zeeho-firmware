// 功能：功能未能确认；可见对 ERR_put_error、BN_new 的调用。
// rea decompile_all
// name: FUN_001cc274
// address: 0x1cc274
// body: available
// range: 0x1cc274-0x1cc577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001cc274(long param_1,BN_CTX *param_2,undefined8 *param_3,BIGNUM *param_4,long param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BIGNUM *a;
  BIGNUM *r;
  BN_CTX *ctx;
  long lVar4;
  BIGNUM *a_00;
  BIGNUM *r_00;
  BN_MONT_CTX *pBVar5;
  code *pcVar6;
  undefined8 uVar7;
  BIGNUM *a_01;
  
  if (((*(long *)(param_1 + 8) == 0) || (*(long *)(param_1 + 0x10) == 0)) ||
     (*(long *)(param_1 + 0x18) == 0)) {
    ERR_put_error(10,0x6b,0x65,"crypto/dsa/dsa_ossl.c",0xbd);
    return 0;
  }
  a = BN_new();
  r = BN_new();
  if (a == (BIGNUM *)0x0 || r == (BIGNUM *)0x0) {
LAB_001cc32c:
    ctx = (BN_CTX *)0x0;
  }
  else {
    if (param_2 == (BN_CTX *)0x0) {
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) goto LAB_001cc32c;
    }
    else {
      ctx = param_2;
    }
    iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0x10));
    iVar2 = FUN_001a46c4(*(undefined8 *)(param_1 + 0x10));
    iVar2 = iVar2 + 2;
    lVar4 = FUN_001a57d8(a,iVar2);
    if ((lVar4 != 0) && (lVar4 = FUN_001a57d8(r,iVar2), lVar4 != 0)) {
      do {
        if (param_5 == 0) {
          iVar3 = BN_priv_rand_range(a,*(undefined8 *)(param_1 + 0x10));
        }
        else {
          iVar3 = BN_generate_dsa_nonce
                            (a,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x28),
                             param_5,(long)param_6,ctx);
        }
        if (iVar3 == 0) goto LAB_001cc4ec;
        iVar3 = BN_is_zero(a);
      } while (iVar3 != 0);
      BN_set_flags(a,4);
      BN_set_flags(r,4);
      if ((((*(uint *)(param_1 + 0x30) & 1) == 0) ||
          (pBVar5 = BN_MONT_CTX_set_locked
                              ((BN_MONT_CTX **)(param_1 + 0x38),(int)*(undefined8 *)(param_1 + 0x60)
                               ,*(BIGNUM **)(param_1 + 8),ctx), pBVar5 != (BN_MONT_CTX *)0x0)) &&
         ((iVar3 = BN_add(r,a,*(BIGNUM **)(param_1 + 0x10)), iVar3 != 0 &&
          (iVar3 = BN_add(a,r,*(BIGNUM **)(param_1 + 0x10)), iVar3 != 0)))) {
        iVar1 = BN_is_bit_set(r,iVar1);
        BN_consttime_swap((long)iVar1,a,r,iVar2);
        pcVar6 = *(code **)(*(long *)(param_1 + 0x50) + 0x28);
        if (pcVar6 == (code *)0x0) {
          iVar2 = BN_mod_exp_mont(param_4,*(BIGNUM **)(param_1 + 0x18),a,*(BIGNUM **)(param_1 + 8),
                                  ctx,*(BN_MONT_CTX **)(param_1 + 0x38));
        }
        else {
          iVar2 = (*pcVar6)(param_1,param_4,*(undefined8 *)(param_1 + 0x18),a,
                            *(undefined8 *)(param_1 + 8),ctx,*(undefined8 *)(param_1 + 0x38));
        }
        if ((iVar2 != 0) &&
           (iVar2 = BN_div((BIGNUM *)0x0,param_4,param_4,*(BIGNUM **)(param_1 + 0x10),ctx),
           iVar2 != 0)) {
          a_01 = *(BIGNUM **)(param_1 + 0x10);
          a_00 = BN_new();
          if (a_00 != (BIGNUM *)0x0) {
            BN_CTX_start(ctx);
            r_00 = BN_CTX_get(ctx);
            if ((((r_00 == (BIGNUM *)0x0) || (iVar2 = BN_set_word(a_00,2), iVar2 == 0)) ||
                (iVar2 = BN_sub(r_00,a_01,a_00), iVar2 == 0)) ||
               (iVar2 = BN_mod_exp_mont(a_00,a,r_00,a_01,ctx,(BN_MONT_CTX *)0x0), iVar2 == 0)) {
              BN_free(a_00);
              a_00 = (BIGNUM *)0x0;
            }
            BN_CTX_end(ctx);
            if (a_00 != (BIGNUM *)0x0) {
              BN_clear_free((BIGNUM *)*param_3);
              *param_3 = a_00;
              uVar7 = 1;
              goto LAB_001cc4a4;
            }
          }
        }
      }
    }
  }
LAB_001cc4ec:
  uVar7 = 0;
  ERR_put_error(10,0x6b,3,"crypto/dsa/dsa_ossl.c",0x115);
LAB_001cc4a4:
  if (param_2 != ctx) {
    BN_CTX_free(ctx);
  }
  BN_clear_free(a);
  BN_clear_free(r);
  return uVar7;
}

