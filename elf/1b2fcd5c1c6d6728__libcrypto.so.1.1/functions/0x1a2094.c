// 功能：功能未能确认；可见对 BN_abs_is_word、BN_is_zero 的调用。
// rea decompile_all
// name: FUN_001a2094
// address: 0x1a2094
// body: available
// range: 0x1a2094-0x1a28b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * FUN_001a2094(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4,
                     undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  BIGNUM *pBVar10;
  BIGNUM *r;
  BIGNUM *pBVar11;
  int local_38;
  BIGNUM BStack_18;
  
  iVar1 = BN_abs_is_word(param_3,1);
  if ((iVar1 != 0) || (iVar1 = BN_is_zero(param_3), iVar1 != 0)) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    return (BIGNUM *)0x0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iVar1 = BN_get_flags(param_2,4);
  if ((iVar1 == 0) && (iVar1 = BN_get_flags(param_3,4), iVar1 == 0)) {
    BN_CTX_start(param_4);
    pBVar5 = BN_CTX_get(param_4);
    pBVar3 = BN_CTX_get(param_4);
    pBVar8 = BN_CTX_get(param_4);
    pBVar7 = BN_CTX_get(param_4);
    pBVar4 = BN_CTX_get(param_4);
    pBVar6 = BN_CTX_get(param_4);
    pBVar11 = BN_CTX_get(param_4);
    if (pBVar11 == (BIGNUM *)0x0) {
      pBVar9 = (BIGNUM *)0x0;
      r = (BIGNUM *)0x0;
    }
    else {
      if (param_1 == (BIGNUM *)0x0) {
        r = BN_new();
        if (r == (BIGNUM *)0x0) goto LAB_001a2310;
      }
      else {
        r = param_1;
      }
      BN_set_word(pBVar8,1);
      BN_set_word(pBVar6,0);
      pBVar10 = BN_copy(pBVar3,param_2);
      pBVar9 = (BIGNUM *)0x0;
      if (pBVar10 != (BIGNUM *)0x0) {
        pBVar10 = BN_copy(pBVar5,param_3);
        pBVar9 = (BIGNUM *)0x0;
        if (pBVar10 != (BIGNUM *)0x0) {
          pBVar5->neg = 0;
          if (((pBVar3->neg == 0) && (iVar1 = BN_ucmp(pBVar3,pBVar5), iVar1 < 0)) ||
             (iVar1 = BN_nnmod(pBVar3,pBVar3,pBVar5,param_4), iVar1 != 0)) {
            iVar1 = BN_is_odd(param_3);
            if ((iVar1 == 0) || (iVar1 = BN_num_bits(param_3), 0x800 < iVar1)) {
              local_38 = -1;
              pBVar9 = pBVar5;
              pBVar10 = pBVar6;
              while( true ) {
                pBVar6 = pBVar10;
                pBVar5 = pBVar9;
                iVar1 = BN_is_zero(pBVar3);
                if (iVar1 != 0) break;
                iVar1 = BN_num_bits(pBVar5);
                iVar2 = BN_num_bits(pBVar3);
                if (iVar1 == iVar2) {
LAB_001a26ac:
                  iVar1 = BN_set_word(pBVar7,1);
                  if (iVar1 == 0) goto LAB_001a2578;
                  pBVar9 = pBVar5;
LAB_001a26c4:
                  iVar1 = BN_sub(pBVar4,pBVar9,pBVar3);
                }
                else {
                  iVar1 = BN_num_bits(pBVar5);
                  iVar2 = BN_num_bits(pBVar3);
                  if (iVar1 == iVar2 + 1) {
                    iVar1 = BN_lshift1(pBVar11,pBVar3);
                    if (iVar1 != 0) {
                      iVar1 = BN_ucmp(pBVar5,pBVar11);
                      if (iVar1 < 0) goto LAB_001a26ac;
                      iVar1 = BN_sub(pBVar4,pBVar5,pBVar11);
                      if ((iVar1 != 0) && (iVar1 = BN_add(pBVar7,pBVar11,pBVar3), iVar1 != 0)) {
                        iVar1 = BN_ucmp(pBVar5,pBVar7);
                        if (iVar1 < 0) {
                          iVar1 = BN_set_word(pBVar7,2);
                          goto LAB_001a275c;
                        }
                        iVar1 = BN_set_word(pBVar7,3);
                        if (iVar1 != 0) {
                          pBVar9 = pBVar4;
                          goto LAB_001a26c4;
                        }
                      }
                    }
                    goto LAB_001a2578;
                  }
                  iVar1 = BN_div(pBVar7,pBVar4,pBVar5,pBVar3,param_4);
                }
LAB_001a275c:
                if (iVar1 == 0) goto LAB_001a2578;
                iVar1 = BN_is_one(pBVar7);
                if (iVar1 == 0) {
                  iVar1 = BN_is_word(pBVar7,2);
                  if (iVar1 == 0) {
                    iVar1 = BN_is_word(pBVar7,4);
                    if (iVar1 == 0) {
                      if (pBVar7->top == 1) {
                        pBVar10 = BN_copy(pBVar5,pBVar8);
                        pBVar9 = (BIGNUM *)0x0;
                        if (pBVar10 == (BIGNUM *)0x0) goto LAB_001a22e0;
                        iVar1 = BN_mul_word(pBVar5,*pBVar7->d);
                      }
                      else {
                        iVar1 = BN_mul(pBVar5,pBVar7,pBVar8,param_4);
                      }
                    }
                    else {
                      iVar1 = BN_lshift(pBVar5,pBVar8,2);
                    }
                  }
                  else {
                    iVar1 = BN_lshift1(pBVar5,pBVar8);
                  }
                  if (iVar1 == 0) goto LAB_001a2578;
                  pBVar9 = pBVar5;
                }
                else {
                  pBVar9 = pBVar8;
                }
                iVar1 = BN_add(pBVar5,pBVar9,pBVar6);
                if (iVar1 == 0) goto LAB_001a2578;
                local_38 = -local_38;
                pBVar9 = pBVar3;
                pBVar3 = pBVar4;
                pBVar10 = pBVar8;
                pBVar8 = pBVar5;
                pBVar4 = pBVar6;
              }
              if (local_38 == -1) {
LAB_001a2540:
                iVar1 = BN_sub(pBVar6,param_3,pBVar6);
                if (iVar1 == 0) goto LAB_001a2578;
              }
              iVar1 = BN_is_one(pBVar5);
              if (iVar1 != 0) {
                if ((pBVar6->neg == 0) && (iVar1 = BN_ucmp(pBVar6,param_3), iVar1 < 0)) {
                  pBVar3 = BN_copy(r,pBVar6);
                  pBVar9 = (BIGNUM *)0x0;
                  if (pBVar3 != (BIGNUM *)0x0) {
                    pBVar9 = r;
                  }
                }
                else {
                  iVar1 = BN_nnmod(r,pBVar6,param_3,param_4);
                  pBVar9 = r;
                  if (iVar1 == 0) {
                    pBVar9 = (BIGNUM *)0x0;
                  }
                }
                goto LAB_001a22e0;
              }
              if (param_5 != (undefined4 *)0x0) {
                *param_5 = 1;
              }
            }
            else {
              do {
                iVar1 = BN_is_zero(pBVar3);
                if (iVar1 != 0) goto LAB_001a2540;
                iVar1 = 0;
                while (iVar2 = BN_is_bit_set(pBVar3,iVar1), iVar2 == 0) {
                  iVar1 = iVar1 + 1;
                  iVar2 = BN_is_odd(pBVar8);
                  if (((iVar2 != 0) && (iVar2 = BN_uadd(pBVar8,pBVar8,param_3), iVar2 == 0)) ||
                     (iVar2 = BN_rshift1(pBVar8,pBVar8), iVar2 == 0)) goto LAB_001a2578;
                }
                iVar2 = 0;
                if (iVar1 == 0) goto LAB_001a25c4;
                iVar1 = BN_rshift(pBVar3,pBVar3,iVar1);
                iVar2 = 0;
                while( true ) {
                  if (iVar1 == 0) goto LAB_001a2578;
LAB_001a25c4:
                  iVar1 = BN_is_bit_set(pBVar5,iVar2);
                  if (iVar1 != 0) break;
                  iVar2 = iVar2 + 1;
                  iVar1 = BN_is_odd(pBVar6);
                  if ((iVar1 != 0) && (iVar1 = BN_uadd(pBVar6,pBVar6,param_3), iVar1 == 0))
                  goto LAB_001a2578;
                  iVar1 = BN_rshift1(pBVar6,pBVar6);
                }
                if ((iVar2 != 0) && (iVar1 = BN_rshift(pBVar5,pBVar5,iVar2), iVar1 == 0)) break;
                iVar1 = BN_ucmp(pBVar3,pBVar5);
                if (iVar1 < 0) {
                  iVar1 = BN_uadd(pBVar6,pBVar6,pBVar8);
                  if (iVar1 == 0) break;
                  pBVar4 = pBVar5;
                  pBVar7 = pBVar3;
                }
                else {
                  iVar1 = BN_uadd(pBVar8,pBVar8,pBVar6);
                  if (iVar1 == 0) break;
                  pBVar4 = pBVar3;
                  pBVar7 = pBVar5;
                }
                iVar1 = BN_usub(pBVar4,pBVar4,pBVar7);
              } while (iVar1 != 0);
            }
          }
LAB_001a2578:
          pBVar9 = (BIGNUM *)0x0;
        }
      }
    }
LAB_001a22e0:
    if (pBVar9 != (BIGNUM *)0x0 || param_1 != (BIGNUM *)0x0) goto LAB_001a24d0;
  }
  else {
    BN_CTX_start(param_4);
    pBVar3 = BN_CTX_get(param_4);
    pBVar4 = BN_CTX_get(param_4);
    pBVar5 = BN_CTX_get(param_4);
    pBVar6 = BN_CTX_get(param_4);
    pBVar7 = BN_CTX_get(param_4);
    pBVar8 = BN_CTX_get(param_4);
    pBVar9 = BN_CTX_get(param_4);
    r = (BIGNUM *)0x0;
    if (pBVar9 == (BIGNUM *)0x0) goto LAB_001a2180;
    if (param_1 == (BIGNUM *)0x0) {
      r = BN_new();
      if (r == (BIGNUM *)0x0) goto LAB_001a2310;
    }
    else {
      r = param_1;
    }
    BN_set_word(pBVar5,1);
    BN_set_word(pBVar8,0);
    pBVar11 = BN_copy(pBVar4,param_2);
    pBVar9 = (BIGNUM *)0x0;
    if (pBVar11 != (BIGNUM *)0x0) {
      pBVar11 = BN_copy(pBVar3,param_3);
      pBVar9 = (BIGNUM *)0x0;
      if (pBVar11 != (BIGNUM *)0x0) {
        pBVar3->neg = 0;
        if ((pBVar4->neg != 0) || (iVar1 = BN_ucmp(pBVar4,pBVar3), -1 < iVar1)) {
          FUN_001a4be4(&BStack_18);
          BN_with_flags(&BStack_18,pBVar4,4);
          iVar1 = BN_nnmod(pBVar4,&BStack_18,pBVar3,param_4);
          if (iVar1 == 0) goto LAB_001a2180;
        }
        iVar1 = -1;
        while( true ) {
          pBVar11 = pBVar8;
          pBVar9 = pBVar3;
          iVar2 = BN_is_zero(pBVar4);
          if (iVar2 != 0) break;
          FUN_001a4be4(&BStack_18);
          BN_with_flags(&BStack_18,pBVar9,4);
          iVar2 = BN_div(pBVar6,pBVar7,&BStack_18,pBVar4,param_4);
          if (((iVar2 == 0) || (iVar2 = BN_mul(pBVar9,pBVar6,pBVar5,param_4), iVar2 == 0)) ||
             (iVar2 = BN_add(pBVar9,pBVar9,pBVar11), iVar2 == 0)) goto LAB_001a2180;
          iVar1 = -iVar1;
          pBVar3 = pBVar4;
          pBVar8 = pBVar5;
          pBVar4 = pBVar7;
          pBVar5 = pBVar9;
          pBVar7 = pBVar11;
        }
        if ((iVar1 != -1) || (iVar1 = BN_sub(pBVar11,param_3,pBVar11), iVar1 != 0)) {
          iVar1 = BN_is_one(pBVar9);
          if (iVar1 != 0) {
            if ((pBVar11->neg == 0) && (iVar1 = BN_ucmp(pBVar11,param_3), iVar1 < 0)) {
              pBVar3 = BN_copy(r,pBVar11);
              pBVar9 = (BIGNUM *)0x0;
              if (pBVar3 != (BIGNUM *)0x0) {
                pBVar9 = r;
              }
            }
            else {
              iVar1 = BN_nnmod(r,pBVar11,param_3,param_4);
              pBVar9 = r;
              if (iVar1 == 0) {
                pBVar9 = (BIGNUM *)0x0;
              }
            }
            goto LAB_001a24c0;
          }
          ERR_put_error(3,0x8b,0x6c,"crypto/bn/bn_gcd.c",0x265);
        }
LAB_001a2180:
        pBVar9 = (BIGNUM *)0x0;
      }
    }
LAB_001a24c0:
    if (pBVar9 != (BIGNUM *)0x0 || param_1 != (BIGNUM *)0x0) goto LAB_001a24d0;
  }
LAB_001a2310:
  BN_free(r);
  pBVar9 = (BIGNUM *)0x0;
LAB_001a24d0:
  BN_CTX_end(param_4);
  return pBVar9;
}

