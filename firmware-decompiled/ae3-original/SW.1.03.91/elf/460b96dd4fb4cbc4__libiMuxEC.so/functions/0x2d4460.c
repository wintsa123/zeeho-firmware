// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: BN_mod_exp2_mont
// address: 0x2d4460
// body: available
// range: 0x2d4460-0x2d4b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d4590 to 0x191320 BN_set_word (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_mod_exp2_mont(BIGNUM *r,BIGNUM *a1,BIGNUM *p1,BIGNUM *a2,BIGNUM *p2,BIGNUM *m,BN_CTX *ctx,
                    BN_MONT_CTX *m_ctx)

{
  BIGNUM *b;
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  BIGNUM *pBVar11;
  BIGNUM *r_00;
  BIGNUM *pBVar12;
  BIGNUM *rem;
  uint uVar13;
  BIGNUM **ppBVar14;
  BIGNUM *local_250;
  BN_MONT_CTX *local_240;
  int local_230;
  int local_220;
  int local_218;
  int local_214;
  BIGNUM *local_200 [32];
  BIGNUM *local_100 [32];
  
  if ((*m->d & 1) == 0) {
    ERR_put_error(3,0x76,0x66,"bn_exp2.c",0x8a);
    return 0;
  }
  iVar4 = BN_num_bits(p1);
  iVar5 = BN_num_bits(p2);
  if (iVar4 == 0 && iVar5 == 0) {
    iVar4 = BN_set_word(r,1);
    return iVar4;
  }
  BN_CTX_start(ctx);
  pBVar11 = BN_CTX_get(ctx);
  r_00 = BN_CTX_get(ctx);
  pBVar12 = BN_CTX_get(ctx);
  local_200[0] = pBVar12;
  rem = BN_CTX_get(ctx);
  local_100[0] = rem;
  if ((rem == (BIGNUM *)0x0 || pBVar12 == (BIGNUM *)0x0) ||
      (pBVar11 == (BIGNUM *)0x0 || r_00 == (BIGNUM *)0x0)) {
LAB_002d4534:
    uVar13 = 0;
    goto LAB_002d4538;
  }
  local_240 = m_ctx;
  if (m_ctx == (BN_MONT_CTX *)0x0) {
    local_240 = BN_MONT_CTX_new();
    if (local_240 == (BN_MONT_CTX *)0x0) goto LAB_002d4534;
    iVar7 = BN_MONT_CTX_set(local_240,m,ctx);
    uVar13 = 0;
    if (iVar7 != 0) goto LAB_002d45d4;
  }
  else {
LAB_002d45d4:
    if (iVar4 < 0x2a0) {
      if (iVar4 < 0xf0) {
        if (iVar4 < 0x50) {
          if (iVar4 < 0x18) {
            iVar7 = 1;
            local_218 = 1;
          }
          else {
            iVar7 = 4;
            local_218 = 3;
          }
        }
        else {
          iVar7 = 8;
          local_218 = 4;
        }
      }
      else {
        iVar7 = 0x10;
        local_218 = 5;
      }
    }
    else {
      iVar7 = 0x20;
      local_218 = 6;
    }
    if (iVar5 < 0x2a0) {
      if (iVar5 < 0xf0) {
        if (iVar5 < 0x50) {
          if (iVar5 < 0x18) {
            local_220 = 1;
            local_214 = 1;
          }
          else {
            local_214 = 4;
            local_220 = 3;
          }
        }
        else {
          local_214 = 8;
          local_220 = 4;
        }
      }
      else {
        local_214 = 0x10;
        local_220 = 5;
      }
    }
    else {
      local_214 = 0x20;
      local_220 = 6;
    }
    if ((a1->neg == 0) && (iVar6 = BN_ucmp(a1,m), iVar6 < 0)) {
LAB_002d4660:
      if (a1->top != 0) {
        b = &local_240->RR;
        iVar6 = BN_mod_mul_montgomery(pBVar12,a1,b,local_240,ctx);
        if (iVar6 != 0) {
          if (local_218 != 1) {
            iVar6 = BN_mod_mul_montgomery(pBVar11,pBVar12,pBVar12,local_240,ctx);
            if (iVar6 == 0) goto LAB_002d47d0;
            ppBVar14 = local_200;
            local_230 = 1;
            do {
              ppBVar14 = ppBVar14 + 1;
              pBVar12 = BN_CTX_get(ctx);
              *ppBVar14 = pBVar12;
              local_230 = local_230 + 1;
              if (pBVar12 == (BIGNUM *)0x0) {
                uVar13 = 0;
                goto LAB_002d4678;
              }
              iVar6 = BN_mod_mul_montgomery(pBVar12,ppBVar14[-1],pBVar11,local_240,ctx);
              if (iVar6 == 0) goto LAB_002d47d0;
            } while (local_230 < iVar7);
          }
          if (((a2->neg == 0) && (iVar7 = BN_ucmp(a2,m), local_250 = a2, iVar7 < 0)) ||
             (iVar7 = BN_div((BIGNUM *)0x0,rem,a2,m,ctx), local_250 = rem, iVar7 != 0)) {
            if (local_250->top == 0) goto LAB_002d4668;
            iVar7 = BN_mod_mul_montgomery(rem,local_250,b,local_240,ctx);
            if (iVar7 != 0) {
              if (local_220 != 1) {
                iVar7 = BN_mod_mul_montgomery(pBVar11,rem,rem,local_240,ctx);
                if (iVar7 == 0) goto LAB_002d47d0;
                ppBVar14 = local_100;
                iVar7 = 1;
                do {
                  ppBVar14 = ppBVar14 + 1;
                  pBVar12 = BN_CTX_get(ctx);
                  *ppBVar14 = pBVar12;
                  iVar7 = iVar7 + 1;
                  if (pBVar12 == (BIGNUM *)0x0) goto LAB_002d47d0;
                  iVar6 = BN_mod_mul_montgomery(pBVar12,ppBVar14[-1],pBVar11,local_240,ctx);
                  if (iVar6 == 0) goto LAB_002d47d0;
                } while (iVar7 < local_214);
              }
              pBVar11 = BN_value_one();
              iVar7 = BN_mod_mul_montgomery(r_00,pBVar11,b,local_240,ctx);
              if (iVar7 != 0) {
                if (iVar4 < iVar5) {
                  iVar4 = iVar5;
                }
                iVar5 = iVar4 + -1;
                if (-1 < iVar5) {
                  iVar7 = 0;
                  iVar2 = 0;
                  iVar10 = 0;
                  bVar3 = true;
                  iVar6 = 0;
                  do {
                    iVar8 = BN_is_bit_set(p1,iVar5);
                    if (iVar8 == 0) {
                      iVar8 = 0;
                      if (iVar10 == 0) goto LAB_002d49d8;
                      goto LAB_002d4990;
                    }
                    iVar6 = (iVar4 - local_218) - iVar2;
                    while (iVar8 = BN_is_bit_set(p1,iVar6), iVar8 == 0) {
                      iVar6 = iVar6 + 1;
                    }
                    if (iVar5 + -1 < iVar6) {
                      iVar8 = 1;
                    }
                    else {
                      iVar8 = 1;
                      iVar9 = iVar5 + -1;
                      do {
                        iVar1 = iVar9 + -1;
                        iVar8 = iVar8 * 2;
                        iVar9 = BN_is_bit_set(p1,iVar9);
                        if (iVar9 != 0) {
                          iVar8 = iVar8 + 1;
                        }
                        iVar9 = iVar1;
                      } while (iVar1 != iVar6 + -1);
                    }
                    do {
                      if (iVar10 == 0) {
LAB_002d49d8:
                        iVar9 = BN_is_bit_set(p2,iVar5);
                        iVar10 = 0;
                        if (iVar9 != 0) {
                          iVar7 = (iVar4 - local_220) - iVar2;
                          while (iVar10 = BN_is_bit_set(p2,iVar7), iVar10 == 0) {
                            iVar7 = iVar7 + 1;
                          }
                          if (iVar5 + -1 < iVar7) {
                            iVar10 = 1;
                          }
                          else {
                            iVar10 = 1;
                            iVar9 = iVar5 + -1;
                            do {
                              iVar1 = iVar9 + -1;
                              iVar10 = iVar10 * 2;
                              iVar9 = BN_is_bit_set(p2,iVar9);
                              if (iVar9 != 0) {
                                iVar10 = iVar10 + 1;
                              }
                              iVar9 = iVar1;
                            } while (iVar1 != iVar7 + -1);
                          }
                        }
                      }
                      if (iVar8 != 0 && iVar6 == iVar5) {
                        iVar8 = BN_mod_mul_montgomery(r_00,r_00,local_200[iVar8 >> 1],local_240,ctx)
                        ;
                        if (iVar8 == 0) goto LAB_002d47d0;
                        iVar8 = 0;
                        bVar3 = false;
                      }
LAB_002d4990:
                      if (iVar10 == 0 || iVar5 != iVar7) {
                        if (iVar5 == 0) goto LAB_002d4b38;
                        if (!bVar3) goto LAB_002d4a84;
                      }
                      else {
                        iVar10 = BN_mod_mul_montgomery
                                           (r_00,r_00,local_100[iVar10 >> 1],local_240,ctx);
                        if (iVar10 == 0) goto LAB_002d47d0;
                        if (iVar5 == 0) goto LAB_002d4b38;
                        iVar10 = 0;
LAB_002d4a84:
                        iVar9 = BN_mod_mul_montgomery(r_00,r_00,r_00,local_240,ctx);
                        if (iVar9 == 0) goto LAB_002d47d0;
                        bVar3 = false;
                      }
                      iVar5 = iVar5 + -1;
                      iVar2 = iVar2 + 1;
                    } while (iVar8 != 0);
                  } while( true );
                }
LAB_002d4b38:
                iVar4 = BN_from_montgomery(r,r_00,local_240,ctx);
                uVar13 = (uint)(iVar4 != 0);
                goto LAB_002d4678;
              }
            }
          }
        }
        goto LAB_002d47d0;
      }
LAB_002d4668:
      uVar13 = 1;
      BN_set_word(r,0);
    }
    else {
      iVar6 = BN_div((BIGNUM *)0x0,pBVar12,a1,m,ctx);
      if (iVar6 != 0) {
        a1 = pBVar12;
        goto LAB_002d4660;
      }
LAB_002d47d0:
      uVar13 = 0;
    }
LAB_002d4678:
    if (m_ctx != (BN_MONT_CTX *)0x0) goto LAB_002d4538;
  }
  BN_MONT_CTX_free(local_240);
LAB_002d4538:
  BN_CTX_end(ctx);
  return uVar13;
}

