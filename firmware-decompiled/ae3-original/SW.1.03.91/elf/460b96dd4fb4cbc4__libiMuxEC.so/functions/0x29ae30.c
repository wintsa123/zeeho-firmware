// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_mod_inverse
// address: 0x29ae30
// body: available
// range: 0x29ae30-0x29b78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * BN_mod_inverse(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  BIGNUM *pBVar10;
  BIGNUM *pBVar11;
  BIGNUM *pBVar12;
  BIGNUM *local_38;
  BIGNUM local_30;
  BIGNUM local_18;
  
  if ((((uint)a->flags >> 2 & 1) != 0) || (((uint)n->flags >> 2 & 1) != 0)) {
    BN_CTX_start(ctx);
    pBVar4 = BN_CTX_get(ctx);
    pBVar5 = BN_CTX_get(ctx);
    pBVar6 = BN_CTX_get(ctx);
    pBVar7 = BN_CTX_get(ctx);
    pBVar8 = BN_CTX_get(ctx);
    pBVar9 = BN_CTX_get(ctx);
    pBVar10 = BN_CTX_get(ctx);
    pBVar11 = (BIGNUM *)0x0;
    if (pBVar10 == (BIGNUM *)0x0) {
LAB_0029b004:
      pBVar10 = pBVar11;
      if (ret == (BIGNUM *)0x0) {
LAB_0029b2a8:
        pBVar11 = (BIGNUM *)0x0;
        BN_free(pBVar10);
        goto LAB_0029b010;
      }
    }
    else {
      if (ret == (BIGNUM *)0x0) {
        pBVar11 = BN_new();
        pBVar10 = pBVar11;
        if (pBVar11 != (BIGNUM *)0x0) {
          BN_set_word(pBVar6,1);
          BN_set_word(pBVar9,0);
          pBVar12 = BN_copy(pBVar5,a);
          if ((pBVar12 != (BIGNUM *)0x0) && (pBVar12 = BN_copy(pBVar4,n), pBVar12 != (BIGNUM *)0x0))
          goto LAB_0029af08;
        }
        goto LAB_0029b2a8;
      }
      BN_set_word(pBVar6,1);
      BN_set_word(pBVar9,0);
      pBVar11 = BN_copy(pBVar5,a);
      if ((pBVar11 != (BIGNUM *)0x0) && (pBVar11 = BN_copy(pBVar4,n), pBVar11 != (BIGNUM *)0x0)) {
        pBVar11 = ret;
LAB_0029af08:
        pBVar4->neg = 0;
        iVar1 = pBVar5->neg;
        if (iVar1 == 0) {
          iVar1 = BN_ucmp(pBVar5,pBVar4);
          if (-1 < iVar1) {
            iVar1 = pBVar5->neg;
            goto LAB_0029af14;
          }
        }
        else {
LAB_0029af14:
          local_18.d = pBVar5->d;
          local_18.top = pBVar5->top;
          local_18.dmax = pBVar5->dmax;
          local_18.flags = pBVar5->flags & 0xfffffffeU | 6;
          local_18.neg = iVar1;
          iVar1 = BN_nnmod(pBVar5,&local_18,pBVar4,ctx);
          if (iVar1 == 0) goto LAB_0029b004;
        }
        pBVar10 = pBVar9;
        pBVar12 = pBVar4;
        iVar1 = -1;
        if (pBVar5->top == 0) {
LAB_0029b4bc:
          iVar1 = BN_sub(pBVar9,n,pBVar9);
          if (iVar1 != 0) {
LAB_0029b310:
            if (((pBVar4->top == 1) && ((int)*pBVar4->d == 1)) && (pBVar4->neg == 0)) {
              if ((pBVar9->neg == 0) && (iVar1 = BN_ucmp(pBVar9,n), iVar1 < 0)) {
                pBVar5 = BN_copy(pBVar11,pBVar9);
                if (pBVar5 != (BIGNUM *)0x0) goto LAB_0029b010;
              }
              else {
                iVar1 = BN_nnmod(pBVar11,pBVar9,n,ctx);
                if (iVar1 != 0) goto LAB_0029b010;
              }
            }
            else {
              ERR_put_error(3,0x8b,0x6c,"bn_gcd.c",0x2b4);
            }
          }
        }
        else {
          while( true ) {
            pBVar9 = pBVar6;
            pBVar4 = pBVar5;
            local_30.d = pBVar12->d;
            local_30.neg = pBVar12->neg;
            local_30.top = pBVar12->top;
            local_30.dmax = pBVar12->dmax;
            local_30.flags = pBVar12->flags & 0xfffffffeU | 6;
            iVar2 = BN_div(pBVar7,pBVar8,&local_30,pBVar4,ctx);
            if (((iVar2 == 0) || (iVar2 = BN_mul(pBVar12,pBVar7,pBVar9,ctx), iVar2 == 0)) ||
               (iVar2 = BN_add(pBVar12,pBVar12,pBVar10), iVar2 == 0)) break;
            if (pBVar8->top == 0) {
              if (iVar1 != 1) goto LAB_0029b310;
              goto LAB_0029b4bc;
            }
            pBVar5 = pBVar8;
            pBVar8 = pBVar10;
            pBVar6 = pBVar12;
            pBVar10 = pBVar9;
            pBVar12 = pBVar4;
            iVar1 = -iVar1;
          }
        }
        goto LAB_0029b004;
      }
    }
    pBVar11 = (BIGNUM *)0x0;
LAB_0029b010:
    BN_CTX_end(ctx);
    return pBVar11;
  }
  BN_CTX_start(ctx);
  pBVar4 = BN_CTX_get(ctx);
  pBVar11 = BN_CTX_get(ctx);
  pBVar5 = BN_CTX_get(ctx);
  pBVar7 = BN_CTX_get(ctx);
  pBVar6 = BN_CTX_get(ctx);
  pBVar8 = BN_CTX_get(ctx);
  local_38 = BN_CTX_get(ctx);
  if (local_38 == (BIGNUM *)0x0) goto LAB_0029b230;
  if (ret == (BIGNUM *)0x0) {
    pBVar9 = BN_new();
    if (pBVar9 == (BIGNUM *)0x0) {
      local_38 = (BIGNUM *)0x0;
    }
    else {
      BN_set_word(pBVar5,1);
      BN_set_word(pBVar8,0);
      pBVar10 = BN_copy(pBVar11,a);
      if ((pBVar10 != (BIGNUM *)0x0) && (pBVar10 = BN_copy(pBVar4,n), pBVar10 != (BIGNUM *)0x0))
      goto LAB_0029b0f8;
      local_38 = pBVar9;
    }
    goto LAB_0029b2f8;
  }
  BN_set_word(pBVar5,1);
  BN_set_word(pBVar8,0);
  pBVar9 = BN_copy(pBVar11,a);
  if ((pBVar9 != (BIGNUM *)0x0) && (pBVar9 = BN_copy(pBVar4,n), pBVar9 != (BIGNUM *)0x0)) {
    pBVar9 = ret;
LAB_0029b0f8:
    pBVar4->neg = 0;
    if (((pBVar11->neg != 0) || (iVar1 = BN_ucmp(pBVar11,pBVar4), -1 < iVar1)) &&
       (iVar1 = BN_nnmod(pBVar11,pBVar11,pBVar4,ctx), iVar1 == 0)) goto LAB_0029b39c;
    if (((n->top < 1) || ((*n->d & 1) == 0)) || (iVar1 = BN_num_bits(n), 0x800 < iVar1)) {
      iVar1 = -1;
      pBVar10 = pBVar4;
      if (pBVar11->top != 0) {
        do {
          pBVar12 = pBVar8;
          pBVar8 = pBVar5;
          pBVar4 = pBVar11;
          pBVar5 = pBVar10;
          iVar2 = BN_num_bits(pBVar5);
          iVar3 = BN_num_bits(pBVar4);
          if (iVar2 != iVar3) {
            iVar2 = BN_num_bits(pBVar5);
            iVar3 = BN_num_bits(pBVar4);
            if (iVar2 != iVar3 + 1) {
              iVar2 = BN_div(pBVar7,pBVar6,pBVar5,pBVar4,ctx);
              goto joined_r0x0029b520;
            }
            iVar2 = BN_lshift1(local_38,pBVar4);
            if (iVar2 != 0) {
              iVar2 = BN_ucmp(pBVar5,local_38);
              if (iVar2 < 0) goto LAB_0029b200;
              iVar2 = BN_sub(pBVar6,pBVar5,local_38);
              if ((iVar2 != 0) && (iVar2 = BN_add(pBVar7,local_38,pBVar4), iVar2 != 0)) {
                iVar2 = BN_ucmp(pBVar5,pBVar7);
                if (iVar2 < 0) {
                  iVar2 = BN_set_word(pBVar7,2);
                }
                else {
                  iVar2 = BN_set_word(pBVar7,3);
                  if (iVar2 == 0) goto LAB_0029b224;
                  iVar2 = BN_sub(pBVar6,pBVar6,pBVar4);
                }
joined_r0x0029b520:
                if (iVar2 != 0) goto LAB_0029b184;
              }
            }
LAB_0029b224:
            local_38 = pBVar9;
            goto LAB_0029b230;
          }
LAB_0029b200:
          iVar2 = BN_set_word(pBVar7,1);
          if ((iVar2 == 0) || (iVar2 = BN_sub(pBVar6,pBVar5,pBVar4), iVar2 == 0)) goto LAB_0029b224;
LAB_0029b184:
          if (pBVar7->top != 1) {
            iVar2 = BN_mul(pBVar5,pBVar7,pBVar8,ctx);
            goto joined_r0x0029b1a4;
          }
          iVar2 = (int)*pBVar7->d;
          if (iVar2 == 1) {
            if (pBVar7->neg != 0) goto LAB_0029b3cc;
            iVar2 = BN_add(pBVar5,pBVar8,pBVar12);
          }
          else {
            if (iVar2 == 2) {
              if (pBVar7->neg != 0) goto LAB_0029b3cc;
              iVar2 = BN_lshift1(pBVar5,pBVar8);
            }
            else if ((iVar2 == 4) && (pBVar7->neg == 0)) {
              iVar2 = BN_lshift(pBVar5,pBVar8,2);
            }
            else {
LAB_0029b3cc:
              pBVar11 = BN_copy(pBVar5,pBVar8);
              if (pBVar11 == (BIGNUM *)0x0) goto LAB_0029b224;
              iVar2 = BN_mul_word(pBVar5,(ulong)(uint)*pBVar7->d);
            }
joined_r0x0029b1a4:
            if (iVar2 == 0) goto LAB_0029b224;
            iVar2 = BN_add(pBVar5,pBVar5,pBVar12);
          }
          if (iVar2 == 0) goto LAB_0029b224;
          if (pBVar6->top == 0) goto LAB_0029b5b8;
          pBVar10 = pBVar4;
          pBVar11 = pBVar6;
          pBVar6 = pBVar12;
          iVar1 = -iVar1;
        } while( true );
      }
      goto LAB_0029b6e8;
    }
    do {
      while( true ) {
        if (pBVar11->top == 0) goto LAB_0029b6e8;
        iVar1 = 0;
        while (iVar2 = BN_is_bit_set(pBVar11,iVar1), iVar2 == 0) {
          iVar1 = iVar1 + 1;
          if (((0 < pBVar5->top) && ((*pBVar5->d & 1) != 0)) &&
             (iVar2 = BN_uadd(pBVar5,pBVar5,n), iVar2 == 0)) {
            local_38 = pBVar9;
            goto LAB_0029b230;
          }
          iVar2 = BN_rshift1(pBVar5,pBVar5);
          if (iVar2 == 0) goto LAB_0029b39c;
        }
        if ((iVar1 != 0) && (iVar1 = BN_rshift(pBVar11,pBVar11,iVar1), iVar1 == 0)) {
          local_38 = pBVar9;
          goto LAB_0029b230;
        }
        iVar1 = 0;
        while (iVar2 = BN_is_bit_set(pBVar4,iVar1), iVar2 == 0) {
          iVar1 = iVar1 + 1;
          if (((0 < pBVar8->top) && ((*pBVar8->d & 1) != 0)) &&
             (iVar2 = BN_uadd(pBVar8,pBVar8,n), iVar2 == 0)) {
            local_38 = pBVar9;
            goto LAB_0029b230;
          }
          iVar2 = BN_rshift1(pBVar8,pBVar8);
          if (iVar2 == 0) goto LAB_0029b39c;
        }
        if ((iVar1 != 0) && (iVar1 = BN_rshift(pBVar4,pBVar4,iVar1), iVar1 == 0)) goto LAB_0029b39c;
        iVar1 = BN_ucmp(pBVar11,pBVar4);
        if (iVar1 < 0) break;
        iVar1 = BN_uadd(pBVar5,pBVar5,pBVar8);
        if (iVar1 == 0) goto LAB_0029b39c;
        iVar1 = BN_usub(pBVar11,pBVar11,pBVar4);
        if (iVar1 == 0) {
          local_38 = pBVar9;
          goto LAB_0029b230;
        }
      }
      iVar1 = BN_uadd(pBVar8,pBVar8,pBVar5);
      if (iVar1 == 0) goto LAB_0029b39c;
      iVar1 = BN_usub(pBVar4,pBVar4,pBVar11);
    } while (iVar1 != 0);
    local_38 = pBVar9;
    goto LAB_0029b230;
  }
LAB_0029b238:
  pBVar9 = (BIGNUM *)0x0;
LAB_0029b23c:
  BN_CTX_end(ctx);
  return pBVar9;
LAB_0029b5b8:
  if (iVar1 == 1) {
LAB_0029b6e8:
    iVar1 = BN_sub(pBVar8,n,pBVar8);
    if (iVar1 == 0) {
LAB_0029b39c:
      local_38 = pBVar9;
      goto LAB_0029b230;
    }
  }
  if (((pBVar4->top == 1) && ((int)*pBVar4->d == 1)) && (pBVar4->neg == 0)) {
    if ((pBVar8->neg == 0) && (iVar1 = BN_ucmp(pBVar8,n), iVar1 < 0)) {
      pBVar11 = BN_copy(pBVar9,pBVar8);
      if (pBVar11 != (BIGNUM *)0x0) goto LAB_0029b23c;
      local_38 = pBVar9;
    }
    else {
      iVar1 = BN_nnmod(pBVar9,pBVar8,n,ctx);
      if (iVar1 != 0) goto LAB_0029b23c;
      local_38 = pBVar9;
    }
  }
  else {
    ERR_put_error(3,0x6e,0x6c,"bn_gcd.c",0x20d);
    local_38 = pBVar9;
  }
LAB_0029b230:
  if (ret == (BIGNUM *)0x0) {
LAB_0029b2f8:
    pBVar9 = (BIGNUM *)0x0;
    BN_free(local_38);
    goto LAB_0029b23c;
  }
  goto LAB_0029b238;
}

