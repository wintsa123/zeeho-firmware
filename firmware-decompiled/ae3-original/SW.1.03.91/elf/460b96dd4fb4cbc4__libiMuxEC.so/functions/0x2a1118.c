// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_002a1118
// address: 0x2a1118
// body: available
// range: 0x2a1118-0x2a190f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002a1118(EC_GROUP *param_1,EC_POINT *param_2,long *param_3,long param_4,BN_CTX *param_5)

{
  BIGNUM *a;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  BIGNUM *pBVar5;
  BIGNUM *a_00;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  BIGNUM *pBVar9;
  BIGNUM *pBVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  uint local_2c;
  ulong local_8;
  
  BN_CTX_start(param_5);
  pBVar5 = BN_CTX_get(param_5);
  a_00 = BN_CTX_get(param_5);
  if (a_00 != (BIGNUM *)0x0) {
    iVar4 = *(int *)(param_1 + 0x70);
    a = (BIGNUM *)(param_2 + 8);
    if ((iVar4 <= pBVar5->dmax) || (pBVar7 = bn_expand2(pBVar5,iVar4), pBVar7 != (BIGNUM *)0x0)) {
      if (a_00->dmax < iVar4) {
        pBVar7 = bn_expand2(a_00,iVar4);
        if (pBVar7 == (BIGNUM *)0x0) goto LAB_002a11ec;
        iVar3 = *(int *)(param_2 + 0x14);
      }
      else {
        iVar3 = *(int *)(param_2 + 0x14);
      }
      pBVar7 = a;
      if (iVar3 < iVar4) {
        pBVar7 = bn_expand2(a,iVar4);
      }
      if ((pBVar7 != (BIGNUM *)0x0) &&
         ((pBVar7 = (BIGNUM *)(param_2 + 0x20), iVar4 <= *(int *)(param_2 + 0x2c) ||
          (pBVar6 = bn_expand2(pBVar7,iVar4), pBVar6 != (BIGNUM *)0x0)))) {
        pBVar6 = (BIGNUM *)(param_4 + 8);
        iVar3 = BN_GF2m_mod_arr(pBVar5,pBVar6,param_1 + 0x80);
        if ((iVar3 != 0) &&
           (((iVar3 = BN_set_word(a_00,1), iVar3 != 0 &&
             (iVar3 = (**(code **)(*(long *)param_1 + 0x108))(param_1,pBVar7,pBVar5,param_5),
             iVar3 != 0)) &&
            (iVar3 = (**(code **)(*(long *)param_1 + 0x108))(param_1,a,pBVar7,param_5), iVar3 != 0))
           )) {
          iVar3 = BN_GF2m_add(a,a,param_1 + 0xb0);
          if (iVar3 != 0) {
            lVar13 = *param_3;
            uVar2 = (int)param_3[1] - 1;
            uVar12 = (ulong)uVar2;
            uVar2 = *(uint *)(lVar13 + (long)(int)uVar2 * 4);
            if ((int)uVar2 < 0) {
              local_2c = 0x40000000;
            }
            else {
              uVar11 = 0x80000000;
              while ((uVar2 & (uint)(uVar11 >> 1)) == 0) {
                uVar11 = uVar11 >> 1;
              }
              local_2c = (uint)(uVar11 >> 2);
              if (uVar11 >> 2 == 0) {
                uVar12 = (ulong)((int)param_3[1] - 2);
                local_2c = 0x80000000;
              }
            }
            if (-1 < (int)uVar12) {
              local_8 = -(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2;
              while( true ) {
                uVar2 = *(uint *)(lVar13 + local_8);
                do {
                  uVar1 = uVar2 & local_2c;
                  BN_consttime_swap(uVar1,pBVar5,a,iVar4);
                  BN_consttime_swap(uVar1,a_00,pBVar7,iVar4);
                  BN_CTX_start(param_5);
                  pBVar8 = BN_CTX_get(param_5);
                  pBVar9 = BN_CTX_get(param_5);
                  if ((((pBVar9 == (BIGNUM *)0x0) ||
                       (pBVar10 = BN_copy(pBVar8,pBVar6), pBVar10 == (BIGNUM *)0x0)) ||
                      ((iVar3 = (**(code **)(*(long *)param_1 + 0x100))(param_1,a,a,a_00,param_5),
                       iVar3 == 0 ||
                       ((iVar3 = (**(code **)(*(long *)param_1 + 0x100))
                                           (param_1,pBVar7,pBVar7,pBVar5,param_5), iVar3 == 0 ||
                        (iVar3 = (**(code **)(*(long *)param_1 + 0x100))
                                           (param_1,pBVar9,a,pBVar7,param_5), iVar3 == 0)))))) ||
                     ((iVar3 = BN_GF2m_add(pBVar7,pBVar7,a), iVar3 == 0 ||
                      (((iVar3 = (**(code **)(*(long *)param_1 + 0x108))
                                           (param_1,pBVar7,pBVar7,param_5), iVar3 == 0 ||
                        (iVar3 = (**(code **)(*(long *)param_1 + 0x100))
                                           (param_1,a,pBVar7,pBVar8,param_5), iVar3 == 0)) ||
                       (iVar3 = BN_GF2m_add(a,a,pBVar9), iVar3 == 0)))))) goto LAB_002a1400;
                  BN_CTX_end(param_5);
                  BN_CTX_start(param_5);
                  pBVar8 = BN_CTX_get(param_5);
                  if ((((pBVar8 == (BIGNUM *)0x0) ||
                       (iVar3 = (**(code **)(*(long *)param_1 + 0x108))
                                          (param_1,pBVar5,pBVar5,param_5), iVar3 == 0)) ||
                      (((iVar3 = (**(code **)(*(long *)param_1 + 0x108))
                                           (param_1,pBVar8,a_00,param_5), iVar3 == 0 ||
                        ((iVar3 = (**(code **)(*(long *)param_1 + 0x100))
                                            (param_1,a_00,pBVar5,pBVar8,param_5), iVar3 == 0 ||
                         (iVar3 = (**(code **)(*(long *)param_1 + 0x108))
                                            (param_1,pBVar5,pBVar5,param_5), iVar3 == 0)))) ||
                       (iVar3 = (**(code **)(*(long *)param_1 + 0x108))
                                          (param_1,pBVar8,pBVar8,param_5), iVar3 == 0)))) ||
                     ((iVar3 = (**(code **)(*(long *)param_1 + 0x100))
                                         (param_1,pBVar8,param_1 + 0xb0,pBVar8,param_5), iVar3 == 0
                      || (iVar3 = BN_GF2m_add(pBVar5,pBVar5,pBVar8), iVar3 == 0))))
                  goto LAB_002a1400;
                  local_2c = local_2c >> 1;
                  BN_CTX_end(param_5);
                  BN_consttime_swap(uVar1,pBVar5,a,iVar4);
                  BN_consttime_swap(uVar1,a_00,pBVar7,iVar4);
                } while (local_2c != 0);
                if (local_8 == 0) break;
                local_8 = local_8 - 4;
                lVar13 = *param_3;
                local_2c = 0x80000000;
              }
            }
            if (a_00->top == 0) {
              BN_set_word(a,0);
              BN_set_word(pBVar7,0);
              iVar4 = EC_POINT_set_to_infinity(param_1,param_2);
              if (iVar4 != 0) goto LAB_002a164c;
            }
            else {
              param_4 = param_4 + 0x20;
              if (*(int *)(param_2 + 0x28) == 0) {
                pBVar5 = BN_copy(a,pBVar6);
                if ((pBVar5 == (BIGNUM *)0x0) ||
                   (iVar4 = BN_GF2m_add(pBVar7,pBVar6,param_4), iVar4 == 0)) goto LAB_002a11ec;
              }
              else {
                BN_CTX_start(param_5);
                pBVar8 = BN_CTX_get(param_5);
                pBVar9 = BN_CTX_get(param_5);
                pBVar10 = BN_CTX_get(param_5);
                if ((((((pBVar10 == (BIGNUM *)0x0) || (iVar4 = BN_set_word(pBVar10,1), iVar4 == 0))
                      || (iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                            (param_1,pBVar8,a_00,pBVar7,param_5), iVar4 == 0)) ||
                     ((iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                         (param_1,a_00,a_00,pBVar6,param_5), iVar4 == 0 ||
                      (iVar4 = BN_GF2m_add(a_00,a_00,pBVar5), iVar4 == 0)))) ||
                    ((iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                        (param_1,pBVar7,pBVar7,pBVar6,param_5), iVar4 == 0 ||
                     ((iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                         (param_1,pBVar5,pBVar7,pBVar5,param_5), iVar4 == 0 ||
                      (iVar4 = BN_GF2m_add(pBVar7,pBVar7,a), iVar4 == 0)))))) ||
                   (((iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                        (param_1,pBVar7,pBVar7,a_00,param_5), iVar4 == 0 ||
                     (((((iVar4 = (**(code **)(*(long *)param_1 + 0x108))
                                            (param_1,pBVar9,pBVar6,param_5), iVar4 == 0 ||
                         (iVar4 = BN_GF2m_add(pBVar9,pBVar9,param_4), iVar4 == 0)) ||
                        (iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                           (param_1,pBVar9,pBVar9,pBVar8,param_5), iVar4 == 0)) ||
                       (((iVar4 = BN_GF2m_add(pBVar9,pBVar9,pBVar7), iVar4 == 0 ||
                         (iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                            (param_1,pBVar8,pBVar8,pBVar6,param_5), iVar4 == 0)) ||
                        ((iVar4 = (**(code **)(*(long *)param_1 + 0x110))
                                            (param_1,pBVar8,pBVar10,pBVar8,param_5), iVar4 == 0 ||
                         ((iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                             (param_1,pBVar9,pBVar8,pBVar9,param_5), iVar4 == 0 ||
                          (iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                             (param_1,a,pBVar5,pBVar8,param_5), iVar4 == 0))))))))
                      || (iVar4 = BN_GF2m_add(pBVar7,a,pBVar6), iVar4 == 0)))) ||
                    ((iVar4 = (**(code **)(*(long *)param_1 + 0x100))
                                        (param_1,pBVar7,pBVar7,pBVar9,param_5), iVar4 == 0 ||
                     (iVar4 = BN_GF2m_add(pBVar7,pBVar7,param_4), iVar4 == 0)))))) {
LAB_002a1400:
                  uVar14 = 0;
                  BN_CTX_end(param_5);
                  goto LAB_002a11f0;
                }
                BN_CTX_end(param_5);
              }
              iVar4 = BN_set_word((BIGNUM *)(param_2 + 0x38),1);
              if (iVar4 != 0) {
                *(undefined4 *)(param_2 + 0x50) = 1;
LAB_002a164c:
                BN_set_negative(a,0);
                uVar14 = 1;
                BN_set_negative(pBVar7,0);
                goto LAB_002a11f0;
              }
            }
          }
        }
      }
    }
  }
LAB_002a11ec:
  uVar14 = 0;
LAB_002a11f0:
  BN_CTX_end(param_5);
  return uVar14;
}

