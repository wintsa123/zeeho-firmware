// 功能：功能未能确认；可见对 ERR_put_error、BN_is_bit_set 的调用。
// rea decompile_all
// name: BN_mod_sqrt
// address: 0x2d3c28
// body: available
// range: 0x2d3c28-0x2d445f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * BN_mod_sqrt(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  BIGNUM *r_02;
  int iVar10;
  code *local_10;
  code *pcStack_8;
  
  iVar4 = n->top;
  if (iVar4 < 1) goto LAB_002d3ea4;
  uVar2 = (uint)*n->d;
  uVar3 = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    if (iVar4 != 1) goto LAB_002d3ea4;
LAB_002d3c6c:
    if (uVar2 != 2) {
LAB_002d3ea4:
      ERR_put_error(3,0x79,0x70,"bn_sqrt.c",0x5b);
      return (BIGNUM *)0x0;
    }
    if (ret != (BIGNUM *)0x0) {
      uVar3 = BN_is_bit_set(a,0);
      iVar4 = BN_set_word(ret,(ulong)uVar3);
      if (iVar4 == 0) {
        return (BIGNUM *)0x0;
      }
      return ret;
    }
    pBVar9 = BN_new();
    if (pBVar9 != (BIGNUM *)0x0) {
      uVar3 = BN_is_bit_set(a,0);
      iVar4 = BN_set_word(pBVar9,(ulong)uVar3);
      if (iVar4 != 0) {
        return pBVar9;
      }
LAB_002d3f24:
      BN_free(pBVar9);
      return (BIGNUM *)0x0;
    }
  }
  else {
    if (iVar4 == 1 && uVar2 == 1) goto LAB_002d3c6c;
    if (a->top == 0) {
      if (ret != (BIGNUM *)0x0) {
        iVar4 = BN_set_word(ret,0);
        if (iVar4 == 0) {
          return (BIGNUM *)0x0;
        }
        return ret;
      }
LAB_002d3ccc:
      pBVar9 = BN_new();
      if (pBVar9 != (BIGNUM *)0x0) {
        if ((a->top == 1) && ((int)*a->d == 1)) {
          if (a->neg != 0) {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0;
        }
LAB_002d3f0c:
        iVar4 = BN_set_word(pBVar9,(ulong)uVar3);
        if (iVar4 != 0) {
          return pBVar9;
        }
        if (ret == pBVar9) {
          return (BIGNUM *)0x0;
        }
        goto LAB_002d3f24;
      }
    }
    else {
      if (((a->top == 1) && ((int)*a->d == 1)) && (a->neg == 0)) {
        if (ret == (BIGNUM *)0x0) goto LAB_002d3ccc;
        pBVar9 = ret;
        goto LAB_002d3f0c;
      }
      BN_CTX_start(ctx);
      pBVar9 = BN_CTX_get(ctx);
      pBVar6 = BN_CTX_get(ctx);
      pBVar7 = BN_CTX_get(ctx);
      r = BN_CTX_get(ctx);
      r_00 = BN_CTX_get(ctx);
      r_01 = BN_CTX_get(ctx);
      if (r_01 != (BIGNUM *)0x0) {
        if (ret == (BIGNUM *)0x0) {
          r_02 = BN_new();
          if (r_02 != (BIGNUM *)0x0) {
            iVar4 = BN_nnmod(pBVar9,a,n,ctx);
            pBVar8 = r_02;
            if (iVar4 != 0) goto LAB_002d3d90;
LAB_002d3e44:
            r_02 = (BIGNUM *)0x0;
            BN_clear_free(pBVar8);
            goto LAB_002d3cdc;
          }
        }
        else {
          iVar4 = BN_nnmod(pBVar9,a,n,ctx);
          if (iVar4 != 0) {
            r_02 = ret;
LAB_002d3d90:
            iVar4 = 1;
            while (iVar5 = BN_is_bit_set(n,iVar4), iVar5 == 0) {
              iVar4 = iVar4 + 1;
            }
            if (iVar4 == 1) {
              iVar4 = BN_rshift(pBVar7,n,2);
              if (iVar4 != 0) {
                pBVar7->neg = 0;
                iVar4 = BN_add_word(pBVar7,1);
                if ((iVar4 != 0) && (iVar4 = BN_mod_exp(r_02,pBVar9,pBVar7,n,ctx), iVar4 != 0)) {
LAB_002d4074:
                  iVar4 = BN_mod_sqr(r_00,r_02,n,ctx);
                  if (iVar4 != 0) {
                    iVar4 = BN_cmp(r_00,pBVar9);
                    if (iVar4 == 0) goto LAB_002d3cdc;
                    ERR_put_error(3,0x79,0x6f,"bn_sqrt.c",0x18a);
                  }
                }
              }
            }
            else if (iVar4 == 2) {
              iVar4 = BN_mod_lshift1_quick(r,pBVar9,n);
              if ((iVar4 != 0) && (iVar4 = BN_rshift(pBVar7,n,3), iVar4 != 0)) {
                pBVar7->neg = 0;
                iVar4 = BN_mod_exp(pBVar6,r,pBVar7,n,ctx);
                if ((iVar4 != 0) &&
                   ((((iVar4 = BN_mod_sqr(r_01,pBVar6,n,ctx), iVar4 != 0 &&
                      (iVar4 = BN_mod_mul(r,r,r_01,n,ctx), iVar4 != 0)) &&
                     (iVar4 = BN_sub_word(r,1), iVar4 != 0)) &&
                    ((iVar4 = BN_mod_mul(r_00,pBVar9,pBVar6,n,ctx), iVar4 != 0 &&
                     (iVar4 = BN_mod_mul(r_00,r_00,r,n,ctx), iVar4 != 0)))))) {
                  pBVar6 = BN_copy(r_02,r_00);
joined_r0x002d4070:
                  if (pBVar6 != (BIGNUM *)0x0) goto LAB_002d4074;
                }
              }
            }
            else {
              pBVar8 = BN_copy(pBVar7,n);
              if (pBVar8 != (BIGNUM *)0x0) {
                uVar3 = 2;
                local_10 = BN_add;
                pcStack_8 = BN_sub;
                pBVar7->neg = 0;
                do {
                  if ((int)uVar3 < 0x16) {
LAB_002d3e28:
                    iVar5 = BN_set_word(r_01,(ulong)uVar3);
                    if (iVar5 == 0) goto LAB_002d3e3c;
                  }
                  else {
                    iVar5 = BN_num_bits(n);
                    iVar5 = BN_pseudo_rand(r_01,iVar5,0,0);
                    if (iVar5 == 0) goto LAB_002d3e3c;
                    iVar5 = BN_ucmp(r_01,n);
                    if (-1 < iVar5) {
                      pcVar1 = pcStack_8;
                      if (n->neg != 0) {
                        pcVar1 = local_10;
                      }
                      iVar5 = (*pcVar1)(r_01,r_01,n);
                      if (iVar5 == 0) goto LAB_002d3e3c;
                    }
                    if (r_01->top == 0) goto LAB_002d3e28;
                  }
                  iVar5 = BN_kronecker(r_01,pBVar7,ctx);
                  if (iVar5 < -1) goto LAB_002d3e3c;
                  if (iVar5 == 0) {
                    iVar4 = 0xf9;
LAB_002d411c:
                    ERR_put_error(3,0x79,0x70,"bn_sqrt.c",iVar4);
                    goto LAB_002d3e3c;
                  }
                  if (iVar5 != 1) {
                    if (iVar5 == -1) {
                      iVar5 = BN_rshift(pBVar7,pBVar7,iVar4);
                      if ((iVar5 == 0) || (iVar5 = BN_mod_exp(r_01,r_01,pBVar7,n,ctx), iVar5 == 0))
                      goto LAB_002d3e3c;
                      if ((r_01->top == 1) && (((int)*r_01->d == 1 && (r_01->neg == 0)))) {
                        iVar4 = 0x114;
                        goto LAB_002d411c;
                      }
                      iVar5 = BN_rshift1(r,pBVar7);
                      if (iVar5 == 0) goto LAB_002d3e3c;
                      if (r->top == 0) {
                        iVar5 = BN_nnmod(r,pBVar9,n,ctx);
                        if (iVar5 == 0) goto LAB_002d3e3c;
                        if (r->top == 0) {
LAB_002d42bc:
                          BN_set_word(r_02,0);
                          goto LAB_002d3cdc;
                        }
                        iVar5 = BN_set_word(r_00,1);
                        if (iVar5 == 0) goto LAB_002d3e3c;
                      }
                      else {
                        iVar5 = BN_mod_exp(r_00,pBVar9,r,n,ctx);
                        if (iVar5 == 0) goto LAB_002d3e3c;
                        if (r_00->top == 0) goto LAB_002d42bc;
                      }
                      iVar5 = BN_mod_sqr(pBVar6,r_00,n,ctx);
                      if ((iVar5 == 0) ||
                         (iVar5 = BN_mod_mul(pBVar6,pBVar6,pBVar9,n,ctx), iVar5 == 0))
                      goto LAB_002d3e3c;
                      iVar5 = BN_mod_mul(r_00,r_00,pBVar9,n,ctx);
                      goto joined_r0x002d421c;
                    }
                    break;
                  }
                  uVar3 = uVar3 + 1;
                } while (uVar3 != 0x52);
                ERR_put_error(3,0x79,0x71,"bn_sqrt.c",0x105);
              }
            }
LAB_002d3e3c:
            pBVar8 = r_02;
            if (ret != r_02) goto LAB_002d3e44;
          }
        }
      }
    }
  }
  r_02 = (BIGNUM *)0x0;
LAB_002d3cdc:
  BN_CTX_end(ctx);
  return r_02;
joined_r0x002d421c:
  if (iVar5 == 0) goto LAB_002d3e3c;
  if (((pBVar6->top == 1) && ((int)*pBVar6->d == 1)) && (pBVar6->neg == 0)) {
    pBVar6 = BN_copy(r_02,r_00);
    goto joined_r0x002d4070;
  }
  iVar5 = BN_mod_sqr(r,pBVar6,n,ctx);
  if (iVar5 == 0) goto LAB_002d3e3c;
  iVar10 = 1;
  while (((r->top != 1 || ((int)*r->d != 1)) || (r->neg != 0))) {
    iVar10 = iVar10 + 1;
    if (iVar4 == iVar10) {
      ERR_put_error(3,0x79,0x6f,"bn_sqrt.c",0x168);
      goto LAB_002d3e3c;
    }
    iVar5 = BN_mod_mul(r,r,r,n,ctx);
    if (iVar5 == 0) goto LAB_002d3e3c;
  }
  pBVar7 = BN_copy(r,r_01);
  if (pBVar7 == (BIGNUM *)0x0) goto LAB_002d3e3c;
  iVar4 = iVar4 - iVar10;
  while (iVar4 = iVar4 + -1, 0 < iVar4) {
    iVar5 = BN_mod_sqr(r,r,n,ctx);
    if (iVar5 == 0) goto LAB_002d3e3c;
  }
  iVar4 = BN_mod_mul(r_01,r,r,n,ctx);
  if ((iVar4 == 0) || (iVar4 = BN_mod_mul(r_00,r_00,r,n,ctx), iVar4 == 0)) goto LAB_002d3e3c;
  iVar5 = BN_mod_mul(pBVar6,pBVar6,r_01,n,ctx);
  iVar4 = iVar10;
  goto joined_r0x002d421c;
}

