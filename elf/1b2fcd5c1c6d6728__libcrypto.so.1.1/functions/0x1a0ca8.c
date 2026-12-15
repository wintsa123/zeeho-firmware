// 功能：功能未能确认；可见对 BN_get_flags、BN_mod_exp_mont_consttime 的调用。
// rea decompile_all
// name: BN_mod_exp_mont
// address: 0x1a0ca8
// body: available
// range: 0x1a0ca8-0x1a1117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a0d1c to 0x1a07a8 BN_mod_exp_mont_consttime (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1a0de4 to 0x1a5758 BN_set_word (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp_mont(BIGNUM *r,BIGNUM *a,BIGNUM *p,BIGNUM *m,BN_CTX *ctx,BN_MONT_CTX *m_ctx)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  BIGNUM *a_00;
  BIGNUM *pBVar6;
  BN_MONT_CTX *mont;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  BIGNUM **ppBVar10;
  int iVar11;
  bool bVar12;
  uint uVar13;
  BIGNUM *local_100 [32];
  
  iVar1 = BN_get_flags(p,4);
  if (((iVar1 != 0) || (iVar1 = BN_get_flags(a,4), iVar1 != 0)) ||
     (iVar1 = BN_get_flags(m,4), iVar1 != 0)) {
    iVar1 = BN_mod_exp_mont_consttime(r,a,p,m,ctx,m_ctx);
    return iVar1;
  }
  iVar1 = BN_is_odd(m);
  if (iVar1 == 0) {
    ERR_put_error(3,0x6d,0x66,"crypto/bn/bn_exp.c",0x13e);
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
  pBVar5 = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar6 = BN_CTX_get(ctx);
  uVar13 = 0;
  local_100[0] = pBVar6;
  if (pBVar6 == (BIGNUM *)0x0) {
    mont = (BN_MONT_CTX *)0x0;
LAB_001a1044:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_001a1054;
  }
  else {
    if (m_ctx != (BN_MONT_CTX *)0x0) {
      mont = m_ctx;
LAB_001a0e40:
      if ((a->neg == 0) && (iVar2 = BN_ucmp(a,m), iVar2 < 0)) {
LAB_001a0e64:
        iVar2 = FUN_001a68e4(pBVar6,a,mont,ctx);
        if (iVar2 != 0) {
          if (iVar1 < 0x2a0) {
            if (0xef < iVar1) {
              iVar2 = 5;
              goto LAB_001a0ea0;
            }
            if (0x4f < iVar1) {
              iVar2 = 4;
              goto LAB_001a0ea0;
            }
            if (0x17 < iVar1) {
              iVar2 = 3;
              goto LAB_001a0ea0;
            }
            iVar2 = 1;
          }
          else {
            iVar2 = 6;
LAB_001a0ea0:
            iVar3 = FUN_001a66cc(pBVar5,pBVar6,pBVar6,mont,ctx);
            if (iVar3 == 0) goto LAB_001a1000;
            ppBVar10 = local_100 + 1;
            do {
              pBVar6 = BN_CTX_get(ctx);
              *ppBVar10 = pBVar6;
              if (pBVar6 == (BIGNUM *)0x0) goto LAB_001a1044;
              iVar3 = FUN_001a66cc(pBVar6,ppBVar10[-1],pBVar5,mont,ctx);
              if (iVar3 == 0) goto LAB_001a1000;
              ppBVar10 = ppBVar10 + 1;
            } while (ppBVar10 != local_100 + (ulong)((1 << (ulong)(iVar2 - 1U & 0x1f)) - 2) + 2);
          }
          iVar3 = m->top;
          if ((long)m->d[(long)iVar3 + -1] < 0) {
            lVar7 = FUN_001a57d8(a_00,iVar3);
            if (lVar7 == 0) goto LAB_001a1044;
            puVar8 = m->d;
            puVar9 = a_00->d;
            *puVar9 = -*puVar8;
            lVar7 = 0;
            while (lVar7 = lVar7 + 1, (int)lVar7 < iVar3) {
              puVar9[lVar7] = ~puVar8[lVar7];
            }
            a_00->top = iVar3;
          }
          else {
            pBVar5 = BN_value_one();
            iVar3 = FUN_001a68e4(a_00,pBVar5,mont,ctx);
            if (iVar3 == 0) goto LAB_001a1000;
          }
          iVar1 = iVar1 + -1;
          bVar12 = true;
          while( true ) {
            while (iVar3 = BN_is_bit_set(p,iVar1), iVar3 != 0) {
              uVar13 = 1;
              iVar11 = 0;
              for (iVar3 = 1; (iVar3 != iVar2 && (-1 < iVar1 - iVar3)); iVar3 = iVar3 + 1) {
                iVar4 = BN_is_bit_set(p,iVar1 - iVar3);
                if (iVar4 != 0) {
                  uVar13 = uVar13 << (ulong)(iVar3 - iVar11 & 0x1f) | 1;
                  iVar11 = iVar3;
                }
              }
              iVar3 = 0;
              if (!bVar12) {
                do {
                  iVar4 = FUN_001a66cc(a_00,a_00,a_00,mont,ctx);
                  if (iVar4 == 0) goto LAB_001a1000;
                  iVar3 = iVar3 + 1;
                } while (iVar3 <= iVar11);
              }
              iVar3 = FUN_001a66cc(a_00,a_00,local_100[(int)uVar13 >> 1],mont,ctx);
              if (iVar3 == 0) goto LAB_001a1000;
              iVar1 = iVar1 - (iVar11 + 1);
              if (iVar1 < 0) goto LAB_001a1028;
              bVar12 = false;
            }
            if ((!bVar12) && (iVar3 = FUN_001a66cc(a_00,a_00,a_00,mont,ctx), iVar3 == 0))
            goto LAB_001a1000;
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
          }
LAB_001a1028:
          iVar1 = BN_from_montgomery(r,a_00,mont,ctx);
          uVar13 = (uint)(iVar1 != 0);
          goto LAB_001a1044;
        }
      }
      else {
        iVar2 = BN_nnmod(pBVar6,a,m,ctx);
        if (iVar2 != 0) {
          a = pBVar6;
          goto LAB_001a0e64;
        }
      }
LAB_001a1000:
      uVar13 = 0;
      goto LAB_001a1044;
    }
    mont = BN_MONT_CTX_new();
    if ((mont != (BN_MONT_CTX *)0x0) && (iVar2 = BN_MONT_CTX_set(mont,m,ctx), iVar2 != 0))
    goto LAB_001a0e40;
  }
  BN_MONT_CTX_free(mont);
LAB_001a1054:
  BN_CTX_end(ctx);
  return uVar13;
}

