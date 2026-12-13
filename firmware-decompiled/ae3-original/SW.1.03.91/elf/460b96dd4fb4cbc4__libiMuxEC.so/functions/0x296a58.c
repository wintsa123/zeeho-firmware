// 功能：功能未能确认；可见对 BN_mod_exp_mont_consttime、ERR_put_error 的调用。
// rea decompile_all
// name: BN_mod_exp_mont
// address: 0x296a58
// body: available
// range: 0x296a58-0x296f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x296b14 to 0x191ff0 BN_mod_exp_mont_consttime (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x296b70 to 0x191320 BN_set_word (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp_mont(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  BIGNUM **ppBVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  BIGNUM *a_00;
  BIGNUM *pBVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  int iVar11;
  BIGNUM **ppBVar12;
  uint uVar13;
  bool bVar14;
  uint uVar15;
  BN_MONT_CTX *local_120;
  BIGNUM *local_100 [32];
  
  if (((((uint)p->flags >> 2 & 1) != 0) || (((uint)a->flags >> 2 & 1) != 0)) ||
     (uVar15 = m->flags & 4, ((uint)m->flags >> 2 & 1) != 0)) {
    iVar2 = BN_mod_exp_mont_consttime(r,a,p,m,ctx,m_ctx);
    return iVar2;
  }
  if ((m->top < 1) || ((*m->d & 1) == 0)) {
    ERR_put_error(3,0x6d,0x66,"bn_exp.c",0x1ae);
    return uVar15;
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
  pBVar6 = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar7 = BN_CTX_get(ctx);
  local_100[0] = pBVar7;
  if ((pBVar6 == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) || pBVar7 == (BIGNUM *)0x0)
  goto LAB_00296bc8;
  local_120 = m_ctx;
  if (m_ctx == (BN_MONT_CTX *)0x0) {
    local_120 = BN_MONT_CTX_new();
    if (local_120 == (BN_MONT_CTX *)0x0) goto LAB_00296bc8;
    iVar3 = BN_MONT_CTX_set(local_120,m,ctx);
    if (iVar3 != 0) goto LAB_00296be4;
    uVar15 = 0;
  }
  else {
LAB_00296be4:
    if (((a->neg == 0) && (iVar3 = BN_ucmp(a,m), iVar3 < 0)) ||
       (iVar3 = BN_nnmod(pBVar7,a,m,ctx), a = pBVar7, iVar3 != 0)) {
      if (a->top == 0) {
        BN_set_word(r,0);
        uVar15 = 1;
      }
      else {
        iVar3 = bn_to_mont_fixed_top(pBVar7,a,local_120,ctx);
        if (iVar3 != 0) {
          if (iVar2 < 0x2a0) {
            if (0xef < iVar2) {
              iVar3 = 5;
              goto LAB_00296cb4;
            }
            if (0x4f < iVar2) {
              iVar3 = 4;
              goto LAB_00296cb4;
            }
            if (0x17 < iVar2) {
              iVar3 = 3;
              goto LAB_00296cb4;
            }
            iVar3 = 1;
          }
          else {
            iVar3 = 6;
LAB_00296cb4:
            iVar4 = bn_mul_mont_fixed_top(pBVar6,pBVar7,pBVar7,local_120,ctx);
            if (iVar4 == 0) goto LAB_00296c48;
            ppBVar12 = local_100 + 1;
            do {
              pBVar7 = BN_CTX_get(ctx);
              *ppBVar12 = pBVar7;
              if (pBVar7 == (BIGNUM *)0x0) goto LAB_00296c48;
              ppBVar1 = ppBVar12 + -1;
              ppBVar12 = ppBVar12 + 1;
              iVar4 = bn_mul_mont_fixed_top(pBVar7,*ppBVar1,pBVar6,local_120,ctx);
              if (iVar4 == 0) goto LAB_00296c48;
            } while (local_100 + (ulong)((1 << (ulong)(iVar3 - 1U & 0x1f)) - 2) + 2 != ppBVar12);
          }
          iVar4 = m->top;
          puVar9 = m->d;
          iVar2 = iVar2 + -1;
          if (*(int *)((long)puVar9 + ((long)iVar4 + -1) * 4) < 0) {
            if (a_00->dmax < iVar4) {
              pBVar6 = bn_expand2(a_00,iVar4);
              if (pBVar6 == (BIGNUM *)0x0) goto LAB_00296c48;
              puVar9 = m->d;
            }
            puVar10 = a_00->d;
            lVar8 = 0;
            *(int *)puVar10 = -(int)*puVar9;
            while (lVar8 = lVar8 + 1, (int)lVar8 < iVar4) {
              *(uint *)((long)puVar10 + lVar8 * 4) = ~*(uint *)((long)puVar9 + lVar8 * 4);
            }
            a_00->top = iVar4;
          }
          else {
            pBVar6 = BN_value_one();
            iVar4 = bn_to_mont_fixed_top(a_00,pBVar6,local_120,ctx);
            if (iVar4 == 0) goto LAB_00296c48;
          }
          bVar14 = true;
          while( true ) {
            while (iVar4 = BN_is_bit_set(p,iVar2), iVar4 == 0) {
              if ((!bVar14) &&
                 (iVar4 = bn_mul_mont_fixed_top(a_00,a_00,a_00,local_120,ctx), iVar4 == 0))
              goto LAB_00296c48;
              if (iVar2 == 0) goto LAB_00296e1c;
              iVar2 = iVar2 + -1;
            }
            uVar13 = 1;
            iVar11 = 0;
            for (iVar4 = 1; (iVar4 != iVar3 && (-1 < iVar2 - iVar4)); iVar4 = iVar4 + 1) {
              iVar5 = BN_is_bit_set(p,iVar2 - iVar4);
              if (iVar5 != 0) {
                uVar13 = uVar13 << (ulong)(iVar4 - iVar11 & 0x1f) | 1;
                iVar11 = iVar4;
              }
            }
            iVar4 = 0;
            if (!bVar14) {
              do {
                iVar4 = iVar4 + 1;
                iVar5 = bn_mul_mont_fixed_top(a_00,a_00,a_00,local_120,ctx);
                if (iVar5 == 0) goto LAB_00296c48;
              } while (iVar4 <= iVar11);
            }
            iVar4 = bn_mul_mont_fixed_top(a_00,a_00,local_100[(int)uVar13 >> 1],local_120,ctx);
            if (iVar4 == 0) goto LAB_00296c48;
            iVar2 = iVar2 - (iVar11 + 1);
            if (iVar2 < 0) break;
            bVar14 = false;
          }
LAB_00296e1c:
          iVar2 = BN_from_montgomery(r,a_00,local_120,ctx);
          uVar15 = (uint)(iVar2 != 0);
        }
      }
    }
LAB_00296c48:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_00296bc8;
  }
  BN_MONT_CTX_free(local_120);
LAB_00296bc8:
  BN_CTX_end(ctx);
  return uVar15;
}

