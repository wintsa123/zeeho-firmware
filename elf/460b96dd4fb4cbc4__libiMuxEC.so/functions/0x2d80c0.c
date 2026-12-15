// 功能：功能未能确认；可见对 ERR_put_error、BN_CTX_new 的调用。
// rea decompile_all
// name: RSA_generate_key_ex
// address: 0x2d80c0
// body: available
// range: 0x2d80c0-0x2d8613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_generate_key_ex(RSA *rsa,int bits,BIGNUM *e,BN_GENCB *cb)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  BN_CTX *ctx;
  BIGNUM *pBVar4;
  BIGNUM *ret;
  BIGNUM *r;
  BIGNUM *pBVar5;
  ulong uVar6;
  _func_1628 *p_Var7;
  int b;
  BIGNUM *pBVar8;
  undefined1 auVar9 [16];
  BIGNUM *local_58;
  BIGNUM local_48;
  BIGNUM local_30;
  BIGNUM local_18;
  
  p_Var7 = rsa->meth->rsa_keygen;
  if (p_Var7 != (_func_1628 *)0x0) {
    iVar2 = (*p_Var7)(rsa,bits,e,cb);
    return iVar2;
  }
  if (bits < 0x10) {
    ERR_put_error(4,0x81,0x78,"rsa_gen.c",0x78);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_put_error(4,0x81,3,"rsa_gen.c",0x107);
    return 0;
  }
  BN_CTX_start(ctx);
  pBVar4 = BN_CTX_get(ctx);
  ret = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  pBVar5 = BN_CTX_get(ctx);
  if (pBVar5 != (BIGNUM *)0x0) {
    if (rsa->n == (BIGNUM *)0x0) {
      pBVar5 = BN_new();
      rsa->n = pBVar5;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002d82a8;
    }
    if (rsa->d == (BIGNUM *)0x0) {
      pBVar5 = BN_new();
      rsa->d = pBVar5;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002d82a8;
    }
    if (rsa->e == (BIGNUM *)0x0) {
      pBVar5 = BN_new();
      rsa->e = pBVar5;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002d82a8;
    }
    if (rsa->p == (BIGNUM *)0x0) {
      pBVar5 = BN_new();
      rsa->p = pBVar5;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002d82a8;
    }
    if (rsa->q == (BIGNUM *)0x0) {
      pBVar5 = BN_new();
      rsa->q = pBVar5;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002d82a8;
    }
    if (rsa->dmp1 == (BIGNUM *)0x0) {
      pBVar5 = BN_new();
      rsa->dmp1 = pBVar5;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002d82a8;
    }
    if (rsa->dmq1 == (BIGNUM *)0x0) {
      pBVar5 = BN_new();
      rsa->dmq1 = pBVar5;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002d82a8;
    }
    if (rsa->iqmp == (BIGNUM *)0x0) {
      pBVar5 = BN_new();
      rsa->iqmp = pBVar5;
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002d82a8;
    }
    pBVar5 = BN_copy(rsa->e,e);
    if (pBVar5 != (BIGNUM *)0x0) {
      pBVar5 = rsa->p;
      pBVar8 = rsa->q;
      iVar2 = bits + 1 >> 1;
      pBVar5->flags = pBVar5->flags | 4;
      pBVar8->flags = pBVar8->flags | 4;
      r->flags = r->flags | 4;
      b = 0;
      while (iVar3 = BN_generate_prime_ex(pBVar5,iVar2,0,(BIGNUM *)0x0,(BIGNUM *)0x0,cb), iVar3 != 0
            ) {
        pBVar8 = rsa->p;
        pBVar5 = BN_value_one();
        iVar3 = BN_sub(r,pBVar8,pBVar5);
        if (iVar3 == 0) break;
        ERR_set_mark();
        pBVar5 = BN_mod_inverse(ret,r,rsa->e,ctx);
        if (pBVar5 != (BIGNUM *)0x0) {
          iVar3 = BN_GENCB_call(cb,3,0);
          if (iVar3 != 0) {
            goto LAB_002d83bc;
          }
          break;
        }
        uVar6 = ERR_peek_last_error();
        if (((uint)uVar6 >> 0x18 != 3) || (((uint)uVar6 & 0xfff) != 0x6c)) break;
        ERR_pop_to_mark();
        iVar3 = BN_GENCB_call(cb,2,b);
        if (iVar3 == 0) break;
        pBVar5 = rsa->p;
        b = b + 1;
      }
    }
  }
  goto LAB_002d82a8;
LAB_002d83bc:
  iVar3 = BN_generate_prime_ex(rsa->q,bits - iVar2,0,(BIGNUM *)0x0,(BIGNUM *)0x0,cb);
  if (iVar3 != 0) {
    iVar3 = BN_cmp(rsa->p,rsa->q);
    if (iVar3 != 0) {
      pBVar8 = rsa->q;
      pBVar5 = BN_value_one();
      iVar3 = BN_sub(r,pBVar8,pBVar5);
      if (iVar3 == 0) goto LAB_002d82a8;
      ERR_set_mark();
      pBVar5 = BN_mod_inverse(ret,r,rsa->e,ctx);
      if (pBVar5 != (BIGNUM *)0x0) {
        iVar2 = BN_GENCB_call(cb,3,1);
        if (iVar2 != 0) {
          iVar2 = BN_cmp(rsa->p,rsa->q);
          if (iVar2 < 0) {
            auVar9._0_8_ = rsa->p;
            auVar9._8_8_ = rsa->q;
            auVar9 = NEON_ext(auVar9,auVar9,8,1);
            rsa->q = auVar9._8_8_;
            rsa->p = auVar9._0_8_;
          }
          iVar2 = BN_mul(rsa->n,rsa->p,rsa->q,ctx);
          if (iVar2 != 0) {
            pBVar8 = rsa->p;
            pBVar5 = BN_value_one();
            iVar2 = BN_sub(ret,pBVar8,pBVar5);
            if (iVar2 != 0) {
              pBVar8 = rsa->q;
              pBVar5 = BN_value_one();
              iVar2 = BN_sub(r,pBVar8,pBVar5);
              if ((iVar2 != 0) && (iVar2 = BN_mul(pBVar4,ret,r,ctx), iVar2 != 0)) {
                local_58 = pBVar4;
                if (((uint)rsa->flags >> 8 & 1) == 0) {
                  local_58 = &local_48;
                  local_48.d = pBVar4->d;
                  local_48.top = pBVar4->top;
                  local_48.dmax = pBVar4->dmax;
                  local_48.neg = pBVar4->neg;
                  local_48.flags = local_48.flags & 1U | 6 | pBVar4->flags & 0xfffffffeU;
                }
                pBVar4 = BN_mod_inverse(rsa->d,rsa->e,local_58,ctx);
                if (pBVar4 != (BIGNUM *)0x0) {
                  pBVar4 = rsa->d;
                  if (((uint)rsa->flags >> 8 & 1) == 0) {
                    local_30.neg = pBVar4->neg;
                    piVar1 = &pBVar4->flags;
                    local_30.d = pBVar4->d;
                    local_30.top = pBVar4->top;
                    local_30.dmax = pBVar4->dmax;
                    pBVar4 = &local_30;
                    local_30.flags = local_30.flags & 1U | 6 | *piVar1 & 0xfffffffeU;
                  }
                  iVar2 = BN_div((BIGNUM *)0x0,rsa->dmp1,pBVar4,ret,ctx);
                  if ((iVar2 != 0) &&
                     (iVar2 = BN_div((BIGNUM *)0x0,rsa->dmq1,pBVar4,r,ctx), iVar2 != 0)) {
                    pBVar4 = rsa->p;
                    if (((uint)rsa->flags >> 8 & 1) == 0) {
                      local_18.neg = pBVar4->neg;
                      piVar1 = &pBVar4->flags;
                      local_18.d = pBVar4->d;
                      local_18.top = pBVar4->top;
                      local_18.dmax = pBVar4->dmax;
                      pBVar4 = &local_18;
                      local_18.flags = local_18.flags & 1U | 6 | *piVar1 & 0xfffffffeU;
                    }
                    pBVar4 = BN_mod_inverse(rsa->iqmp,rsa->q,pBVar4,ctx);
                    if (pBVar4 != (BIGNUM *)0x0) {
                      iVar2 = 1;
                      goto LAB_002d82c8;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_002d82a8;
      }
      uVar6 = ERR_peek_last_error();
      if (((uint)uVar6 >> 0x18 != 3) || (((uint)uVar6 & 0xfff) != 0x6c)) goto LAB_002d82a8;
      ERR_pop_to_mark();
      iVar3 = BN_GENCB_call(cb,2,b);
      if (iVar3 == 0) goto LAB_002d82a8;
      b = b + 1;
    }
    goto LAB_002d83bc;
  }
LAB_002d82a8:
  iVar2 = 0;
  ERR_put_error(4,0x81,3,"rsa_gen.c",0x107);
LAB_002d82c8:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar2;
}

