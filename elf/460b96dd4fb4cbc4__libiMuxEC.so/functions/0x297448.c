// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: BN_mod_exp_simple
// address: 0x297448
// body: available
// range: 0x297448-0x2977f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x297514 to 0x191320 BN_set_word (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int BN_mod_exp_simple(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BIGNUM *r_00;
  BIGNUM *pBVar6;
  uint uVar7;
  uint uVar8;
  BIGNUM **ppBVar9;
  bool bVar10;
  int local_118;
  BIGNUM *local_100 [32];
  
  if (((((uint)p->flags >> 2 & 1) != 0) || (((uint)a->flags >> 2 & 1) != 0)) ||
     (uVar7 = m->flags & 4, ((uint)m->flags >> 2 & 1) != 0)) {
    ERR_put_error(3,0x7e,0x42,"bn_exp.c",0x55c);
    return 0;
  }
  iVar2 = BN_num_bits(p);
  if (iVar2 == 0) {
    if ((m->top == 1) && ((int)*m->d == 1)) {
      BN_set_word(r,0);
      return 1;
    }
    iVar2 = BN_set_word(r,1);
    return iVar2;
  }
  BN_CTX_start(ctx);
  r_00 = BN_CTX_get(ctx);
  pBVar6 = BN_CTX_get(ctx);
  local_100[0] = pBVar6;
  if ((pBVar6 == (BIGNUM *)0x0 || r_00 == (BIGNUM *)0x0) ||
     (iVar3 = BN_nnmod(pBVar6,a,m,ctx), iVar3 == 0)) goto LAB_0029756c;
  if (pBVar6->top == 0) {
    uVar7 = 1;
    BN_set_word(r,0);
    goto LAB_0029756c;
  }
  if (iVar2 < 0x2a0) {
    if (0xef < iVar2) {
      iVar3 = 0x10;
      local_118 = 5;
      goto LAB_002975cc;
    }
    if (0x4f < iVar2) {
      iVar3 = 8;
      local_118 = 4;
      goto LAB_002975cc;
    }
    if (0x17 < iVar2) {
      iVar3 = 4;
      local_118 = 3;
      goto LAB_002975cc;
    }
    local_118 = 1;
  }
  else {
    iVar3 = 0x20;
    local_118 = 6;
LAB_002975cc:
    iVar4 = BN_mod_mul(r_00,pBVar6,pBVar6,m,ctx);
    if (iVar4 == 0) goto LAB_0029756c;
    iVar4 = 1;
    ppBVar9 = local_100;
    do {
      ppBVar9 = ppBVar9 + 1;
      pBVar6 = BN_CTX_get(ctx);
      *ppBVar9 = pBVar6;
      iVar4 = iVar4 + 1;
      if ((pBVar6 == (BIGNUM *)0x0) ||
         (iVar5 = BN_mod_mul(pBVar6,ppBVar9[-1],r_00,m,ctx), iVar5 == 0)) goto LAB_0029756c;
    } while (iVar4 < iVar3);
  }
  iVar3 = BN_set_word(r,1);
  if (iVar3 != 0) {
    iVar2 = iVar2 + -1;
    bVar10 = true;
    while( true ) {
      while (iVar3 = BN_is_bit_set(p,iVar2), iVar3 == 0) {
        if ((!bVar10) && (iVar3 = BN_mod_mul(r,r,r,m,ctx), iVar3 == 0)) goto LAB_0029756c;
        if (iVar2 == 0) goto LAB_0029763c;
        iVar2 = iVar2 + -1;
      }
      if (local_118 == 1) {
        iVar3 = 0;
        uVar8 = 1;
      }
      else if (iVar2 + -1 < 0) {
        iVar3 = 0;
        uVar8 = 1;
      }
      else {
        uVar8 = 1;
        iVar3 = 0;
        iVar4 = 1;
        iVar5 = iVar2 + -1;
        do {
          iVar1 = iVar5 + -1;
          iVar5 = BN_is_bit_set(p,iVar5);
          if (iVar5 != 0) {
            uVar8 = uVar8 << (ulong)(iVar4 - iVar3 & 0x1f) | 1;
            iVar3 = iVar4;
          }
          iVar4 = iVar4 + 1;
        } while ((iVar4 != local_118) && (iVar5 = iVar1, iVar1 != -1));
      }
      iVar4 = 0;
      if (!bVar10) {
        do {
          iVar4 = iVar4 + 1;
          iVar5 = BN_mod_mul(r,r,r,m,ctx);
          if (iVar5 == 0) goto LAB_0029756c;
        } while (iVar4 <= iVar3);
      }
      iVar4 = BN_mod_mul(r,r,local_100[(int)uVar8 >> 1],m,ctx);
      if (iVar4 == 0) goto LAB_0029756c;
      iVar2 = iVar2 - (iVar3 + 1);
      if (iVar2 < 0) break;
      bVar10 = false;
    }
LAB_0029763c:
    uVar7 = 1;
  }
LAB_0029756c:
  BN_CTX_end(ctx);
  return uVar7;
}

