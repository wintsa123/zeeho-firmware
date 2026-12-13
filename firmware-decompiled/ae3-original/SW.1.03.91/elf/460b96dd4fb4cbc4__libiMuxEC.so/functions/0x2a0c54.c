// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、EC_POINT_copy 的调用。
// rea decompile_all
// name: FUN_002a0c54
// address: 0x2a0c54
// body: available
// range: 0x2a0c54-0x2a0c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002a0c54(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,EC_POINT *param_4,
                 BN_CTX *param_5)

{
  bool bVar1;
  int iVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BN_CTX *pBVar5;
  BIGNUM *pBStack_28;
  BIGNUM *pBStack_20;
  BIGNUM *pBStack_18;
  BIGNUM *pBStack_10;
  BIGNUM *pBStack_8;
  
  iVar2 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar2 != 0) {
LAB_002a0d78:
    iVar2 = EC_POINT_copy(param_2,param_4);
    return iVar2 != 0;
  }
  iVar2 = EC_POINT_is_at_infinity(param_1,param_4);
  if (iVar2 != 0) {
    param_4 = param_3;
    goto LAB_002a0d78;
  }
  bVar1 = false;
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_5);
    a = BN_CTX_get(param_5);
    pBStack_28 = BN_CTX_get(param_5);
    a_00 = BN_CTX_get(param_5);
    pBStack_20 = BN_CTX_get(param_5);
    pBStack_10 = BN_CTX_get(param_5);
    pBStack_8 = BN_CTX_get(param_5);
    pBStack_18 = BN_CTX_get(param_5);
    pBVar3 = BN_CTX_get(param_5);
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      goto LAB_002a0d4c;
    }
    pBVar5 = param_5;
  }
  else {
    BN_CTX_start(param_5);
    a = BN_CTX_get(param_5);
    pBStack_28 = BN_CTX_get(param_5);
    a_00 = BN_CTX_get(param_5);
    pBStack_20 = BN_CTX_get(param_5);
    pBStack_10 = BN_CTX_get(param_5);
    pBStack_8 = BN_CTX_get(param_5);
    pBStack_18 = BN_CTX_get(param_5);
    pBVar3 = BN_CTX_get(param_5);
    pBVar5 = (BN_CTX *)0x0;
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      return false;
    }
  }
  if (*(int *)(param_3 + 0x50) == 0) {
    iVar2 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_3,a,pBStack_28,param_5);
    if (iVar2 != 0) goto LAB_002a0dbc;
  }
  else {
    pBVar4 = BN_copy(a,(BIGNUM *)(param_3 + 8));
    if ((pBVar4 != (BIGNUM *)0x0) &&
       (pBVar4 = BN_copy(pBStack_28,(BIGNUM *)(param_3 + 0x20)), pBVar4 != (BIGNUM *)0x0)) {
LAB_002a0dbc:
      if (*(int *)(param_4 + 0x50) == 0) {
        iVar2 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_4,a_00,pBStack_20,param_5);
        if (iVar2 != 0) {
LAB_002a0de0:
          iVar2 = BN_ucmp(a,a_00);
          if (iVar2 == 0) {
            iVar2 = BN_ucmp(pBStack_28,pBStack_20);
            if ((iVar2 == 0) && (a_00->top != 0)) {
              iVar2 = (**(code **)(*(long *)param_1 + 0x110))
                                (param_1,pBStack_18,pBStack_20,a_00,param_5);
              if ((((iVar2 != 0) && (iVar2 = BN_GF2m_add(pBStack_18,pBStack_18,a_00), iVar2 != 0))
                  && (iVar2 = (**(code **)(*(long *)param_1 + 0x108))
                                        (param_1,pBStack_10,pBStack_18,param_5), iVar2 != 0)) &&
                 (iVar2 = BN_GF2m_add(pBStack_10,pBStack_10,pBStack_18), iVar2 != 0)) {
                iVar2 = BN_GF2m_add(pBStack_10,pBStack_10,param_1 + 0x98);
                goto joined_r0x002a1058;
              }
            }
            else {
              iVar2 = EC_POINT_set_to_infinity(param_1,param_2);
              bVar1 = iVar2 != 0;
            }
          }
          else {
            iVar2 = BN_GF2m_add(pBVar3,a,a_00);
            if ((((iVar2 != 0) &&
                 (iVar2 = BN_GF2m_add(pBStack_18,pBStack_28,pBStack_20), iVar2 != 0)) &&
                ((iVar2 = (**(code **)(*(long *)param_1 + 0x110))
                                    (param_1,pBStack_18,pBStack_18,pBVar3,param_5), iVar2 != 0 &&
                 ((iVar2 = (**(code **)(*(long *)param_1 + 0x108))
                                     (param_1,pBStack_10,pBStack_18,param_5), iVar2 != 0 &&
                  (iVar2 = BN_GF2m_add(pBStack_10,pBStack_10,param_1 + 0x98), iVar2 != 0)))))) &&
               (iVar2 = BN_GF2m_add(pBStack_10,pBStack_10,pBStack_18), iVar2 != 0)) {
              iVar2 = BN_GF2m_add(pBStack_10,pBStack_10,pBVar3);
joined_r0x002a1058:
              if ((((iVar2 != 0) && (iVar2 = BN_GF2m_add(pBStack_8,a_00,pBStack_10), iVar2 != 0)) &&
                  (iVar2 = (**(code **)(*(long *)param_1 + 0x100))
                                     (param_1,pBStack_8,pBStack_8,pBStack_18,param_5), iVar2 != 0))
                 && ((iVar2 = BN_GF2m_add(pBStack_8,pBStack_8,pBStack_10), iVar2 != 0 &&
                     (iVar2 = BN_GF2m_add(pBStack_8,pBStack_8,pBStack_20), iVar2 != 0)))) {
                iVar2 = EC_POINT_set_affine_coordinates_GF2m
                                  (param_1,param_2,pBStack_10,pBStack_8,param_5);
                bVar1 = iVar2 != 0;
              }
            }
          }
        }
      }
      else {
        pBVar4 = BN_copy(a_00,(BIGNUM *)(param_4 + 8));
        if ((pBVar4 != (BIGNUM *)0x0) &&
           (pBVar4 = BN_copy(pBStack_20,(BIGNUM *)(param_4 + 0x20)), pBVar4 != (BIGNUM *)0x0))
        goto LAB_002a0de0;
      }
    }
  }
  BN_CTX_end(param_5);
  param_5 = pBVar5;
  if (pBVar5 == (BN_CTX *)0x0) {
    return bVar1;
  }
LAB_002a0d4c:
  BN_CTX_free(param_5);
  return bVar1;
}

