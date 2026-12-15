// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: BN_mod_exp2_mont
// address: 0x1a1900
// body: available
// range: 0x1a1900-0x1a1f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a19cc to 0x1a5758 BN_set_word (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp2_mont(BIGNUM *r,BIGNUM *a1,BIGNUM *p1,BIGNUM *a2,BIGNUM *p2,BIGNUM *m,BN_CTX *ctx,
                    BN_MONT_CTX *m_ctx)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  BIGNUM *pBVar10;
  BIGNUM *r_00;
  BIGNUM *pBVar11;
  BN_MONT_CTX *mont;
  uint uVar12;
  BIGNUM **ppBVar13;
  int n;
  int iVar14;
  BIGNUM *local_200 [32];
  BIGNUM *local_100 [32];
  
  if ((*m->d & 1) == 0) {
    ERR_put_error(3,0x76,0x66,"crypto/bn/bn_exp2.c",0x24);
    return 0;
  }
  iVar2 = BN_num_bits(p1);
  iVar3 = BN_num_bits(p2);
  if (iVar2 == 0 && iVar3 == 0) {
    iVar2 = BN_set_word(r,1);
    return iVar2;
  }
  BN_CTX_start(ctx);
  pBVar10 = BN_CTX_get(ctx);
  r_00 = BN_CTX_get(ctx);
  pBVar11 = BN_CTX_get(ctx);
  local_200[0] = pBVar11;
  local_100[0] = BN_CTX_get(ctx);
  if (local_100[0] == (BIGNUM *)0x0) {
    mont = (BN_MONT_CTX *)0x0;
LAB_001a1ef0:
    uVar12 = 0;
    goto LAB_001a1ac8;
  }
  if (m_ctx == (BN_MONT_CTX *)0x0) {
    mont = BN_MONT_CTX_new();
    if (mont == (BN_MONT_CTX *)0x0) {
      uVar12 = 0;
    }
    else {
      iVar4 = BN_MONT_CTX_set(mont,m,ctx);
      uVar12 = 0;
      if (iVar4 != 0) goto LAB_001a1a38;
    }
  }
  else {
    mont = m_ctx;
LAB_001a1a38:
    if (iVar2 < 0x2a0) {
      if (iVar2 < 0xf0) {
        if (iVar2 < 0x50) {
          iVar4 = 3;
          if (iVar2 < 0x18) {
            iVar4 = 1;
          }
        }
        else {
          iVar4 = 4;
        }
      }
      else {
        iVar4 = 5;
      }
    }
    else {
      iVar4 = 6;
    }
    if (iVar3 < 0x2a0) {
      if (iVar3 < 0xf0) {
        if (iVar3 < 0x50) {
          iVar14 = 3;
          if (iVar3 < 0x18) {
            iVar14 = 1;
          }
        }
        else {
          iVar14 = 4;
        }
      }
      else {
        iVar14 = 5;
      }
    }
    else {
      iVar14 = 6;
    }
    if ((a1->neg != 0) || (iVar5 = BN_ucmp(a1,m), -1 < iVar5)) {
      iVar5 = BN_div((BIGNUM *)0x0,pBVar11,a1,m,ctx);
      uVar12 = 0;
      a1 = pBVar11;
      if (iVar5 == 0) goto LAB_001a1ac8;
    }
    iVar5 = BN_is_zero(a1);
    pBVar11 = local_200[0];
    if (iVar5 == 0) {
      iVar5 = BN_to_montgomery(local_200[0],a1,mont,ctx);
      uVar12 = 0;
      if (iVar5 != 0) {
        if (iVar4 != 1) {
          iVar5 = BN_mod_mul_montgomery(pBVar10,pBVar11,pBVar11,mont,ctx);
          uVar12 = 0;
          if (iVar5 == 0) goto LAB_001a1ac8;
          ppBVar13 = local_200 + 1;
          do {
            pBVar11 = BN_CTX_get(ctx);
            *ppBVar13 = pBVar11;
            if (pBVar11 == (BIGNUM *)0x0) goto LAB_001a1ef0;
            iVar5 = BN_mod_mul_montgomery(pBVar11,ppBVar13[-1],pBVar10,mont,ctx);
            uVar12 = 0;
            if (iVar5 == 0) goto LAB_001a1ac8;
            ppBVar13 = ppBVar13 + 1;
          } while (ppBVar13 != local_200 + (ulong)((1 << (ulong)(iVar4 - 1U & 0x1f)) - 2) + 2);
        }
        if ((a2->neg != 0) || (iVar5 = BN_ucmp(a2,m), -1 < iVar5)) {
          pBVar11 = local_100[0];
          iVar5 = BN_div((BIGNUM *)0x0,local_100[0],a2,m,ctx);
          uVar12 = 0;
          a2 = pBVar11;
          if (iVar5 == 0) goto LAB_001a1ac8;
        }
        iVar5 = BN_is_zero(a2);
        pBVar11 = local_100[0];
        if (iVar5 != 0) goto LAB_001a1ab8;
        iVar5 = BN_to_montgomery(local_100[0],a2,mont,ctx);
        uVar12 = 0;
        if (iVar5 != 0) {
          if (iVar14 != 1) {
            iVar5 = BN_mod_mul_montgomery(pBVar10,pBVar11,pBVar11,mont,ctx);
            uVar12 = 0;
            if (iVar5 == 0) goto LAB_001a1ac8;
            ppBVar13 = local_100 + 1;
            do {
              pBVar11 = BN_CTX_get(ctx);
              *ppBVar13 = pBVar11;
              if (pBVar11 == (BIGNUM *)0x0) goto LAB_001a1ef0;
              iVar5 = BN_mod_mul_montgomery(pBVar11,ppBVar13[-1],pBVar10,mont,ctx);
              uVar12 = 0;
              if (iVar5 == 0) goto LAB_001a1ac8;
              ppBVar13 = ppBVar13 + 1;
            } while (ppBVar13 != local_100 + (ulong)((1 << (ulong)(iVar14 - 1U & 0x1f)) - 2) + 2);
          }
          pBVar10 = BN_value_one();
          iVar5 = BN_to_montgomery(r_00,pBVar10,mont,ctx);
          uVar12 = 0;
          if (iVar5 != 0) {
            if (iVar2 < iVar3) {
              iVar2 = iVar3;
            }
            bVar1 = true;
            iVar8 = 0;
            iVar6 = 0;
            iVar5 = 0;
            iVar3 = 0;
            while (n = iVar2 + -1, -1 < n) {
              if ((!bVar1) && (iVar7 = BN_mod_mul_montgomery(r_00,r_00,r_00,mont,ctx), iVar7 == 0))
              {
                uVar12 = 0;
                goto LAB_001a1ac8;
              }
              if (iVar6 == 0) {
                iVar6 = BN_is_bit_set(p1,n);
                if (iVar6 != 0) {
                  iVar3 = (1 - iVar4) + n;
                  while (iVar6 = BN_is_bit_set(p1,iVar3), iVar6 == 0) {
                    iVar3 = iVar3 + 1;
                  }
                  iVar6 = 1;
                  for (iVar7 = iVar2 + -2; iVar3 <= iVar7; iVar7 = iVar7 + -1) {
                    iVar6 = iVar6 * 2;
                    iVar9 = BN_is_bit_set(p1,iVar7);
                    if (iVar9 != 0) {
                      iVar6 = iVar6 + 1;
                    }
                  }
                  goto LAB_001a1dac;
                }
                iVar6 = 0;
                if (iVar8 == 0) goto LAB_001a1db0;
              }
              else {
LAB_001a1dac:
                if (iVar8 == 0) {
LAB_001a1db0:
                  iVar7 = BN_is_bit_set(p2,n);
                  iVar8 = 0;
                  if (iVar7 != 0) {
                    iVar5 = (1 - iVar14) + n;
                    while (iVar8 = BN_is_bit_set(p2,iVar5), iVar8 == 0) {
                      iVar5 = iVar5 + 1;
                    }
                    iVar8 = 1;
                    for (iVar2 = iVar2 + -2; iVar5 <= iVar2; iVar2 = iVar2 + -1) {
                      iVar8 = iVar8 * 2;
                      iVar7 = BN_is_bit_set(p2,iVar2);
                      if (iVar7 != 0) {
                        iVar8 = iVar8 + 1;
                      }
                    }
                  }
                }
                if (iVar6 != 0 && n == iVar3) {
                  iVar2 = BN_mod_mul_montgomery(r_00,r_00,local_200[iVar6 >> 1],mont,ctx);
                  uVar12 = 0;
                  if (iVar2 == 0) goto LAB_001a1ac8;
                  iVar6 = 0;
                  bVar1 = false;
                }
              }
              iVar2 = n;
              if (iVar8 != 0 && n == iVar5) {
                iVar8 = BN_mod_mul_montgomery(r_00,r_00,local_100[iVar8 >> 1],mont,ctx);
                uVar12 = 0;
                if (iVar8 == 0) goto LAB_001a1ac8;
                iVar8 = 0;
                bVar1 = false;
              }
            }
            iVar2 = BN_from_montgomery(r,r_00,mont,ctx);
            uVar12 = (uint)(iVar2 != 0);
          }
        }
      }
    }
    else {
LAB_001a1ab8:
      BN_set_word(r,0);
      uVar12 = 1;
    }
LAB_001a1ac8:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_001a1ae0;
  }
  BN_MONT_CTX_free(mont);
LAB_001a1ae0:
  BN_CTX_end(ctx);
  return uVar12;
}

