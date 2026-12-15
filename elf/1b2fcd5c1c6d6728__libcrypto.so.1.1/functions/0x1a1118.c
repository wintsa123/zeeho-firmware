// 功能：功能未能确认；可见对 BN_get_flags、ERR_put_error 的调用。
// rea decompile_all
// name: BN_mod_exp_mont_word
// address: 0x1a1118
// body: available
// range: 0x1a1118-0x1a14e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a1248 to 0x1a5758 BN_set_word (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp_mont_word(BIGNUM *r,ulong a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  BIGNUM *a_00;
  BIGNUM *rem;
  BN_MONT_CTX *mont;
  ulong uVar5;
  ulong w;
  BIGNUM *pBVar6;
  uint uVar7;
  
  iVar2 = BN_get_flags(p,4);
  if ((iVar2 != 0) || (iVar2 = BN_get_flags(m,4), iVar2 != 0)) {
    ERR_put_error(3,0x75,0x42,"crypto/bn/bn_exp.c",0x484);
    return 0;
  }
  iVar2 = BN_is_odd(m);
  if (iVar2 == 0) {
    ERR_put_error(3,0x75,0x66,"crypto/bn/bn_exp.c",0x48c);
    return 0;
  }
  if (m->top == 1) {
    uVar4 = *m->d;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = a / uVar4;
    }
    a = a - uVar5 * uVar4;
  }
  iVar2 = BN_num_bits(p);
  if (iVar2 == 0) {
    iVar2 = BN_abs_is_word(m,1);
    if (iVar2 == 0) {
      iVar2 = BN_set_word(r,1);
      return iVar2;
    }
LAB_001a1214:
    BN_set_word(r,0);
    return 1;
  }
  if (a == 0) goto LAB_001a1214;
  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  rem = BN_CTX_get(ctx);
  if (rem == (BIGNUM *)0x0) {
    uVar7 = 0;
    mont = (BN_MONT_CTX *)0x0;
LAB_001a14b8:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_001a14c8;
  }
  else {
    if (m_ctx != (BN_MONT_CTX *)0x0) {
      mont = m_ctx;
LAB_001a129c:
      bVar1 = true;
      uVar5 = a;
      for (iVar2 = iVar2 + -2; -1 < iVar2; iVar2 = iVar2 + -1) {
        w = uVar5 * uVar5;
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = w / uVar5;
        }
        if (uVar5 == uVar4) {
          pBVar6 = a_00;
          if (!bVar1) goto LAB_001a1348;
        }
        else {
          if (bVar1) {
            iVar3 = BN_set_word(a_00,uVar5);
            uVar7 = 0;
            if (iVar3 == 0) goto LAB_001a14b8;
            iVar3 = BN_to_montgomery(a_00,a_00,mont,ctx);
            uVar7 = 0;
            pBVar6 = a_00;
            if (iVar3 == 0) goto LAB_001a14b8;
          }
          else {
            iVar3 = BN_mul_word(a_00,uVar5);
            uVar7 = 0;
            if (iVar3 == 0) goto LAB_001a14b8;
            iVar3 = BN_div((BIGNUM *)0x0,rem,a_00,m,ctx);
            uVar7 = 0;
            if (iVar3 == 0) goto LAB_001a14b8;
            pBVar6 = rem;
            rem = a_00;
          }
          w = 1;
          a_00 = pBVar6;
LAB_001a1348:
          iVar3 = BN_mod_mul_montgomery(a_00,a_00,a_00,mont,ctx);
          uVar7 = 0;
          if (iVar3 == 0) goto LAB_001a14b8;
          bVar1 = false;
          pBVar6 = a_00;
        }
        iVar3 = BN_is_bit_set(p,iVar2);
        uVar5 = w;
        a_00 = pBVar6;
        if (iVar3 != 0) {
          uVar5 = a * w;
          uVar4 = 0;
          if (a != 0) {
            uVar4 = uVar5 / a;
          }
          if (uVar4 != w) {
            if (bVar1) {
              iVar3 = BN_set_word(pBVar6,w);
              uVar7 = 0;
              if (iVar3 == 0) goto LAB_001a14b8;
              iVar3 = BN_to_montgomery(pBVar6,pBVar6,mont,ctx);
              uVar7 = 0;
              if (iVar3 == 0) goto LAB_001a14b8;
              bVar1 = false;
              uVar5 = a;
            }
            else {
              iVar3 = BN_mul_word(pBVar6,w);
              uVar7 = 0;
              if (iVar3 == 0) goto LAB_001a14b8;
              iVar3 = BN_div((BIGNUM *)0x0,rem,pBVar6,m,ctx);
              uVar7 = 0;
              if (iVar3 == 0) goto LAB_001a14b8;
              uVar5 = a;
              a_00 = rem;
              rem = pBVar6;
            }
          }
        }
      }
      if (uVar5 == 1) {
        if (bVar1) {
          iVar2 = BN_set_word(r,1);
        }
        else {
LAB_001a12e4:
          iVar2 = BN_from_montgomery(r,a_00,mont,ctx);
        }
        uVar7 = (uint)(iVar2 != 0);
      }
      else if (bVar1) {
        iVar2 = BN_set_word(a_00,uVar5);
        uVar7 = 0;
        if (iVar2 != 0) {
          iVar2 = BN_to_montgomery(a_00,a_00,mont,ctx);
          uVar7 = 0;
          if (iVar2 != 0) goto LAB_001a12e4;
        }
      }
      else {
        iVar2 = BN_mul_word(a_00,uVar5);
        uVar7 = 0;
        if (iVar2 != 0) {
          iVar2 = BN_div((BIGNUM *)0x0,rem,a_00,m,ctx);
          uVar7 = 0;
          if (iVar2 != 0) {
            a_00 = rem;
            goto LAB_001a12e4;
          }
        }
      }
      goto LAB_001a14b8;
    }
    mont = BN_MONT_CTX_new();
    if (mont == (BN_MONT_CTX *)0x0) {
      uVar7 = 0;
    }
    else {
      iVar3 = BN_MONT_CTX_set(mont,m,ctx);
      uVar7 = 0;
      if (iVar3 != 0) goto LAB_001a129c;
    }
  }
  BN_MONT_CTX_free(mont);
LAB_001a14c8:
  BN_CTX_end(ctx);
  return uVar7;
}

