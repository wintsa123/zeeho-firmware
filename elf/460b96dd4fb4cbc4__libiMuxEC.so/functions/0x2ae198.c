// 功能：功能未能确认；可见对 ERR_put_error、BN_init 的调用。
// rea decompile_all
// name: FUN_002ae198
// address: 0x2ae198
// body: available
// range: 0x2ae198-0x2ae527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002ae198(long param_1,BN_CTX *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  BIGNUM *r;
  BN_CTX *ctx;
  BIGNUM *pBVar4;
  BIGNUM *a;
  BN_MONT_CTX *pBVar5;
  code *pcVar6;
  undefined8 uVar7;
  BIGNUM BStack_78;
  BIGNUM BStack_60;
  BIGNUM BStack_48;
  BIGNUM BStack_30;
  BIGNUM BStack_18;
  
  if (((*(long *)(param_1 + 0x18) == 0) || (*(long *)(param_1 + 0x20) == 0)) ||
     (*(long *)(param_1 + 0x28) == 0)) {
    ERR_put_error(10,0x6b,0x65,"dsa_ossl.c",0x109);
    return 0;
  }
  BN_init(&BStack_78);
  BN_init(&BStack_60);
  BN_init(&BStack_48);
  BN_init(&BStack_30);
  ctx = param_2;
  if (((param_2 == (BN_CTX *)0x0) && (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) ||
     (r = BN_new(), r == (BIGNUM *)0x0)) {
    uVar7 = 0;
    ERR_put_error(10,0x6b,3,"dsa_ossl.c",0x160);
    goto LAB_002ae270;
  }
  iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 0x20));
  iVar2 = iVar2 + 0x40;
  iVar3 = BN_set_bit(&BStack_78,iVar2);
  if (((iVar3 != 0) && (iVar3 = BN_set_bit(&BStack_48,iVar2), iVar3 != 0)) &&
     (iVar3 = BN_set_bit(&BStack_30,iVar2), iVar3 != 0)) {
    do {
      iVar3 = BN_rand_range(&BStack_78,*(BIGNUM **)(param_1 + 0x20));
      if (iVar3 == 0) goto LAB_002ae244;
    } while (BStack_78.top == 0);
    uVar1 = *(uint *)(param_1 + 0x50) & 1;
    pBVar4 = &BStack_78;
    if ((*(uint *)(param_1 + 0x50) >> 1 & 1) == 0) {
      BStack_78.flags = BStack_78.flags | 4;
      BStack_48.flags = BStack_48.flags | 4;
      if (uVar1 != 0) goto LAB_002ae49c;
LAB_002ae390:
      iVar3 = BN_add(&BStack_48,&BStack_78,*(BIGNUM **)(param_1 + 0x20));
      if ((iVar3 != 0) &&
         (iVar3 = BN_add(&BStack_30,&BStack_48,*(BIGNUM **)(param_1 + 0x20)), iVar3 != 0)) {
        iVar3 = BN_num_bits(&BStack_48);
        pBVar4 = &BStack_30;
        if (iVar2 < iVar3) {
          pBVar4 = &BStack_48;
        }
        pBVar4 = BN_copy(&BStack_60,pBVar4);
        if (pBVar4 != (BIGNUM *)0x0) {
          BStack_60.flags = BStack_60.flags | 4;
          pBVar4 = &BStack_60;
          goto LAB_002ae3e8;
        }
      }
    }
    else {
      if (uVar1 != 0) {
LAB_002ae49c:
        pBVar5 = BN_MONT_CTX_set_locked
                           ((BN_MONT_CTX **)(param_1 + 0x58),8,*(BIGNUM **)(param_1 + 0x18),ctx);
        if (pBVar5 == (BN_MONT_CTX *)0x0) goto LAB_002ae244;
        if ((*(uint *)(param_1 + 0x50) >> 1 & 1) == 0) goto LAB_002ae390;
      }
LAB_002ae3e8:
      pcVar6 = *(code **)(*(long *)(param_1 + 0x78) + 0x28);
      if (pcVar6 == (code *)0x0) {
        iVar2 = BN_mod_exp_mont(r,*(BIGNUM **)(param_1 + 0x28),pBVar4,*(BIGNUM **)(param_1 + 0x18),
                                ctx,*(BN_MONT_CTX **)(param_1 + 0x58));
      }
      else {
        iVar2 = (*pcVar6)(param_1,r,*(BIGNUM **)(param_1 + 0x28),pBVar4,*(BIGNUM **)(param_1 + 0x18)
                          ,ctx);
      }
      if ((iVar2 != 0) &&
         (iVar2 = BN_div((BIGNUM *)0x0,r,r,*(BIGNUM **)(param_1 + 0x20),ctx), iVar2 != 0)) {
        pBVar4 = *(BIGNUM **)(param_1 + 0x20);
        a = BN_new();
        if (a != (BIGNUM *)0x0) {
          BN_init(&BStack_18);
          iVar2 = BN_set_word(a,2);
          if (((iVar2 != 0) && (iVar2 = BN_sub(&BStack_18,pBVar4,a), iVar2 != 0)) &&
             (iVar2 = BN_mod_exp_mont(a,&BStack_78,&BStack_18,pBVar4,ctx,(BN_MONT_CTX *)0x0),
             iVar2 != 0)) {
            BN_free(&BStack_18);
            if ((BIGNUM *)*param_3 != (BIGNUM *)0x0) {
              BN_clear_free((BIGNUM *)*param_3);
            }
            *param_3 = a;
            if ((BIGNUM *)*param_4 != (BIGNUM *)0x0) {
              BN_clear_free((BIGNUM *)*param_4);
            }
            *param_4 = r;
            uVar7 = 1;
            goto LAB_002ae270;
          }
          BN_free(a);
          BN_free(&BStack_18);
        }
      }
    }
  }
LAB_002ae244:
  ERR_put_error(10,0x6b,3,"dsa_ossl.c",0x160);
  uVar7 = 0;
  BN_clear_free(r);
LAB_002ae270:
  if (param_2 == (BN_CTX *)0x0) {
    BN_CTX_free(ctx);
  }
  BN_clear_free(&BStack_78);
  BN_clear_free(&BStack_60);
  BN_clear_free(&BStack_48);
  BN_clear_free(&BStack_30);
  return uVar7;
}

