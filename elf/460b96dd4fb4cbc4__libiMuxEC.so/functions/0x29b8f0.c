// 功能：功能未能确认；可见对 BN_value_one、BN_cmp 的调用。
// rea decompile_all
// name: BN_is_prime_fasttest_ex
// address: 0x29b8f0
// body: available
// range: 0x29b8f0-0x29bd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_is_prime_fasttest_ex(BIGNUM *p,int nchecks,BN_CTX *ctx,int do_trial_division,BN_GENCB *cb)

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
  BN_CTX *ctx_00;
  BN_MONT_CTX *mont;
  long lVar8;
  int local_8;
  int local_4;
  
  pBVar5 = BN_value_one();
  iVar3 = BN_cmp(p,pBVar5);
  if (iVar3 < 1) {
    return 0;
  }
  if (nchecks == 0) {
    nchecks = 3;
    iVar3 = BN_num_bits(p);
    if (iVar3 < 0xea3) {
      nchecks = 4;
      iVar3 = BN_num_bits(p);
      if (iVar3 < 0x541) {
        nchecks = 5;
        iVar3 = BN_num_bits(p);
        if (iVar3 < 0x1dc) {
          nchecks = 6;
          iVar3 = BN_num_bits(p);
          if (iVar3 < 400) {
            nchecks = 7;
            iVar3 = BN_num_bits(p);
            if (iVar3 < 0x15b) {
              iVar3 = BN_num_bits(p);
              if (iVar3 < 0x134) {
                iVar3 = BN_num_bits(p);
                nchecks = 0x1b;
                if (iVar3 < 0x37) {
                  nchecks = 0x22;
                }
              }
              else {
                nchecks = 8;
              }
            }
          }
        }
      }
    }
  }
  if (p->top < 1) {
    return 0;
  }
  uVar2 = (uint)*p->d;
  if ((uVar2 & 1) == 0) {
    if (p->top != 1) {
      return 0;
    }
    if (uVar2 != 2) {
      return 0;
    }
    if (p->neg == 0) {
      return 1;
    }
    return 0;
  }
  if (do_trial_division != 0) {
    lVar8 = 1;
    do {
      lVar1 = lVar8 * 2;
      lVar8 = lVar8 + 1;
      uVar6 = BN_mod_word(p,(ulong)*(ushort *)(&DAT_0030c4f0 + lVar1));
      if ((int)uVar6 == 0) {
        return 0;
      }
    } while (lVar8 != 0x800);
    iVar3 = BN_GENCB_call(cb,1,-1);
    if (iVar3 == 0) {
      return -1;
    }
  }
  if (ctx == (BN_CTX *)0x0) {
    ctx_00 = BN_CTX_new();
    if (ctx_00 == (BN_CTX *)0x0) {
      return -1;
    }
    BN_CTX_start(ctx_00);
    pBVar5 = BN_CTX_get(ctx_00);
    r = BN_CTX_get(ctx_00);
    rnd = BN_CTX_get(ctx_00);
    if ((rnd == (BIGNUM *)0x0) || (pBVar7 = BN_copy(pBVar5,p), pBVar7 == (BIGNUM *)0x0)) {
      iVar3 = -1;
      BN_CTX_end(ctx_00);
      goto LAB_0029bb48;
    }
  }
  else {
    BN_CTX_start(ctx);
    pBVar5 = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    rnd = BN_CTX_get(ctx);
    if (rnd == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      return -1;
    }
    pBVar7 = BN_copy(pBVar5,p);
    if (pBVar7 == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      return -1;
    }
    ctx_00 = ctx;
  }
  iVar3 = BN_sub_word(pBVar5,1);
  if (iVar3 != 0) {
    if (pBVar5->top == 0) {
      BN_CTX_end(ctx_00);
      iVar3 = 0;
      if (ctx != (BN_CTX *)0x0) {
        return 0;
      }
LAB_0029bb48:
      BN_CTX_free(ctx_00);
      return iVar3;
    }
    iVar3 = 1;
    while (iVar4 = BN_is_bit_set(pBVar5,iVar3), iVar4 == 0) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = BN_rshift(r,pBVar5,iVar3);
    if (iVar4 != 0) {
      mont = BN_MONT_CTX_new();
      if (mont == (BN_MONT_CTX *)0x0) {
        BN_CTX_end(ctx_00);
        if (ctx == (BN_CTX *)0x0) {
          BN_CTX_free(ctx_00);
          return -1;
        }
        return -1;
      }
      iVar4 = BN_MONT_CTX_set(mont,p,ctx_00);
      if (iVar4 == 0) {
LAB_0029bd38:
        iVar3 = -1;
      }
      else {
        local_4 = 0;
        if (0 < nchecks) {
          do {
            iVar4 = BN_pseudo_rand_range(rnd,pBVar5);
            if (((iVar4 == 0) || (iVar4 = BN_add_word(rnd,1), iVar4 == 0)) ||
               (iVar4 = BN_mod_exp_mont(rnd,rnd,r,p,ctx_00,mont), iVar4 == 0)) goto LAB_0029bd38;
            if ((((rnd->top != 1) || ((int)*rnd->d != 1)) || (rnd->neg != 0)) &&
               (iVar4 = BN_cmp(rnd,pBVar5), iVar4 != 0)) {
              local_8 = iVar3;
              do {
                local_8 = local_8 + -1;
                if (local_8 == 0) {
LAB_0029bcd4:
                  iVar3 = 0;
                  goto LAB_0029bcd8;
                }
                iVar4 = BN_mod_mul(rnd,rnd,rnd,p,ctx_00);
                if (iVar4 == 0) goto LAB_0029bd38;
                if (((rnd->top == 1) && ((int)*rnd->d == 1)) && (rnd->neg == 0)) goto LAB_0029bcd4;
                iVar4 = BN_cmp(rnd,pBVar5);
              } while (iVar4 != 0);
            }
            iVar4 = BN_GENCB_call(cb,1,local_4);
            if (iVar4 == 0) goto LAB_0029bd38;
            local_4 = local_4 + 1;
          } while (local_4 != nchecks);
        }
        iVar3 = 1;
      }
LAB_0029bcd8:
      BN_CTX_end(ctx_00);
      if (ctx == (BN_CTX *)0x0) {
        BN_CTX_free(ctx_00);
      }
      BN_MONT_CTX_free(mont);
      return iVar3;
    }
  }
  BN_CTX_end(ctx_00);
  if (ctx == (BN_CTX *)0x0) {
    BN_CTX_free(ctx_00);
    return -1;
  }
  return -1;
}

