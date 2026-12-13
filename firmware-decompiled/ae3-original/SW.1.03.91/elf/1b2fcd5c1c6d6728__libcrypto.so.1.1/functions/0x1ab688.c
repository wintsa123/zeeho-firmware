// 功能：功能未能确认；可见对 BN_is_odd、BN_abs_is_word 的调用。
// rea decompile_all
// name: BN_mod_sqrt
// address: 0x1ab688
// body: available
// range: 0x1ab688-0x1abd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * BN_mod_sqrt(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  code **ppcVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *a_00;
  BIGNUM *pBVar6;
  int iVar7;
  BIGNUM *a_01;
  code *local_20;
  code *local_18;
  ulong local_10;
  BIGNUM *local_8;
  
  local_8 = a;
  iVar2 = BN_is_odd(n);
  pBVar3 = ret;
  if ((iVar2 == 0) || (iVar2 = BN_abs_is_word(n,1), iVar2 != 0)) {
    iVar2 = BN_abs_is_word(n,2);
    if (iVar2 == 0) {
      ERR_put_error(3,0x79,0x70,"crypto/bn/bn_sqrt.c",0x29);
      return (BIGNUM *)0x0;
    }
    if (ret == (BIGNUM *)0x0) {
      pBVar3 = BN_new();
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_001ab830;
    }
    iVar2 = BN_is_bit_set(local_8,0);
LAB_001ab75c:
    iVar2 = BN_set_word(pBVar3,(long)iVar2);
    if (iVar2 != 0) {
      return pBVar3;
    }
    if (ret != pBVar3) {
      BN_free(pBVar3);
    }
    return (BIGNUM *)0x0;
  }
  iVar2 = BN_is_zero(local_8);
  if ((iVar2 == 0) && (iVar2 = BN_is_one(local_8), iVar2 == 0)) {
    BN_CTX_start(ctx);
    pBVar3 = BN_CTX_get(ctx);
    pBVar4 = BN_CTX_get(ctx);
    pBVar5 = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    r_00 = BN_CTX_get(ctx);
    a_00 = BN_CTX_get(ctx);
    if (a_00 != (BIGNUM *)0x0) {
      if (ret == (BIGNUM *)0x0) {
        a_01 = BN_new();
        if (a_01 == (BIGNUM *)0x0) goto LAB_001ab830;
      }
      else {
        a_01 = ret;
      }
      iVar2 = BN_nnmod(pBVar3,local_8,n,ctx);
      if (iVar2 != 0) {
        iVar2 = 1;
        while( true ) {
          local_8 = (BIGNUM *)CONCAT44(local_8._4_4_,iVar2);
          iVar2 = BN_is_bit_set(n,iVar2);
          if (iVar2 != 0) break;
          iVar2 = (int)local_8 + 1;
        }
        if ((int)local_8 == 1) {
          iVar2 = BN_rshift(pBVar5,n,2);
          if (iVar2 != 0) {
            pBVar5->neg = 0;
            iVar2 = BN_add_word(pBVar5,1);
            if ((iVar2 != 0) && (iVar2 = BN_mod_exp(a_01,pBVar3,pBVar5,n,ctx), iVar2 != 0)) {
LAB_001ab8ac:
              iVar2 = BN_mod_sqr(r_00,a_01,n,ctx);
              if (iVar2 != 0) {
                iVar2 = BN_cmp(r_00,pBVar3);
                if (iVar2 == 0) goto LAB_001abb88;
                iVar2 = 0x158;
LAB_001abce4:
                iVar7 = 0x6f;
                goto LAB_001abae0;
              }
            }
          }
        }
        else if ((int)local_8 == 2) {
          iVar2 = BN_mod_lshift1_quick(r,pBVar3,n);
          if ((iVar2 != 0) && (iVar2 = BN_rshift(pBVar5,n,3), iVar2 != 0)) {
            pBVar5->neg = 0;
            iVar2 = BN_mod_exp(pBVar4,r,pBVar5,n,ctx);
            if ((iVar2 != 0) &&
               ((((iVar2 = BN_mod_sqr(a_00,pBVar4,n,ctx), iVar2 != 0 &&
                  (iVar2 = BN_mod_mul(r,r,a_00,n,ctx), iVar2 != 0)) &&
                 (iVar2 = BN_sub_word(r,1), iVar2 != 0)) &&
                ((iVar2 = BN_mod_mul(r_00,pBVar3,pBVar4,n,ctx), iVar2 != 0 &&
                 (iVar2 = BN_mod_mul(r_00,r_00,r,n,ctx), iVar2 != 0)))))) {
LAB_001ab9b4:
              pBVar4 = BN_copy(a_01,r_00);
              if (pBVar4 != (BIGNUM *)0x0) goto LAB_001ab8ac;
            }
          }
        }
        else {
          pBVar6 = BN_copy(pBVar5,n);
          if (pBVar6 != (BIGNUM *)0x0) {
            local_10 = 2;
            pBVar5->neg = 0;
            local_18 = BN_sub;
            local_20 = BN_add;
            do {
              if (local_10 < 0x16) {
LAB_001aba0c:
                iVar2 = BN_set_word(a_00,local_10);
                if (iVar2 == 0) goto LAB_001ab810;
              }
              else {
                iVar2 = BN_num_bits(n);
                iVar2 = BN_priv_rand(a_00,iVar2,0,0);
                if (iVar2 == 0) goto LAB_001ab810;
                iVar2 = BN_ucmp(a_00,n);
                if (-1 < iVar2) {
                  ppcVar1 = &local_20;
                  if (n->neg == 0) {
                    ppcVar1 = &local_18;
                  }
                  iVar2 = (**ppcVar1)(a_00,a_00,n);
                  if (iVar2 == 0) goto LAB_001ab810;
                }
                iVar2 = BN_is_zero(a_00);
                if (iVar2 != 0) goto LAB_001aba0c;
              }
              iVar2 = BN_kronecker(a_00,pBVar5,ctx);
              if (iVar2 < -1) goto LAB_001ab810;
              if (iVar2 == 0) {
                iVar2 = 199;
LAB_001aba38:
                iVar7 = 0x70;
                goto LAB_001abae0;
              }
              if (iVar2 != 1) {
                if (iVar2 == -1) {
                  iVar2 = BN_rshift(pBVar5,pBVar5,(int)local_8);
                  if ((iVar2 == 0) || (iVar2 = BN_mod_exp(a_00,a_00,pBVar5,n,ctx), iVar2 == 0))
                  goto LAB_001ab810;
                  iVar2 = BN_is_one(a_00);
                  if (iVar2 != 0) {
                    iVar2 = 0xe2;
                    goto LAB_001aba38;
                  }
                  iVar2 = BN_rshift1(r,pBVar5);
                  if (iVar2 == 0) goto LAB_001ab810;
                  iVar2 = BN_is_zero(r);
                  if (iVar2 == 0) {
                    iVar2 = BN_mod_exp(r_00,pBVar3,r,n,ctx);
                    if (iVar2 == 0) goto LAB_001ab810;
                    iVar2 = BN_is_zero(r_00);
                    if (iVar2 == 0) goto LAB_001abba4;
                  }
                  else {
                    iVar2 = BN_nnmod(r,pBVar3,n,ctx);
                    if (iVar2 == 0) goto LAB_001ab810;
                    iVar2 = BN_is_zero(r);
                    if (iVar2 == 0) {
                      iVar2 = BN_set_word(r_00,1);
                      if (iVar2 == 0) goto LAB_001ab810;
LAB_001abba4:
                      iVar2 = BN_mod_sqr(pBVar4,r_00,n,ctx);
                      if ((iVar2 == 0) ||
                         (iVar2 = BN_mod_mul(pBVar4,pBVar4,pBVar3,n,ctx), iVar2 == 0))
                      goto LAB_001ab810;
                      iVar2 = BN_mod_mul(r_00,r_00,pBVar3,n,ctx);
                      goto LAB_001abbf0;
                    }
                  }
                  BN_set_word(a_01,0);
                  goto LAB_001abb88;
                }
                break;
              }
              local_10 = local_10 + 1;
            } while (local_10 != 0x52);
            iVar2 = 0xd3;
            iVar7 = 0x71;
LAB_001abae0:
            ERR_put_error(3,0x79,iVar7,"crypto/bn/bn_sqrt.c",iVar2);
          }
        }
      }
LAB_001ab810:
      if (ret != a_01) {
        BN_clear_free(a_01);
      }
    }
  }
  else if ((ret != (BIGNUM *)0x0) || (pBVar3 = BN_new(), pBVar3 != (BIGNUM *)0x0)) {
    iVar2 = BN_is_one(local_8);
    goto LAB_001ab75c;
  }
LAB_001ab830:
  a_01 = (BIGNUM *)0x0;
LAB_001abb88:
  BN_CTX_end(ctx);
  return a_01;
LAB_001abbf0:
  if (iVar2 == 0) goto LAB_001ab810;
  iVar2 = BN_is_one(pBVar4);
  if (iVar2 != 0) goto LAB_001ab9b4;
  iVar2 = BN_mod_sqr(r,pBVar4,n,ctx);
  if (iVar2 == 0) goto LAB_001ab810;
  iVar7 = 1;
  while (iVar2 = BN_is_one(r), iVar2 == 0) {
    iVar7 = iVar7 + 1;
    if ((int)local_8 == iVar7) {
      iVar2 = 0x136;
      goto LAB_001abce4;
    }
    iVar2 = BN_mod_mul(r,r,r,n,ctx);
    if (iVar2 == 0) goto LAB_001ab810;
  }
  pBVar5 = BN_copy(r,a_00);
  if (pBVar5 == (BIGNUM *)0x0) goto LAB_001ab810;
  iVar2 = (int)local_8 - iVar7;
  while (0 < iVar2 + -1) {
    local_8 = (BIGNUM *)CONCAT44(local_8._4_4_,iVar2 + -1);
    iVar2 = BN_mod_sqr(r,r,n,ctx);
    if (iVar2 == 0) goto LAB_001ab810;
    iVar2 = (int)local_8;
  }
  iVar2 = BN_mod_mul(a_00,r,r,n,ctx);
  if ((iVar2 == 0) || (iVar2 = BN_mod_mul(r_00,r_00,r,n,ctx), iVar2 == 0)) goto LAB_001ab810;
  iVar2 = BN_mod_mul(pBVar4,pBVar4,a_00,n,ctx);
  local_8 = (BIGNUM *)CONCAT44(local_8._4_4_,iVar7);
  goto LAB_001abbf0;
}

