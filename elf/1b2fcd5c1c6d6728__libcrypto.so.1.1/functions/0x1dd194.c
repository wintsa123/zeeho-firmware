// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、EC_POINT_set_to_infinity 的调用。
// rea decompile_all
// name: FUN_001dd194
// address: 0x1dd194
// body: available
// range: 0x1dd194-0x1dd807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dd1f4 to 0x1dc3e8 EC_POINT_set_to_infinity (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dd194(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,EC_POINT *param_4,
                BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  EC_POINT *dst;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *a;
  long lVar6;
  BIGNUM *pBVar7;
  code *pcVar8;
  EC_POINT *dst_00;
  uint uVar9;
  
  if ((param_4 != (EC_POINT *)0x0) && (iVar1 = EC_POINT_is_at_infinity(param_1,param_4), iVar1 != 0)
     ) {
    iVar1 = EC_POINT_set_to_infinity(param_1,param_2);
    return iVar1;
  }
  iVar1 = BN_is_zero(*(undefined8 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    ERR_put_error(0x10,0x11c,0x72,"crypto/ec/ec_mult.c",0x9c);
    return 0;
  }
  iVar1 = BN_is_zero(*(undefined8 *)(param_1 + 0x18));
  if (iVar1 != 0) {
    ERR_put_error(0x10,0x11c,0xa4,"crypto/ec/ec_mult.c",0xa0);
    return 0;
  }
  BN_CTX_start(param_5);
  dst = EC_POINT_new(param_1);
  iVar1 = 0;
  if ((dst == (EC_POINT *)0x0) || (dst_00 = EC_POINT_new(param_1), dst_00 == (EC_POINT *)0x0)) {
    dst_00 = (EC_POINT *)0x0;
    ERR_put_error(0x10,0x11c,0x41,"crypto/ec/ec_mult.c",0xa8);
    goto LAB_001dd2b0;
  }
  if (param_4 == (EC_POINT *)0x0) {
    iVar1 = EC_POINT_copy(dst,*(EC_POINT **)(param_1 + 8));
    if (iVar1 != 0) goto LAB_001dd32c;
    iVar2 = 0xae;
LAB_001dd2f8:
    iVar3 = 0x10;
  }
  else {
    iVar1 = EC_POINT_copy(dst,param_4);
    if (iVar1 == 0) {
      iVar2 = 0xb3;
      goto LAB_001dd2f8;
    }
LAB_001dd32c:
    BN_set_flags(*(undefined8 *)(dst + 0x10),4);
    BN_set_flags(*(undefined8 *)(dst + 0x18),4);
    BN_set_flags(*(undefined8 *)(dst + 0x20),4);
    BN_set_flags(*(undefined8 *)(param_2 + 0x10),4);
    BN_set_flags(*(undefined8 *)(param_2 + 0x18),4);
    BN_set_flags(*(undefined8 *)(param_2 + 0x20),4);
    BN_set_flags(*(undefined8 *)(dst_00 + 0x10),4);
    BN_set_flags(*(undefined8 *)(dst_00 + 0x18),4);
    BN_set_flags(*(undefined8 *)(dst_00 + 0x20),4);
    r = BN_CTX_get(param_5);
    r_00 = BN_CTX_get(param_5);
    a = BN_CTX_get(param_5);
    if (a == (BIGNUM *)0x0) {
      iVar2 = 0xc0;
      iVar3 = 0x41;
    }
    else {
      iVar1 = BN_mul(r,*(BIGNUM **)(param_1 + 0x10),*(BIGNUM **)(param_1 + 0x18),param_5);
      if (iVar1 == 0) {
        iVar2 = 0xc5;
        goto LAB_001dd3ec;
      }
      iVar2 = BN_num_bits(r);
      iVar1 = FUN_001a46c4(r);
      iVar1 = iVar1 + 2;
      lVar6 = FUN_001a57d8(a,iVar1);
      if ((lVar6 == 0) || (lVar6 = FUN_001a57d8(r_00,iVar1), lVar6 == 0)) {
        iVar2 = 0xd3;
      }
      else {
        pBVar7 = BN_copy(a,param_3);
        if (pBVar7 != (BIGNUM *)0x0) {
          BN_set_flags(a,4);
          iVar3 = BN_num_bits(a);
          if (((iVar2 < iVar3) || (iVar3 = BN_is_negative(a), iVar3 != 0)) &&
             (iVar3 = BN_nnmod(a,a,r,param_5), iVar3 == 0)) {
            iVar2 = 0xe4;
LAB_001dd3ec:
            iVar3 = 3;
          }
          else {
            iVar3 = BN_add(r_00,a,r);
            if (iVar3 == 0) {
              iVar2 = 0xea;
              goto LAB_001dd3ec;
            }
            BN_set_flags(r_00,4);
            iVar3 = BN_add(a,r_00,r);
            if (iVar3 == 0) {
              iVar2 = 0xef;
              goto LAB_001dd3ec;
            }
            iVar3 = BN_is_bit_set(r_00,iVar2);
            BN_consttime_swap((long)iVar3,a,r_00,iVar1);
            uVar4 = FUN_001a46c4(*(undefined8 *)(param_1 + 0x40));
            lVar6 = FUN_001a57d8(*(undefined8 *)(dst_00 + 0x10),uVar4);
            if (((((lVar6 == 0) ||
                  (lVar6 = FUN_001a57d8(*(undefined8 *)(dst_00 + 0x18),uVar4), lVar6 == 0)) ||
                 ((lVar6 = FUN_001a57d8(*(undefined8 *)(dst_00 + 0x20),uVar4), lVar6 == 0 ||
                  ((lVar6 = FUN_001a57d8(*(undefined8 *)(param_2 + 0x10),uVar4), lVar6 == 0 ||
                   (lVar6 = FUN_001a57d8(*(undefined8 *)(param_2 + 0x18),uVar4), lVar6 == 0)))))) ||
                (lVar6 = FUN_001a57d8(*(undefined8 *)(param_2 + 0x20),uVar4), lVar6 == 0)) ||
               (((lVar6 = FUN_001a57d8(*(undefined8 *)(dst + 0x10),uVar4), lVar6 == 0 ||
                 (lVar6 = FUN_001a57d8(*(undefined8 *)(dst + 0x18),uVar4), lVar6 == 0)) ||
                (lVar6 = FUN_001a57d8(*(undefined8 *)(dst + 0x20),uVar4), lVar6 == 0)))) {
              iVar2 = 0x103;
              goto LAB_001dd438;
            }
            iVar1 = FUN_001dd0cc(param_1,dst,param_5);
            if (iVar1 != 0) {
              if (*(code **)(*(long *)param_1 + 400) == (code *)0x0) {
                iVar1 = EC_POINT_copy(dst_00,dst);
                if (iVar1 != 0) {
                  iVar1 = EC_POINT_dbl(param_1,param_2,dst_00,param_5);
                  goto LAB_001dd610;
                }
              }
              else {
                iVar1 = (**(code **)(*(long *)param_1 + 400))(param_1,param_2,dst_00,dst,param_5);
LAB_001dd610:
                if (iVar1 != 0) {
                  uVar9 = 1;
                  while (iVar2 = iVar2 + -1, -1 < iVar2) {
                    uVar5 = BN_is_bit_set(a,iVar2);
                    lVar6 = (long)(int)(uVar5 ^ uVar9);
                    BN_consttime_swap(lVar6,*(undefined8 *)(param_2 + 0x10),
                                      *(undefined8 *)(dst_00 + 0x10),uVar4);
                    BN_consttime_swap(lVar6,*(undefined8 *)(param_2 + 0x18),
                                      *(undefined8 *)(dst_00 + 0x18),uVar4);
                    BN_consttime_swap(lVar6,*(undefined8 *)(param_2 + 0x20),
                                      *(undefined8 *)(dst_00 + 0x20),uVar4);
                    uVar9 = (*(uint *)(param_2 + 0x28) ^ *(uint *)(dst_00 + 0x28)) & (uVar5 ^ uVar9)
                    ;
                    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) ^ uVar9;
                    pcVar8 = *(code **)(*(long *)param_1 + 0x198);
                    *(uint *)(dst_00 + 0x28) = *(uint *)(dst_00 + 0x28) ^ uVar9;
                    if (pcVar8 == (code *)0x0) {
                      iVar1 = EC_POINT_add(param_1,dst_00,param_2,dst_00,param_5);
                      if (iVar1 != 0) {
                        iVar1 = EC_POINT_dbl(param_1,param_2,param_2,param_5);
                        goto LAB_001dd7ac;
                      }
LAB_001dd7b0:
                      iVar2 = 0x166;
                      iVar3 = 0xa2;
                      goto LAB_001dd304;
                    }
                    iVar1 = (*pcVar8)(param_1,param_2,dst_00,dst);
LAB_001dd7ac:
                    if (iVar1 == 0) goto LAB_001dd7b0;
                    uVar9 = uVar5;
                  }
                  lVar6 = (long)(int)uVar9;
                  BN_consttime_swap(lVar6,*(undefined8 *)(param_2 + 0x10),
                                    *(undefined8 *)(dst_00 + 0x10),uVar4);
                  BN_consttime_swap(lVar6,*(undefined8 *)(param_2 + 0x18),
                                    *(undefined8 *)(dst_00 + 0x18),uVar4);
                  BN_consttime_swap(lVar6,*(undefined8 *)(param_2 + 0x20),
                                    *(undefined8 *)(dst_00 + 0x20),uVar4);
                  uVar9 = (*(uint *)(param_2 + 0x28) ^ *(uint *)(dst_00 + 0x28)) & uVar9;
                  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) ^ uVar9;
                  pcVar8 = *(code **)(*(long *)param_1 + 0x1a0);
                  *(uint *)(dst_00 + 0x28) = *(uint *)(dst_00 + 0x28) ^ uVar9;
                  if (pcVar8 != (code *)0x0) {
                    iVar1 = (*pcVar8)(param_1,param_2,dst_00,dst,param_5);
                    if (iVar1 == 0) {
                      iVar2 = 0x175;
                      iVar3 = 0x88;
                      goto LAB_001dd304;
                    }
                  }
                  iVar1 = 1;
                  goto LAB_001dd2b0;
                }
              }
              iVar2 = 0x116;
              iVar3 = 0x99;
              goto LAB_001dd304;
            }
            iVar2 = 0x110;
            iVar3 = 0xa3;
          }
          iVar1 = 0;
          ERR_put_error(0x10,0x11c,iVar3,"crypto/ec/ec_mult.c",iVar2);
          goto LAB_001dd2b0;
        }
        iVar2 = 0xd8;
      }
LAB_001dd438:
      iVar3 = 3;
    }
  }
LAB_001dd304:
  iVar1 = 0;
  ERR_put_error(0x10,0x11c,iVar3,"crypto/ec/ec_mult.c",iVar2);
LAB_001dd2b0:
  EC_POINT_free(dst);
  EC_POINT_free(dst_00);
  BN_CTX_end(param_5);
  return iVar1;
}

