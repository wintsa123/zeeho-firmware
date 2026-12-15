// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_0022ee34
// address: 0x22ee34
// body: available
// range: 0x22ee34-0x22ee37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0022ee34(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,EC_POINT *param_4,BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  EC_POINT *dst;
  BIGNUM *pBVar5;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar6;
  BN_CTX *c;
  undefined8 uVar7;
  uint uVar8;
  
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return 0;
    }
    c = param_5;
  }
  else {
    c = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_5);
  dst = EC_POINT_new(param_1);
  if (dst != (EC_POINT *)0x0) {
    if (param_4 == (EC_POINT *)0x0) {
      iVar1 = EC_POINT_copy(dst,*(EC_POINT **)(param_1 + 8));
    }
    else {
      iVar1 = EC_POINT_copy(dst,param_4);
    }
    if (iVar1 != 0) {
      *(uint *)(dst + 0x1c) = *(uint *)(dst + 0x1c) | 4;
      *(uint *)(dst + 0x34) = *(uint *)(dst + 0x34) | 4;
      *(uint *)(dst + 0x4c) = *(uint *)(dst + 0x4c) | 4;
      pBVar5 = BN_CTX_get(param_5);
      a = BN_CTX_get(param_5);
      a_00 = BN_CTX_get(param_5);
      if ((a_00 != (BIGNUM *)0x0) &&
         (iVar1 = BN_mul(pBVar5,(BIGNUM *)(param_1 + 0x10),(BIGNUM *)(param_1 + 0x28),param_5),
         iVar1 != 0)) {
        iVar2 = BN_num_bits(pBVar5);
        iVar1 = pBVar5->top;
        if (((iVar1 + 1 < a_00->dmax) ||
            (pBVar6 = bn_expand2(a_00,iVar1 + 2), pBVar6 != (BIGNUM *)0x0)) &&
           (((iVar1 + 1 < a->dmax || (pBVar6 = bn_expand2(a,iVar1 + 2), pBVar6 != (BIGNUM *)0x0)) &&
            (pBVar6 = BN_copy(a_00,param_3), pBVar6 != (BIGNUM *)0x0)))) {
          a_00->flags = a_00->flags | 4;
          iVar3 = BN_num_bits(a_00);
          if ((((iVar3 <= iVar2) && (a_00->neg == 0)) ||
              (iVar3 = BN_nnmod(a_00,a_00,pBVar5,param_5), iVar3 != 0)) &&
             (iVar3 = BN_add(a,a_00,pBVar5), iVar3 != 0)) {
            a->flags = a->flags | 4;
            iVar3 = BN_add(a_00,a,pBVar5);
            if (iVar3 != 0) {
              iVar3 = BN_is_bit_set(a,iVar2);
              BN_consttime_swap(iVar3,a_00,a,iVar1 + 2);
              iVar1 = *(int *)(param_1 + 0x70);
              if ((((iVar1 <= *(int *)(dst + 0x14)) ||
                   (pBVar5 = bn_expand2((BIGNUM *)(dst + 8),iVar1), pBVar5 != (BIGNUM *)0x0)) &&
                  ((iVar1 <= *(int *)(dst + 0x2c) ||
                   (pBVar5 = bn_expand2((BIGNUM *)(dst + 0x20),iVar1), pBVar5 != (BIGNUM *)0x0))))
                 && (((iVar1 <= *(int *)(dst + 0x44) ||
                      (pBVar5 = bn_expand2((BIGNUM *)(dst + 0x38),iVar1), pBVar5 != (BIGNUM *)0x0))
                     && (((iVar1 <= *(int *)(param_2 + 0x14) ||
                          (pBVar5 = bn_expand2((BIGNUM *)(param_2 + 8),iVar1),
                          pBVar5 != (BIGNUM *)0x0)) &&
                         ((((iVar1 <= *(int *)(param_2 + 0x2c) ||
                            (pBVar5 = bn_expand2((BIGNUM *)(param_2 + 0x20),iVar1),
                            pBVar5 != (BIGNUM *)0x0)) &&
                           ((iVar1 <= *(int *)(param_2 + 0x44) ||
                            (pBVar5 = bn_expand2((BIGNUM *)(param_2 + 0x38),iVar1),
                            pBVar5 != (BIGNUM *)0x0)))) &&
                          (iVar3 = EC_POINT_copy(param_2,dst), iVar3 != 0)))))))) {
                *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 4;
                *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | 4;
                *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 4;
                iVar3 = EC_POINT_dbl(param_1,dst,dst,param_5);
                if (iVar3 != 0) {
                  iVar2 = iVar2 + -1;
                  if (iVar2 < 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar8 = 0;
                    do {
                      uVar4 = BN_is_bit_set(a_00,iVar2);
                      uVar8 = uVar4 ^ uVar8;
                      iVar2 = iVar2 + -1;
                      BN_consttime_swap(uVar8,param_2 + 8,dst + 8,iVar1);
                      BN_consttime_swap(uVar8,param_2 + 0x20,dst + 0x20,iVar1);
                      BN_consttime_swap(uVar8,param_2 + 0x38,dst + 0x38,iVar1);
                      uVar8 = (*(uint *)(param_2 + 0x50) ^ *(uint *)(dst + 0x50)) & uVar8;
                      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) ^ uVar8;
                      *(uint *)(dst + 0x50) = *(uint *)(dst + 0x50) ^ uVar8;
                      iVar3 = EC_POINT_add(param_1,dst,param_2,dst,param_5);
                      if ((iVar3 == 0) ||
                         (iVar3 = EC_POINT_dbl(param_1,param_2,param_2,param_5), iVar3 == 0))
                      goto LAB_0022ef88;
                      uVar8 = uVar4;
                    } while (iVar2 != -1);
                  }
                  uVar7 = 1;
                  BN_consttime_swap(uVar4,param_2 + 8,dst + 8,iVar1);
                  BN_consttime_swap(uVar4,param_2 + 0x20,dst + 0x20,iVar1);
                  BN_consttime_swap(uVar4,param_2 + 0x38,dst + 0x38,iVar1);
                  uVar4 = (*(uint *)(param_2 + 0x50) ^ *(uint *)(dst + 0x50)) & uVar4;
                  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) ^ uVar4;
                  *(uint *)(dst + 0x50) = *(uint *)(dst + 0x50) ^ uVar4;
                  goto LAB_0022ef8c;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0022ef88:
  uVar7 = 0;
LAB_0022ef8c:
  EC_POINT_clear_free(dst);
  BN_CTX_end(param_5);
  BN_CTX_free(c);
  return uVar7;
}

