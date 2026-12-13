// 功能：功能未能确认；可见对 BN_value_one、BN_cmp 的调用。
// rea decompile_all
// name: FUN_0029b8ec
// address: 0x29b8ec
// body: available
// range: 0x29b8ec-0x29b8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0029b8ec(BIGNUM *param_1,int param_2,BN_CTX *param_3,int param_4,BN_GENCB *param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  ulong uVar6;
  BIGNUM *r;
  BIGNUM *rnd;
  BIGNUM *pBVar7;
  BN_CTX *ctx;
  BN_MONT_CTX *mont;
  long lVar8;
  undefined4 uVar9;
  int iStack_8;
  int iStack_4;
  
  pBVar5 = BN_value_one();
  iVar3 = BN_cmp(param_1,pBVar5);
  if (iVar3 < 1) {
    return 0;
  }
  if (param_2 == 0) {
    param_2 = 3;
    iVar3 = BN_num_bits(param_1);
    if (iVar3 < 0xea3) {
      param_2 = 4;
      iVar3 = BN_num_bits(param_1);
      if (iVar3 < 0x541) {
        param_2 = 5;
        iVar3 = BN_num_bits(param_1);
        if (iVar3 < 0x1dc) {
          param_2 = 6;
          iVar3 = BN_num_bits(param_1);
          if (iVar3 < 400) {
            param_2 = 7;
            iVar3 = BN_num_bits(param_1);
            if (iVar3 < 0x15b) {
              iVar3 = BN_num_bits(param_1);
              if (iVar3 < 0x134) {
                iVar3 = BN_num_bits(param_1);
                param_2 = 0x1b;
                if (iVar3 < 0x37) {
                  param_2 = 0x22;
                }
              }
              else {
                param_2 = 8;
              }
            }
          }
        }
      }
    }
  }
  if (param_1->top < 1) {
    return 0;
  }
  uVar2 = (uint)*param_1->d;
  if ((uVar2 & 1) == 0) {
    if (param_1->top != 1) {
      return 0;
    }
    if (uVar2 != 2) {
      return 0;
    }
    if (param_1->neg == 0) {
      return 1;
    }
    return 0;
  }
  if (param_4 != 0) {
    lVar8 = 1;
    do {
      lVar1 = lVar8 * 2;
      lVar8 = lVar8 + 1;
      uVar6 = BN_mod_word(param_1,(ulong)*(ushort *)(&DAT_0030c4f0 + lVar1));
      if ((int)uVar6 == 0) {
        return 0;
      }
    } while (lVar8 != 0x800);
    iVar3 = BN_GENCB_call(param_5,1,-1);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
  }
  if (param_3 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(ctx);
    pBVar5 = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    rnd = BN_CTX_get(ctx);
    if ((rnd == (BIGNUM *)0x0) || (pBVar7 = BN_copy(pBVar5,param_1), pBVar7 == (BIGNUM *)0x0)) {
      uVar9 = 0xffffffff;
      BN_CTX_end(ctx);
      goto LAB_0029bb48;
    }
  }
  else {
    BN_CTX_start(param_3);
    pBVar5 = BN_CTX_get(param_3);
    r = BN_CTX_get(param_3);
    rnd = BN_CTX_get(param_3);
    if (rnd == (BIGNUM *)0x0) {
      BN_CTX_end(param_3);
      return 0xffffffff;
    }
    pBVar7 = BN_copy(pBVar5,param_1);
    if (pBVar7 == (BIGNUM *)0x0) {
      BN_CTX_end(param_3);
      return 0xffffffff;
    }
    ctx = param_3;
  }
  iVar3 = BN_sub_word(pBVar5,1);
  if (iVar3 != 0) {
    if (pBVar5->top == 0) {
      BN_CTX_end(ctx);
      uVar9 = 0;
      if (param_3 != (BN_CTX *)0x0) {
        return 0;
      }
LAB_0029bb48:
      BN_CTX_free(ctx);
      return uVar9;
    }
    iVar3 = 1;
    while (iVar4 = BN_is_bit_set(pBVar5,iVar3), iVar4 == 0) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = BN_rshift(r,pBVar5,iVar3);
    if (iVar4 != 0) {
      mont = BN_MONT_CTX_new();
      if (mont == (BN_MONT_CTX *)0x0) {
        BN_CTX_end(ctx);
        if (param_3 == (BN_CTX *)0x0) {
          BN_CTX_free(ctx);
          return 0xffffffff;
        }
        return 0xffffffff;
      }
      iVar4 = BN_MONT_CTX_set(mont,param_1,ctx);
      if (iVar4 == 0) {
LAB_0029bd38:
        uVar9 = 0xffffffff;
      }
      else {
        iStack_4 = 0;
        if (0 < param_2) {
          do {
            iVar4 = BN_pseudo_rand_range(rnd,pBVar5);
            if (((iVar4 == 0) || (iVar4 = BN_add_word(rnd,1), iVar4 == 0)) ||
               (iVar4 = BN_mod_exp_mont(rnd,rnd,r,param_1,ctx,mont), iVar4 == 0)) goto LAB_0029bd38;
            if ((((rnd->top != 1) || ((int)*rnd->d != 1)) || (rnd->neg != 0)) &&
               (iVar4 = BN_cmp(rnd,pBVar5), iVar4 != 0)) {
              iStack_8 = iVar3;
              do {
                iStack_8 = iStack_8 + -1;
                if (iStack_8 == 0) {
LAB_0029bcd4:
                  uVar9 = 0;
                  goto LAB_0029bcd8;
                }
                iVar4 = BN_mod_mul(rnd,rnd,rnd,param_1,ctx);
                if (iVar4 == 0) goto LAB_0029bd38;
                if (((rnd->top == 1) && ((int)*rnd->d == 1)) && (rnd->neg == 0)) goto LAB_0029bcd4;
                iVar4 = BN_cmp(rnd,pBVar5);
              } while (iVar4 != 0);
            }
            iVar4 = BN_GENCB_call(param_5,1,iStack_4);
            if (iVar4 == 0) goto LAB_0029bd38;
            iStack_4 = iStack_4 + 1;
          } while (iStack_4 != param_2);
        }
        uVar9 = 1;
      }
LAB_0029bcd8:
      BN_CTX_end(ctx);
      if (param_3 == (BN_CTX *)0x0) {
        BN_CTX_free(ctx);
      }
      BN_MONT_CTX_free(mont);
      return uVar9;
    }
  }
  BN_CTX_end(ctx);
  if (param_3 == (BN_CTX *)0x0) {
    BN_CTX_free(ctx);
    return 0xffffffff;
  }
  return 0xffffffff;
}

