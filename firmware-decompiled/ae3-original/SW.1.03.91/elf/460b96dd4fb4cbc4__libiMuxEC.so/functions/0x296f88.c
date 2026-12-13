// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: BN_mod_exp_mont_word
// address: 0x296f88
// body: available
// range: 0x296f88-0x2973b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2970e0 to 0x191320 BN_set_word (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp_mont_word(BIGNUM *r,ulong a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  BIGNUM *a_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong w;
  BIGNUM *local_18;
  BN_MONT_CTX *local_10;
  
  if ((((uint)p->flags >> 2 & 1) != 0) || (uVar7 = m->flags & 4, ((uint)m->flags >> 2 & 1) != 0)) {
    ERR_put_error(3,0x75,0x42,"bn_exp.c",0x4d7);
    return 0;
  }
  uVar8 = (uint)a;
  if (m->top < 1) {
LAB_0029708c:
    ERR_put_error(3,0x75,0x66,"bn_exp.c",0x4df);
    return uVar7;
  }
  uVar1 = (uint)*m->d;
  if ((uVar1 & 1) == 0) goto LAB_0029708c;
  if (m->top == 1) {
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar8 / uVar1;
    }
    uVar8 = uVar8 - uVar2 * uVar1;
  }
  iVar4 = BN_num_bits(p);
  if (iVar4 == 0) {
    if ((m->top != 1) || ((int)*m->d != 1)) {
      iVar4 = BN_set_word(r,1);
      return iVar4;
    }
LAB_00297030:
    BN_set_word(r,0);
    return 1;
  }
  if (uVar8 == 0) goto LAB_00297030;
  BN_CTX_start(ctx);
  pBVar6 = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  local_18 = BN_CTX_get(ctx);
  if ((pBVar6 == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) || local_18 == (BIGNUM *)0x0)
  goto LAB_0029712c;
  local_10 = m_ctx;
  if (m_ctx == (BN_MONT_CTX *)0x0) {
    local_10 = BN_MONT_CTX_new();
    if (local_10 == (BN_MONT_CTX *)0x0) goto LAB_0029712c;
    iVar5 = BN_MONT_CTX_set(local_10,m,ctx);
    if (iVar5 != 0) goto LAB_00297150;
    uVar7 = 0;
  }
  else {
LAB_00297150:
    iVar4 = iVar4 + -2;
    if (iVar4 < 0) {
      if (uVar8 == 1) {
LAB_002973a0:
        iVar4 = BN_set_word(r,1);
        uVar7 = (uint)(iVar4 != 0);
      }
      else {
        w = (ulong)uVar8;
LAB_00297368:
        iVar4 = BN_set_word(a_00,w);
        if (iVar4 != 0) {
          iVar4 = BN_mod_mul_montgomery(a_00,a_00,&local_10->RR,local_10,ctx);
          goto joined_r0x00297394;
        }
      }
    }
    else {
      w = (ulong)uVar8;
      bVar3 = true;
      do {
        uVar9 = (uint)w;
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = (uVar9 * uVar9) / uVar9;
        }
        pBVar6 = a_00;
        if (uVar2 == uVar9) {
          w = (ulong)(uVar9 * uVar9);
          if (!bVar3) goto LAB_002971a8;
        }
        else {
          if (bVar3) {
            iVar5 = BN_set_word(a_00,w);
            if ((iVar5 == 0) ||
               (iVar5 = BN_mod_mul_montgomery(a_00,a_00,&local_10->RR,local_10,ctx), iVar5 == 0))
            goto LAB_00297328;
            w = (ulong)(uVar1 & 1);
          }
          else {
            iVar5 = BN_mul_word(a_00,w);
            if ((iVar5 == 0) || (iVar5 = BN_div((BIGNUM *)0x0,local_18,a_00,m,ctx), iVar5 == 0))
            goto LAB_00297328;
            w = (ulong)(uVar1 & 1);
            pBVar6 = local_18;
            local_18 = a_00;
          }
LAB_002971a8:
          iVar5 = BN_mod_mul_montgomery(pBVar6,pBVar6,pBVar6,local_10,ctx);
          if (iVar5 == 0) goto LAB_00297328;
          bVar3 = false;
        }
        iVar5 = BN_is_bit_set(p,iVar4);
        a_00 = pBVar6;
        if (iVar5 != 0) {
          uVar2 = uVar8 * (uint)w;
          uVar9 = 0;
          if (uVar8 != 0) {
            uVar9 = uVar2 / uVar8;
          }
          if (uVar9 == (uint)w) {
            w = (ulong)uVar2;
          }
          else if (bVar3) {
            iVar5 = BN_set_word(pBVar6,w);
            if ((iVar5 == 0) ||
               (iVar5 = BN_mod_mul_montgomery(pBVar6,pBVar6,&local_10->RR,local_10,ctx), iVar5 == 0)
               ) goto LAB_00297328;
            w = (ulong)uVar8;
            bVar3 = false;
          }
          else {
            iVar5 = BN_mul_word(pBVar6,w);
            if ((iVar5 == 0) || (iVar5 = BN_div((BIGNUM *)0x0,local_18,pBVar6,m,ctx), iVar5 == 0))
            goto LAB_00297328;
            w = (ulong)uVar8;
            a_00 = local_18;
            local_18 = pBVar6;
          }
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != -1);
      if ((int)w == 1) {
        if (bVar3) goto LAB_002973a0;
      }
      else {
        if (bVar3) goto LAB_00297368;
        iVar4 = BN_mul_word(a_00,w);
        if (iVar4 == 0) goto LAB_00297328;
        iVar4 = BN_div((BIGNUM *)0x0,local_18,a_00,m,ctx);
        a_00 = local_18;
joined_r0x00297394:
        if (iVar4 == 0) goto LAB_00297328;
      }
      iVar4 = BN_from_montgomery(r,a_00,local_10,ctx);
      uVar7 = (uint)(iVar4 != 0);
    }
LAB_00297328:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_0029712c;
  }
  BN_MONT_CTX_free(local_10);
LAB_0029712c:
  BN_CTX_end(ctx);
  return uVar7;
}

