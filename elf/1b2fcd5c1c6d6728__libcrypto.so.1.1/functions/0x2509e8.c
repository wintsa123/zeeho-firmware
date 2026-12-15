// 功能：功能未能确认；可见对 BN_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: RSA_generate_multi_prime_key
// address: 0x2509e8
// body: available
// range: 0x2509e8-0x251177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
RSA_generate_multi_prime_key
          (long param_1,ulong param_2,int param_3,BIGNUM *param_4,BN_GENCB *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  BIGNUM *pBVar6;
  BIGNUM *ret;
  BIGNUM *r;
  long lVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  ulong uVar10;
  BIGNUM *pBVar11;
  long lVar12;
  undefined8 *puVar13;
  code *UNRECOVERED_JUMPTABLE_00;
  BN_CTX *ctx;
  ulong uVar14;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined8 *local_28;
  int local_18 [6];
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*(long *)(param_1 + 8) + 0x70);
  if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002509f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*UNRECOVERED_JUMPTABLE_00)();
    return uVar5;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*(long *)(param_1 + 8) + 0x68);
  if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
    if (param_3 == 2) {
                    /* WARNING: Could not recover jumptable at 0x00250a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*UNRECOVERED_JUMPTABLE_00)(param_1,param_2,param_4,param_5);
      return uVar5;
    }
    return 0;
  }
  iVar4 = (int)param_2;
  if (iVar4 < 0x200) {
    iVar1 = 0x4e;
    iVar4 = 0x78;
  }
  else {
    if ((1 < param_3) && (iVar1 = FUN_00251f50(param_2 & 0xffffffff), param_3 <= iVar1)) {
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) {
        uVar5 = 0;
        ERR_put_error(4,0x81,3,"crypto/rsa/rsa_gen.c",0x183);
        goto LAB_00250a88;
      }
      BN_CTX_start(ctx);
      pBVar6 = BN_CTX_get(ctx);
      ret = BN_CTX_get(ctx);
      r = BN_CTX_get(ctx);
      if (r != (BIGNUM *)0x0) {
        iVar1 = 0;
        if (param_3 != 0) {
          iVar1 = iVar4 / param_3;
        }
        lVar7 = 0;
        do {
          iVar2 = iVar1;
          if ((int)lVar7 < iVar4 - iVar1 * param_3) {
            iVar2 = iVar1 + 1;
          }
          local_18[lVar7] = iVar2;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < param_3);
        if (*(long *)(param_1 + 0x18) == 0) {
          pBVar8 = BN_new();
          *(BIGNUM **)(param_1 + 0x18) = pBVar8;
          if (pBVar8 == (BIGNUM *)0x0) goto LAB_00250cf4;
        }
        if (*(long *)(param_1 + 0x28) == 0) {
          lVar7 = BN_secure_new();
          *(long *)(param_1 + 0x28) = lVar7;
          if (lVar7 == 0) goto LAB_00250cf4;
        }
        if (*(long *)(param_1 + 0x20) == 0) {
          pBVar8 = BN_new();
          *(BIGNUM **)(param_1 + 0x20) = pBVar8;
          if (pBVar8 == (BIGNUM *)0x0) goto LAB_00250cf4;
        }
        if (*(long *)(param_1 + 0x30) == 0) {
          lVar7 = BN_secure_new();
          *(long *)(param_1 + 0x30) = lVar7;
          if (lVar7 == 0) goto LAB_00250cf4;
        }
        if (*(long *)(param_1 + 0x38) == 0) {
          lVar7 = BN_secure_new();
          *(long *)(param_1 + 0x38) = lVar7;
          if (lVar7 == 0) goto LAB_00250cf4;
        }
        if (*(long *)(param_1 + 0x40) == 0) {
          lVar7 = BN_secure_new();
          *(long *)(param_1 + 0x40) = lVar7;
          if (lVar7 == 0) goto LAB_00250cf4;
        }
        if (*(long *)(param_1 + 0x48) == 0) {
          lVar7 = BN_secure_new();
          *(long *)(param_1 + 0x48) = lVar7;
          if (lVar7 == 0) goto LAB_00250cf4;
        }
        if (*(long *)(param_1 + 0x50) == 0) {
          lVar7 = BN_secure_new();
          *(long *)(param_1 + 0x50) = lVar7;
          if (lVar7 == 0) goto LAB_00250cf4;
        }
        if (param_3 < 3) {
          lVar7 = 0;
          local_28 = (undefined8 *)0x0;
        }
        else {
          *(undefined4 *)(param_1 + 4) = 1;
          lVar7 = OPENSSL_sk_new_reserve(0,param_3 + -2);
          if (lVar7 == 0) goto LAB_00250cf4;
          if (*(long *)(param_1 + 0x58) != 0) {
            OPENSSL_sk_pop_free(*(long *)(param_1 + 0x58),FUN_00251d78);
          }
          iVar4 = 2;
          *(long *)(param_1 + 0x58) = lVar7;
          do {
            local_28 = (undefined8 *)FUN_00251db0();
            if (local_28 == (undefined8 *)0x0) goto LAB_00250cf4;
            iVar4 = iVar4 + 1;
            OPENSSL_sk_push(lVar7,local_28);
          } while (param_3 != iVar4);
        }
        pBVar8 = BN_copy(*(BIGNUM **)(param_1 + 0x20),param_4);
        if (pBVar8 != (BIGNUM *)0x0) {
          iVar4 = 0;
          uVar14 = 0;
          local_48 = 0;
LAB_00250c08:
          iVar1 = (int)uVar14;
          if (iVar1 == 0) {
            pBVar8 = *(BIGNUM **)(param_1 + 0x30);
          }
          else if (iVar1 == 1) {
            pBVar8 = *(BIGNUM **)(param_1 + 0x38);
          }
          else {
            local_28 = (undefined8 *)OPENSSL_sk_value(lVar7,iVar1 + -2);
            pBVar8 = (BIGNUM *)*local_28;
          }
          BN_set_flags(pBVar8,4);
          local_44 = 0;
          local_3c = 0;
LAB_00250c2c:
          local_40 = *(int *)((long)local_18 +
                             (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2));
          iVar2 = BN_generate_prime_ex
                            (pBVar8,local_40 + local_3c,0,(BIGNUM *)0x0,(BIGNUM *)0x0,param_5);
          if (iVar2 == 0) goto LAB_00250cf4;
          for (iVar2 = 0; iVar2 != iVar1; iVar2 = iVar2 + 1) {
            if (iVar2 == 0) {
              pBVar9 = *(BIGNUM **)(param_1 + 0x30);
            }
            else if (iVar2 == 1) {
              pBVar9 = *(BIGNUM **)(param_1 + 0x38);
            }
            else {
              puVar13 = (undefined8 *)OPENSSL_sk_value(lVar7,iVar2 + -2);
              pBVar9 = (BIGNUM *)*puVar13;
            }
            iVar3 = BN_cmp(pBVar8,pBVar9);
            if (iVar3 == 0) goto LAB_00250c2c;
          }
          pBVar9 = BN_value_one();
          iVar3 = BN_sub(r,pBVar8,pBVar9);
          if (iVar3 == 0) goto LAB_00250cf4;
          ERR_set_mark();
          BN_set_flags(r,4);
          pBVar9 = BN_mod_inverse(ret,r,*(BIGNUM **)(param_1 + 0x20),ctx);
          if (pBVar9 == (BIGNUM *)0x0) {
            uVar10 = ERR_peek_last_error();
            if ((((uint)(uVar10 >> 0x18) & 0xff) != 3) || (((uint)uVar10 & 0xfff) != 0x6c))
            goto LAB_00250cf4;
            ERR_pop_to_mark();
            iVar2 = BN_GENCB_call(param_5,2,iVar4);
            iVar4 = iVar4 + 1;
            if (iVar2 == 0) goto LAB_00250cf4;
            goto LAB_00250c2c;
          }
          local_40 = local_40 + local_48;
          if (iVar2 == 1) {
            pBVar9 = *(BIGNUM **)(param_1 + 0x30);
            pBVar11 = *(BIGNUM **)(param_1 + 0x38);
LAB_00250e18:
            iVar3 = BN_mul(ret,pBVar9,pBVar11,ctx);
            if ((iVar3 == 0) || (iVar3 = BN_rshift(r,ret,local_40 + -4), iVar3 == 0))
            goto LAB_00250cf4;
            uVar10 = BN_get_word(r);
            if (6 < uVar10 - 9) {
              iVar2 = BN_GENCB_call(param_5,2,iVar4);
              if (iVar2 == 0) goto LAB_00250cf4;
              if (param_3 == 5) {
                iVar2 = local_3c + -1;
                if (uVar10 < 9) {
                  iVar2 = local_3c + 1;
                }
                local_3c = iVar2;
              }
              else if (local_44 == 4) goto code_r0x00250f8c;
              local_44 = local_44 + 1;
              iVar4 = iVar4 + 1;
              goto LAB_00250c2c;
            }
            if (((1 < iVar1) &&
                (pBVar8 = BN_copy((BIGNUM *)local_28[3],*(BIGNUM **)(param_1 + 0x18)),
                pBVar8 == (BIGNUM *)0x0)) ||
               (pBVar8 = BN_copy(*(BIGNUM **)(param_1 + 0x18),ret), pBVar8 == (BIGNUM *)0x0))
            goto LAB_00250cf4;
          }
          else {
            if (iVar2 != 0) {
              pBVar9 = *(BIGNUM **)(param_1 + 0x18);
              pBVar11 = pBVar8;
              goto LAB_00250e18;
            }
            iVar1 = 0;
          }
          iVar1 = BN_GENCB_call(param_5,3,iVar1);
          if (iVar1 == 0) goto LAB_00250cf4;
          goto LAB_00250ecc;
        }
      }
      goto LAB_00250cf4;
    }
    iVar1 = 0x54;
    iVar4 = 0xa5;
  }
  uVar5 = 0;
  ctx = (BN_CTX *)0x0;
  ERR_put_error(4,0x81,iVar4,"crypto/rsa/rsa_gen.c",iVar1);
  goto LAB_00250a88;
code_r0x00250f8c:
  local_40 = 0;
  iVar2 = -1;
  iVar4 = iVar4 + 1;
LAB_00250ecc:
  uVar14 = (ulong)(iVar2 + 1U);
  if (param_3 <= (int)(iVar2 + 1U)) goto code_r0x00250ed8;
  local_48 = local_40;
  goto LAB_00250c08;
code_r0x00250ed8:
  iVar4 = BN_cmp(*(BIGNUM **)(param_1 + 0x30),*(BIGNUM **)(param_1 + 0x38));
  if (iVar4 < 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = uVar5;
  }
  pBVar9 = *(BIGNUM **)(param_1 + 0x30);
  pBVar8 = BN_value_one();
  iVar4 = BN_sub(ret,pBVar9,pBVar8);
  if (iVar4 == 0) {
LAB_00250cf4:
    uVar5 = 0;
    ERR_put_error(4,0x81,3,"crypto/rsa/rsa_gen.c",0x183);
  }
  else {
    pBVar9 = *(BIGNUM **)(param_1 + 0x38);
    pBVar8 = BN_value_one();
    iVar4 = BN_sub(r,pBVar9,pBVar8);
    if ((iVar4 == 0) || (iVar4 = BN_mul(pBVar6,ret,r,ctx), iVar4 == 0)) goto LAB_00250cf4;
    for (iVar4 = 2; iVar4 < param_3; iVar4 = iVar4 + 1) {
      puVar13 = (undefined8 *)OPENSSL_sk_value(lVar7,iVar4 + -2);
      pBVar8 = (BIGNUM *)*puVar13;
      pBVar9 = (BIGNUM *)puVar13[1];
      pBVar11 = BN_value_one();
      iVar1 = BN_sub(pBVar9,pBVar8,pBVar11);
      if ((iVar1 == 0) || (iVar1 = BN_mul(pBVar6,pBVar6,(BIGNUM *)puVar13[1],ctx), iVar1 == 0))
      goto LAB_00250cf4;
    }
    pBVar8 = BN_new();
    if (pBVar8 == (BIGNUM *)0x0) goto LAB_00250cf4;
    BN_with_flags(pBVar8,pBVar6,4);
    pBVar6 = BN_mod_inverse(*(BIGNUM **)(param_1 + 0x28),*(BIGNUM **)(param_1 + 0x20),pBVar8,ctx);
    if (pBVar6 == (BIGNUM *)0x0) {
LAB_00250f74:
      BN_free(pBVar8);
      goto LAB_00250cf4;
    }
    BN_free(pBVar8);
    pBVar8 = BN_new();
    if (pBVar8 == (BIGNUM *)0x0) goto LAB_00250cf4;
    BN_with_flags(pBVar8,*(undefined8 *)(param_1 + 0x28),4);
    iVar4 = BN_div((BIGNUM *)0x0,*(BIGNUM **)(param_1 + 0x40),pBVar8,ret,ctx);
    if ((iVar4 == 0) ||
       (iVar4 = BN_div((BIGNUM *)0x0,*(BIGNUM **)(param_1 + 0x48),pBVar8,r,ctx), iVar4 == 0))
    goto LAB_00250f74;
    for (iVar4 = 2; iVar4 < param_3; iVar4 = iVar4 + 1) {
      lVar12 = OPENSSL_sk_value(lVar7,iVar4 + -2);
      iVar1 = BN_div((BIGNUM *)0x0,*(BIGNUM **)(lVar12 + 8),pBVar8,*(BIGNUM **)(lVar12 + 8),ctx);
      if (iVar1 == 0) goto LAB_00250f74;
    }
    BN_free(pBVar8);
    pBVar8 = BN_new();
    if (pBVar8 == (BIGNUM *)0x0) goto LAB_00250cf4;
    BN_with_flags(pBVar8,*(undefined8 *)(param_1 + 0x30),4);
    pBVar6 = BN_mod_inverse(*(BIGNUM **)(param_1 + 0x50),*(BIGNUM **)(param_1 + 0x38),pBVar8,ctx);
    if (pBVar6 == (BIGNUM *)0x0) goto LAB_00250f74;
    for (iVar4 = 2; iVar4 < param_3; iVar4 = iVar4 + 1) {
      puVar13 = (undefined8 *)OPENSSL_sk_value(lVar7,iVar4 + -2);
      BN_with_flags(pBVar8,*puVar13,4);
      pBVar6 = BN_mod_inverse((BIGNUM *)puVar13[2],(BIGNUM *)puVar13[3],pBVar8,ctx);
      if (pBVar6 == (BIGNUM *)0x0) goto LAB_00250f74;
    }
    uVar5 = 1;
    BN_free(pBVar8);
  }
  BN_CTX_end(ctx);
LAB_00250a88:
  BN_CTX_free(ctx);
  return uVar5;
}

