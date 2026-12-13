// 功能：功能未能确认；可见对 BN_get_flags、ERR_put_error 的调用。
// rea decompile_all
// name: BN_mod_exp_simple
// address: 0x1a15e4
// body: available
// range: 0x1a15e4-0x1a18ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a16dc to 0x1a5758 BN_set_word (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp_simple(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BIGNUM *r_00;
  BIGNUM *pBVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  BIGNUM **ppBVar9;
  uint uVar10;
  BIGNUM *local_100 [32];
  
  iVar1 = BN_get_flags(p,4);
  if (((iVar1 != 0) || (iVar1 = BN_get_flags(a,4), iVar1 != 0)) ||
     (iVar1 = BN_get_flags(m,4), iVar1 != 0)) {
    ERR_put_error(3,0x7e,0x42,"crypto/bn/bn_exp.c",0x508);
    return 0;
  }
  iVar1 = BN_num_bits(p);
  if (iVar1 == 0) {
    iVar1 = BN_abs_is_word(m,1);
    if (iVar1 == 0) {
      iVar1 = BN_set_word(r,1);
      return iVar1;
    }
    BN_set_word(r,0);
    return 1;
  }
  BN_CTX_start(ctx);
  r_00 = BN_CTX_get(ctx);
  pBVar5 = BN_CTX_get(ctx);
  iVar7 = 0;
  local_100[0] = pBVar5;
  if ((pBVar5 == (BIGNUM *)0x0) || (iVar2 = BN_nnmod(pBVar5,a,m,ctx), iVar2 == 0))
  goto LAB_001a1848;
  iVar2 = BN_is_zero(pBVar5);
  if (iVar2 == 0) {
    if (iVar1 < 0x2a0) {
      if (0xef < iVar1) {
        iVar2 = 5;
        goto LAB_001a1760;
      }
      if (0x4f < iVar1) {
        iVar2 = 4;
        goto LAB_001a1760;
      }
      if (0x17 < iVar1) {
        iVar2 = 3;
        goto LAB_001a1760;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 6;
LAB_001a1760:
      iVar3 = BN_mod_mul(r_00,pBVar5,pBVar5,m,ctx);
      if (iVar3 == 0) goto LAB_001a1848;
      ppBVar9 = local_100 + 1;
      do {
        pBVar5 = BN_CTX_get(ctx);
        *ppBVar9 = pBVar5;
        if ((pBVar5 == (BIGNUM *)0x0) ||
           (iVar3 = BN_mod_mul(pBVar5,ppBVar9[-1],r_00,m,ctx), iVar3 == 0)) goto LAB_001a1848;
        ppBVar9 = ppBVar9 + 1;
      } while (ppBVar9 != local_100 + (ulong)((1 << (ulong)(iVar2 - 1U & 0x1f)) - 2) + 2);
    }
    iVar3 = BN_set_word(r,1);
    if (iVar3 == 0) goto LAB_001a1848;
    iVar1 = iVar1 + -1;
    bVar8 = true;
    while( true ) {
      while (iVar3 = BN_is_bit_set(p,iVar1), iVar3 != 0) {
        uVar10 = 1;
        iVar6 = 0;
        for (iVar3 = 1; (iVar3 != iVar2 && (-1 < iVar1 - iVar3)); iVar3 = iVar3 + 1) {
          iVar4 = BN_is_bit_set(p,iVar1 - iVar3);
          if (iVar4 != 0) {
            uVar10 = uVar10 << (ulong)(iVar3 - iVar6 & 0x1f) | 1;
            iVar6 = iVar3;
          }
        }
        iVar3 = 0;
        if (!bVar8) {
          do {
            iVar4 = BN_mod_mul(r,r,r,m,ctx);
            if (iVar4 == 0) goto LAB_001a1848;
            iVar3 = iVar3 + 1;
          } while (iVar3 <= iVar6);
        }
        iVar3 = BN_mod_mul(r,r,local_100[(int)uVar10 >> 1],m,ctx);
        if (iVar3 == 0) goto LAB_001a1848;
        iVar1 = iVar1 - (iVar6 + 1);
        if (iVar1 < 0) goto LAB_001a1734;
        bVar8 = false;
      }
      if ((!bVar8) && (iVar3 = BN_mod_mul(r,r,r,m,ctx), iVar3 == 0)) goto LAB_001a1848;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
  }
  else {
    BN_set_word(r,0);
  }
LAB_001a1734:
  iVar7 = 1;
LAB_001a1848:
  BN_CTX_end(ctx);
  return iVar7;
}

