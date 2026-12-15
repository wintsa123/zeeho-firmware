// 功能：功能未能确认；可见对 OPENSSL_sk_num、BN_num_bits 的调用。
// rea decompile_all
// name: RSA_check_key_ex
// address: 0x24fee0
// body: available
// range: 0x24fee0-0x25057f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong RSA_check_key_ex(long param_1,BN_GENCB *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *r_02;
  BIGNUM *r_03;
  BN_CTX *ctx;
  BIGNUM *pBVar4;
  undefined8 *puVar5;
  ulong uVar6;
  BIGNUM *pBVar7;
  
  if ((((*(long *)(param_1 + 0x30) == 0) || (*(long *)(param_1 + 0x38) == 0)) ||
      (*(long *)(param_1 + 0x18) == 0)) ||
     ((*(long *)(param_1 + 0x20) == 0 || (*(long *)(param_1 + 0x28) == 0)))) {
    iVar2 = 0x1c;
    iVar1 = 0x93;
    goto LAB_0024ff3c;
  }
  if (*(int *)(param_1 + 4) == 1) {
    iVar1 = OPENSSL_sk_num(*(undefined8 *)(param_1 + 0x58));
    if (0 < iVar1) {
      iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 0x18));
      iVar2 = FUN_00251f50(iVar2);
      if (iVar1 + 1 < iVar2) goto LAB_0024ffb8;
    }
    iVar2 = 0x25;
    iVar1 = 0xa7;
LAB_0024ff3c:
    ERR_put_error(4,0xa0,iVar1,"crypto/rsa/rsa_chk.c",iVar2);
    return 0;
  }
  iVar1 = 0;
LAB_0024ffb8:
  r = BN_new();
  r_00 = BN_new();
  r_01 = BN_new();
  r_02 = BN_new();
  r_03 = BN_new();
  ctx = BN_CTX_new();
  if (((r == (BIGNUM *)0x0 || r_00 == (BIGNUM *)0x0) ||
      (r_01 == (BIGNUM *)0x0 || r_02 == (BIGNUM *)0x0)) ||
     (r_03 == (BIGNUM *)0x0 || ctx == (BN_CTX *)0x0)) {
    ERR_put_error(4,0xa0,0x41,"crypto/rsa/rsa_chk.c",0x33);
  }
  else {
    iVar2 = BN_is_one(*(undefined8 *)(param_1 + 0x20));
    if (iVar2 != 0) {
      ERR_put_error(4,0xa0,0x65,"crypto/rsa/rsa_chk.c",0x39);
    }
    uVar6 = (ulong)(iVar2 == 0);
    iVar2 = BN_is_odd(*(undefined8 *)(param_1 + 0x20));
    if (iVar2 == 0) {
      uVar6 = 0;
      ERR_put_error(4,0xa0,0x65,"crypto/rsa/rsa_chk.c",0x3d);
    }
    iVar2 = BN_is_prime_ex(*(BIGNUM **)(param_1 + 0x30),0,(BN_CTX *)0x0,param_2);
    if (iVar2 != 1) {
      uVar6 = 0;
      ERR_put_error(4,0xa0,0x80,"crypto/rsa/rsa_chk.c",0x43);
    }
    iVar2 = BN_is_prime_ex(*(BIGNUM **)(param_1 + 0x38),0,(BN_CTX *)0x0,param_2);
    if (iVar2 != 1) {
      uVar6 = 0;
      ERR_put_error(4,0xa0,0x81,"crypto/rsa/rsa_chk.c",0x49);
    }
    for (iVar2 = 0; iVar2 != iVar1; iVar2 = iVar2 + 1) {
      puVar5 = (undefined8 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x58),iVar2);
      iVar3 = BN_is_prime_ex((BIGNUM *)*puVar5,0,(BN_CTX *)0x0,param_2);
      if (iVar3 != 1) {
        uVar6 = 0;
        ERR_put_error(4,0xa0,0xaa,"crypto/rsa/rsa_chk.c",0x51);
      }
    }
    iVar1 = BN_mul(r,*(BIGNUM **)(param_1 + 0x30),*(BIGNUM **)(param_1 + 0x38),ctx);
    if (iVar1 != 0) {
      for (iVar1 = 0; iVar2 != iVar1; iVar1 = iVar1 + 1) {
        puVar5 = (undefined8 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x58),iVar1);
        iVar3 = BN_mul(r,r,(BIGNUM *)*puVar5,ctx);
        if (iVar3 == 0) goto LAB_00250028;
      }
      iVar1 = BN_cmp(r,*(BIGNUM **)(param_1 + 0x18));
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          iVar3 = 0x67;
          iVar1 = 0x7f;
        }
        else {
          iVar3 = 0x65;
          iVar1 = 0xac;
        }
        uVar6 = 0;
        ERR_put_error(4,0xa0,iVar1,"crypto/rsa/rsa_chk.c",iVar3);
      }
      pBVar7 = *(BIGNUM **)(param_1 + 0x30);
      pBVar4 = BN_value_one();
      iVar1 = BN_sub(r,pBVar7,pBVar4);
      if (iVar1 != 0) {
        pBVar7 = *(BIGNUM **)(param_1 + 0x38);
        pBVar4 = BN_value_one();
        iVar1 = BN_sub(r_00,pBVar7,pBVar4);
        if (((iVar1 != 0) && (iVar1 = BN_mul(r_02,r,r_00,ctx), iVar1 != 0)) &&
           (iVar1 = BN_gcd(r_03,r,r_00,ctx), iVar1 != 0)) {
          for (iVar1 = 0; iVar2 != iVar1; iVar1 = iVar1 + 1) {
            puVar5 = (undefined8 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x58),iVar1);
            pBVar7 = (BIGNUM *)*puVar5;
            pBVar4 = BN_value_one();
            iVar3 = BN_sub(r_01,pBVar7,pBVar4);
            if (((iVar3 == 0) || (iVar3 = BN_mul(r_02,r_02,r_01,ctx), iVar3 == 0)) ||
               (iVar3 = BN_gcd(r_03,r_03,r_01,ctx), iVar3 == 0)) goto LAB_00250028;
          }
          iVar1 = BN_div(r_01,(BIGNUM *)0x0,r_02,r_03,ctx);
          if ((iVar1 != 0) &&
             (iVar1 = BN_mod_mul(r,*(BIGNUM **)(param_1 + 0x28),*(BIGNUM **)(param_1 + 0x20),r_01,
                                 ctx), iVar1 != 0)) {
            iVar1 = BN_is_one(r);
            if (iVar1 == 0) {
              uVar6 = 0;
              ERR_put_error(4,0xa0,0x7b,"crypto/rsa/rsa_chk.c",0x97);
            }
            if (((*(long *)(param_1 + 0x40) == 0) || (*(long *)(param_1 + 0x48) == 0)) ||
               (*(long *)(param_1 + 0x50) == 0)) {
LAB_00250424:
              for (iVar1 = 0; iVar2 != iVar1; iVar1 = iVar1 + 1) {
                puVar5 = (undefined8 *)OPENSSL_sk_value(*(undefined8 *)(param_1 + 0x58),iVar1);
                pBVar7 = (BIGNUM *)*puVar5;
                pBVar4 = BN_value_one();
                iVar3 = BN_sub(r,pBVar7,pBVar4);
                if ((iVar3 == 0) ||
                   (iVar3 = BN_div((BIGNUM *)0x0,r_00,*(BIGNUM **)(param_1 + 0x28),r,ctx),
                   iVar3 == 0)) goto LAB_00250028;
                iVar3 = BN_cmp(r_00,(BIGNUM *)puVar5[1]);
                if (iVar3 != 0) {
                  uVar6 = 0;
                  ERR_put_error(4,0xa0,0xa9,"crypto/rsa/rsa_chk.c",0xcf);
                }
                pBVar4 = BN_mod_inverse(r,(BIGNUM *)puVar5[3],(BIGNUM *)*puVar5,ctx);
                if (pBVar4 == (BIGNUM *)0x0) goto LAB_00250028;
                iVar3 = BN_cmp(r,(BIGNUM *)puVar5[2]);
                if (iVar3 != 0) {
                  uVar6 = 0;
                  ERR_put_error(4,0xa0,0xa8,"crypto/rsa/rsa_chk.c",0xd8);
                }
              }
              goto LAB_0025002c;
            }
            pBVar7 = *(BIGNUM **)(param_1 + 0x30);
            pBVar4 = BN_value_one();
            iVar1 = BN_sub(r,pBVar7,pBVar4);
            if ((iVar1 != 0) &&
               (iVar1 = BN_div((BIGNUM *)0x0,r_00,*(BIGNUM **)(param_1 + 0x28),r,ctx), iVar1 != 0))
            {
              iVar1 = BN_cmp(r_00,*(BIGNUM **)(param_1 + 0x40));
              if (iVar1 != 0) {
                uVar6 = 0;
                ERR_put_error(4,0xa0,0x7c,"crypto/rsa/rsa_chk.c",0xa6);
              }
              pBVar7 = *(BIGNUM **)(param_1 + 0x38);
              pBVar4 = BN_value_one();
              iVar1 = BN_sub(r,pBVar7,pBVar4);
              if ((iVar1 != 0) &&
                 (iVar1 = BN_div((BIGNUM *)0x0,r_00,*(BIGNUM **)(param_1 + 0x28),r,ctx), iVar1 != 0)
                 ) {
                iVar1 = BN_cmp(r_00,*(BIGNUM **)(param_1 + 0x48));
                if (iVar1 != 0) {
                  uVar6 = 0;
                  ERR_put_error(4,0xa0,0x7d,"crypto/rsa/rsa_chk.c",0xb4);
                }
                pBVar4 = BN_mod_inverse(r,*(BIGNUM **)(param_1 + 0x38),*(BIGNUM **)(param_1 + 0x30),
                                        ctx);
                if (pBVar4 != (BIGNUM *)0x0) {
                  iVar1 = BN_cmp(r,*(BIGNUM **)(param_1 + 0x50));
                  if (iVar1 != 0) {
                    uVar6 = 0;
                    ERR_put_error(4,0xa0,0x7e,"crypto/rsa/rsa_chk.c",0xbe);
                  }
                  goto LAB_00250424;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00250028:
  uVar6 = 0xffffffff;
LAB_0025002c:
  BN_free(r);
  BN_free(r_00);
  BN_free(r_01);
  BN_free(r_02);
  BN_free(r_03);
  BN_CTX_free(ctx);
  return uVar6;
}

