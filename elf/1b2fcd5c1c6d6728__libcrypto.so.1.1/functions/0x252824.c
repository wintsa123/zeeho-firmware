// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_00252824
// address: 0x252824
// body: available
// range: 0x252824-0x253063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00252824(BIGNUM *param_1,BIGNUM *param_2,long param_3,BN_CTX *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BIGNUM *rr;
  BIGNUM *r;
  BIGNUM *rr_00;
  BIGNUM *r_00;
  BIGNUM *mod;
  BN_MONT_CTX *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined8 local_18 [3];
  
  BN_CTX_start(param_4);
  rr = BN_CTX_get(param_4);
  r = BN_CTX_get(param_4);
  rr_00 = BN_CTX_get(param_4);
  r_00 = BN_CTX_get(param_4);
  if (r_00 != (BIGNUM *)0x0) {
    if (*(int *)(param_3 + 4) == 1) {
      iVar2 = OPENSSL_sk_num(*(undefined8 *)(param_3 + 0x58));
      if (2 < iVar2 - 1U) goto LAB_00252888;
    }
    else {
      iVar2 = 0;
    }
    if ((*(uint *)(param_3 + 0x74) >> 2 & 1) == 0) {
LAB_002528e4:
      bVar1 = false;
LAB_002528e8:
      if (((*(uint *)(param_3 + 0x74) >> 1 & 1) == 0) ||
         (pBVar5 = BN_MONT_CTX_set_locked
                             ((BN_MONT_CTX **)(param_3 + 0x78),(int)*(undefined8 *)(param_3 + 0xa8),
                              *(BIGNUM **)(param_3 + 0x18),param_4), pBVar5 != (BN_MONT_CTX *)0x0))
      {
        if (bVar1) {
          iVar2 = FUN_001a6830(rr_00,param_2,*(undefined8 *)(param_3 + 0x88),param_4);
          if ((((((iVar2 != 0) &&
                 (iVar2 = FUN_001a68e4(rr_00,rr_00,*(undefined8 *)(param_3 + 0x88),param_4),
                 iVar2 != 0)) &&
                (iVar2 = BN_mod_exp_mont_consttime
                                   (rr_00,rr_00,*(BIGNUM **)(param_3 + 0x48),
                                    *(BIGNUM **)(param_3 + 0x38),param_4,
                                    *(BN_MONT_CTX **)(param_3 + 0x88)), iVar2 != 0)) &&
               ((iVar2 = FUN_001a6830(rr,param_2,*(undefined8 *)(param_3 + 0x80),param_4),
                iVar2 != 0 &&
                (iVar2 = FUN_001a68e4(rr,rr,*(undefined8 *)(param_3 + 0x80),param_4), iVar2 != 0))))
              && (iVar2 = BN_mod_exp_mont_consttime
                                    (rr,rr,*(BIGNUM **)(param_3 + 0x40),*(BIGNUM **)(param_3 + 0x30)
                                     ,param_4,*(BN_MONT_CTX **)(param_3 + 0x80)), iVar2 != 0)) &&
             (((iVar2 = FUN_001a604c(rr,rr,rr_00,*(undefined8 *)(param_3 + 0x30)), iVar2 != 0 &&
               (iVar2 = FUN_001a68e4(rr,rr,*(undefined8 *)(param_3 + 0x80),param_4), iVar2 != 0)) &&
              ((iVar2 = FUN_001a66cc(rr,rr,*(undefined8 *)(param_3 + 0x50),
                                     *(undefined8 *)(param_3 + 0x80),param_4), iVar2 != 0 &&
               ((iVar2 = FUN_001a7a64(param_1,rr,*(undefined8 *)(param_3 + 0x38),param_4),
                iVar2 != 0 &&
                (iVar2 = FUN_001a5e38(param_1,param_1,rr_00,*(undefined8 *)(param_3 + 0x18)),
                iVar2 != 0)))))))) goto LAB_00252b64;
        }
        else {
          mod = BN_new();
          if (mod != (BIGNUM *)0x0) {
            BN_with_flags(mod,param_2,4);
            iVar3 = BN_div((BIGNUM *)0x0,rr,mod,*(BIGNUM **)(param_3 + 0x38),param_4);
            if (iVar3 == 0) {
LAB_00252928:
              pBVar6 = mod;
            }
            else {
              pBVar6 = BN_new();
              if (pBVar6 == (BIGNUM *)0x0) goto LAB_00252928;
              BN_with_flags(pBVar6,*(undefined8 *)(param_3 + 0x48),4);
              iVar3 = (**(code **)(*(long *)(param_3 + 8) + 0x30))
                                (rr_00,rr,pBVar6,*(undefined8 *)(param_3 + 0x38),param_4,
                                 *(undefined8 *)(param_3 + 0x88));
              if (iVar3 != 0) {
                BN_free(pBVar6);
                iVar3 = BN_div((BIGNUM *)0x0,rr,mod,*(BIGNUM **)(param_3 + 0x30),param_4);
                if (iVar3 != 0) {
                  BN_free(mod);
                  mod = BN_new();
                  if (mod == (BIGNUM *)0x0) goto LAB_00252888;
                  BN_with_flags(mod,*(undefined8 *)(param_3 + 0x40),4);
                  iVar3 = (**(code **)(*(long *)(param_3 + 8) + 0x30))
                                    (param_1,rr,mod,*(undefined8 *)(param_3 + 0x30),param_4,
                                     *(undefined8 *)(param_3 + 0x80));
                  if (iVar3 != 0) {
                    BN_free(mod);
                    if (iVar2 != 0) {
                      mod = BN_new();
                      pBVar6 = BN_new();
                      if (pBVar6 == (BIGNUM *)0x0 || mod == (BIGNUM *)0x0) {
LAB_00252cbc:
                        BN_free(pBVar6);
                        goto LAB_00252928;
                      }
                      uVar9 = 0;
                      do {
                        pBVar7 = BN_CTX_get(param_4);
                        local_18[uVar9] = pBVar7;
                        if (pBVar7 == (BIGNUM *)0x0) goto LAB_00252cbc;
                        puVar8 = (undefined8 *)
                                 OPENSSL_sk_value(*(undefined8 *)(param_3 + 0x58),uVar9 & 0xffffffff
                                                 );
                        BN_with_flags(pBVar6,param_2,4);
                        BN_with_flags(mod,puVar8[1],4);
                        iVar3 = BN_div((BIGNUM *)0x0,rr,pBVar6,(BIGNUM *)*puVar8,param_4);
                        if ((iVar3 == 0) ||
                           (iVar3 = (**(code **)(*(long *)(param_3 + 8) + 0x30))
                                              (pBVar7,rr,mod,*puVar8,param_4,puVar8[4]), iVar3 == 0)
                           ) {
                          BN_free(pBVar6);
                          goto LAB_00252994;
                        }
                        uVar9 = uVar9 + 1;
                      } while ((int)uVar9 < iVar2);
                      BN_free(pBVar6);
                      BN_free(mod);
                    }
                    iVar3 = BN_sub(param_1,param_1,rr_00);
                    if (((iVar3 != 0) &&
                        (((iVar3 = BN_is_negative(param_1), iVar3 == 0 ||
                          (iVar3 = BN_add(param_1,param_1,*(BIGNUM **)(param_3 + 0x30)), iVar3 != 0)
                          ) && (iVar3 = BN_mul(rr,param_1,*(BIGNUM **)(param_3 + 0x50),param_4),
                               iVar3 != 0)))) && (pBVar6 = BN_new(), pBVar6 != (BIGNUM *)0x0)) {
                      BN_with_flags(pBVar6,rr,4);
                      iVar3 = BN_div((BIGNUM *)0x0,param_1,pBVar6,*(BIGNUM **)(param_3 + 0x30),
                                     param_4);
                      if (iVar3 == 0) goto LAB_00252c20;
                      BN_free(pBVar6);
                      iVar3 = BN_is_negative(param_1);
                      if (((iVar3 == 0) ||
                          (iVar3 = BN_add(param_1,param_1,*(BIGNUM **)(param_3 + 0x30)), iVar3 != 0)
                          ) && ((iVar3 = BN_mul(rr,param_1,*(BIGNUM **)(param_3 + 0x38),param_4),
                                iVar3 != 0 && (iVar3 = BN_add(param_1,rr,rr_00), iVar3 != 0)))) {
                        if (iVar2 != 0) {
                          pBVar6 = BN_new();
                          if (pBVar6 == (BIGNUM *)0x0) goto LAB_00252888;
                          uVar9 = 0;
                          do {
                            puVar8 = (undefined8 *)
                                     OPENSSL_sk_value(*(undefined8 *)(param_3 + 0x58),
                                                      uVar9 & 0xffffffff);
                            iVar3 = BN_sub(rr,(BIGNUM *)local_18[uVar9],param_1);
                            if ((iVar3 == 0) ||
                               (iVar3 = BN_mul(r,rr,(BIGNUM *)puVar8[2],param_4), iVar3 == 0))
                            goto LAB_00252c20;
                            BN_with_flags(pBVar6,r,4);
                            iVar3 = BN_div((BIGNUM *)0x0,rr,pBVar6,(BIGNUM *)*puVar8,param_4);
                            if (((iVar3 == 0) ||
                                (((iVar3 = BN_is_negative(rr), iVar3 != 0 &&
                                  (iVar3 = BN_add(rr,rr,(BIGNUM *)*puVar8), iVar3 == 0)) ||
                                 (iVar3 = BN_mul(rr,rr,(BIGNUM *)puVar8[3],param_4), iVar3 == 0))))
                               || (iVar3 = BN_add(param_1,param_1,rr), iVar3 == 0))
                            goto LAB_00252c20;
                            uVar9 = uVar9 + 1;
                          } while ((int)uVar9 < iVar2);
                          BN_free(pBVar6);
                        }
LAB_00252b64:
                        if ((*(BIGNUM **)(param_3 + 0x20) != (BIGNUM *)0x0) &&
                           (*(BIGNUM **)(param_3 + 0x18) != (BIGNUM *)0x0)) {
                          if (*(code **)(*(long *)(param_3 + 8) + 0x30) == BN_mod_exp_mont) {
                            iVar2 = BN_mod_exp_mont(r_00,param_1,*(BIGNUM **)(param_3 + 0x20),
                                                    *(BIGNUM **)(param_3 + 0x18),param_4,
                                                    *(BN_MONT_CTX **)(param_3 + 0x78));
                          }
                          else {
                            FUN_001a5950(param_1);
                            iVar2 = (**(code **)(*(long *)(param_3 + 8) + 0x30))
                                              (r_00,param_1,*(undefined8 *)(param_3 + 0x20),
                                               *(undefined8 *)(param_3 + 0x18),param_4,
                                               *(undefined8 *)(param_3 + 0x78));
                          }
                          if ((iVar2 == 0) || (iVar2 = BN_sub(r_00,r_00,param_2), iVar2 == 0))
                          goto LAB_00252888;
                          iVar2 = BN_is_zero(r_00);
                          if (iVar2 == 0) {
                            iVar2 = BN_div((BIGNUM *)0x0,r_00,r_00,*(BIGNUM **)(param_3 + 0x18),
                                           param_4);
                            if ((iVar2 == 0) ||
                               ((iVar2 = BN_is_negative(r_00), iVar2 != 0 &&
                                (iVar2 = BN_add(r_00,r_00,*(BIGNUM **)(param_3 + 0x18)), iVar2 == 0)
                                ))) goto LAB_00252888;
                            iVar2 = BN_is_zero(r_00);
                            if (iVar2 == 0) {
                              pBVar6 = BN_new();
                              if (pBVar6 == (BIGNUM *)0x0) goto LAB_00252888;
                              BN_with_flags(pBVar6,*(undefined8 *)(param_3 + 0x28),4);
                              iVar2 = (**(code **)(*(long *)(param_3 + 8) + 0x30))
                                                (param_1,param_2,pBVar6,
                                                 *(undefined8 *)(param_3 + 0x18),param_4,
                                                 *(undefined8 *)(param_3 + 0x78));
                              if (iVar2 == 0) goto LAB_00252c20;
                              BN_free(pBVar6);
                            }
                          }
                        }
                        uVar10 = 1;
                        FUN_001a5950(param_1);
                        goto LAB_0025288c;
                      }
                    }
                    goto LAB_00252888;
                  }
                }
                goto LAB_00252928;
              }
              BN_free(mod);
            }
LAB_00252c20:
            uVar10 = 0;
            BN_free(pBVar6);
            goto LAB_0025288c;
          }
        }
      }
    }
    else {
      mod = BN_new();
      if (mod != (BIGNUM *)0x0) {
        BN_with_flags(mod,*(undefined8 *)(param_3 + 0x30),4);
        pBVar5 = BN_MONT_CTX_set_locked
                           ((BN_MONT_CTX **)(param_3 + 0x80),(int)*(undefined8 *)(param_3 + 0xa8),
                            mod,param_4);
        if (pBVar5 != (BN_MONT_CTX *)0x0) {
          BN_with_flags(mod,*(undefined8 *)(param_3 + 0x38),4);
          pBVar5 = BN_MONT_CTX_set_locked
                             ((BN_MONT_CTX **)(param_3 + 0x88),(int)*(undefined8 *)(param_3 + 0xa8),
                              mod,param_4);
          if (pBVar5 != (BN_MONT_CTX *)0x0) {
            for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
              puVar8 = (undefined8 *)OPENSSL_sk_value(*(undefined8 *)(param_3 + 0x58),iVar3);
              BN_with_flags(mod,*puVar8,4);
              pBVar5 = BN_MONT_CTX_set_locked
                                 ((BN_MONT_CTX **)(puVar8 + 4),(int)*(undefined8 *)(param_3 + 0xa8),
                                  mod,param_4);
              if (pBVar5 == (BN_MONT_CTX *)0x0) goto LAB_00252994;
            }
            BN_free(mod);
            if ((iVar2 != 0) || (*(code **)(*(long *)(param_3 + 8) + 0x30) != BN_mod_exp_mont))
            goto LAB_002528e4;
            iVar3 = BN_num_bits(*(BIGNUM **)(param_3 + 0x38));
            iVar4 = BN_num_bits(*(BIGNUM **)(param_3 + 0x30));
            bVar1 = iVar3 == iVar4;
            goto LAB_002528e8;
          }
        }
LAB_00252994:
        BN_free(mod);
      }
    }
  }
LAB_00252888:
  uVar10 = 0;
LAB_0025288c:
  BN_CTX_end(param_4);
  return uVar10;
}

