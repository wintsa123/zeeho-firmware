// 功能：功能未能确认；可见对 BN_is_word、BN_is_odd 的调用。
// rea decompile_all
// name: BN_is_prime_fasttest_ex
// address: 0x1a8f6c
// body: available
// range: 0x1a8f6c-0x1a931b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a9180 to 0x1a53c8 BN_is_word (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_is_prime_fasttest_ex(BIGNUM *p,int nchecks,BN_CTX *ctx,int do_trial_division,BN_GENCB *cb)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BN_CTX *ctx_00;
  BIGNUM *a;
  BIGNUM *r;
  BIGNUM *a_00;
  ulong uVar5;
  BIGNUM *pBVar6;
  long lVar7;
  int b;
  BN_MONT_CTX *mont;
  int n;
  int local_14;
  
  iVar2 = BN_is_word(p,2);
  if ((iVar2 != 0) || (iVar2 = BN_is_word(p,3), iVar2 != 0)) {
    return 1;
  }
  iVar2 = BN_is_odd(p);
  if (iVar2 == 0) {
    return 0;
  }
  pBVar4 = BN_value_one();
  iVar2 = BN_cmp(p,pBVar4);
  if (iVar2 < 1) {
    return 0;
  }
  if (nchecks == 0) {
    iVar2 = BN_num_bits(p);
    if (iVar2 < 0xea3) {
      iVar2 = BN_num_bits(p);
      if (iVar2 < 0x541) {
        iVar2 = BN_num_bits(p);
        if (iVar2 < 0x1dc) {
          iVar2 = BN_num_bits(p);
          if (iVar2 < 400) {
            iVar2 = BN_num_bits(p);
            if (iVar2 < 0x15b) {
              iVar2 = BN_num_bits(p);
              if (iVar2 < 0x134) {
                iVar2 = BN_num_bits(p);
                nchecks = 0x1b;
                if (iVar2 < 0x37) {
                  nchecks = 0x22;
                }
              }
              else {
                nchecks = 8;
              }
            }
            else {
              nchecks = 7;
            }
          }
          else {
            nchecks = 6;
          }
        }
        else {
          nchecks = 5;
        }
      }
      else {
        nchecks = 4;
      }
    }
    else {
      nchecks = 3;
    }
  }
  if (do_trial_division != 0) {
    lVar7 = 1;
    do {
      uVar1 = *(ushort *)(&DAT_0029adb8 + lVar7 * 2);
      uVar5 = BN_mod_word(p,(ulong)uVar1);
      if (uVar5 == 0xffffffffffffffff) goto LAB_001a9144;
      if (uVar5 == 0) {
        iVar2 = BN_is_word(p,(ulong)uVar1);
        return iVar2;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x800);
    iVar2 = BN_GENCB_call(cb,1,-1);
    if (iVar2 != 0) goto LAB_001a9084;
LAB_001a9144:
    iVar2 = -1;
    mont = (BN_MONT_CTX *)0x0;
    goto LAB_001a914c;
  }
LAB_001a9084:
  if (ctx == (BN_CTX *)0x0) {
    ctx_00 = BN_CTX_new();
    if (ctx_00 == (BN_CTX *)0x0) goto LAB_001a9144;
  }
  else {
    ctx_00 = ctx;
  }
  BN_CTX_start(ctx_00);
  pBVar4 = BN_CTX_get(ctx_00);
  a = BN_CTX_get(ctx_00);
  r = BN_CTX_get(ctx_00);
  a_00 = BN_CTX_get(ctx_00);
  if ((((a_00 == (BIGNUM *)0x0) || (pBVar6 = BN_copy(pBVar4,p), pBVar6 == (BIGNUM *)0x0)) ||
      (iVar2 = BN_sub_word(pBVar4,1), iVar2 == 0)) ||
     ((pBVar6 = BN_copy(a,p), pBVar6 == (BIGNUM *)0x0 || (iVar2 = BN_sub_word(a,3), iVar2 == 0)))) {
LAB_001a90d0:
    iVar2 = -1;
    mont = (BN_MONT_CTX *)0x0;
  }
  else {
    n = 1;
    while (iVar2 = BN_is_bit_set(pBVar4,n), iVar2 == 0) {
      n = n + 1;
    }
    iVar2 = BN_rshift(r,pBVar4,n);
    if ((iVar2 == 0) || (mont = BN_MONT_CTX_new(), mont == (BN_MONT_CTX *)0x0)) goto LAB_001a90d0;
    iVar2 = BN_MONT_CTX_set(mont,p,ctx_00);
    b = 0;
    if (iVar2 == 0) {
LAB_001a9314:
      iVar2 = -1;
    }
    else {
      for (; b < nchecks; b = b + 1) {
        iVar2 = BN_priv_rand_range(a_00,a);
        if (((iVar2 == 0) || (iVar2 = BN_add_word(a_00,2), iVar2 == 0)) ||
           (iVar2 = BN_mod_exp_mont(a_00,a_00,r,p,ctx_00,mont), iVar2 == 0)) goto LAB_001a9314;
        iVar2 = BN_is_one(a_00);
        if ((iVar2 == 0) && (iVar2 = BN_cmp(a_00,pBVar4), iVar2 != 0)) {
          local_14 = n;
          do {
            local_14 = local_14 + -1;
            iVar2 = 0;
            if (local_14 == 0) goto LAB_001a90d8;
            iVar3 = BN_mod_mul(a_00,a_00,a_00,p,ctx_00);
            if (iVar3 == 0) goto LAB_001a9314;
            iVar3 = BN_is_one(a_00);
            if (iVar3 != 0) goto LAB_001a90d8;
            iVar2 = BN_cmp(a_00,pBVar4);
          } while (iVar2 != 0);
        }
        iVar2 = BN_GENCB_call(cb,1,b);
        if (iVar2 == 0) goto LAB_001a9314;
      }
      iVar2 = 1;
    }
  }
LAB_001a90d8:
  BN_CTX_end(ctx_00);
  if (ctx == (BN_CTX *)0x0) {
    BN_CTX_free(ctx_00);
  }
LAB_001a914c:
  BN_MONT_CTX_free(mont);
  return iVar2;
}

