// 功能：功能未能确认；可见对 ERR_put_error、EC_EX_DATA_free_all_data 的调用。
// rea decompile_all
// name: FUN_0022d71c
// address: 0x22d71c
// body: available
// range: 0x22d71c-0x22d71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022d71c(EC_GROUP *param_1,EC_GROUP *param_2)

{
  int iVar1;
  EC_POINT *point;
  BIGNUM *pBVar2;
  void *pvVar3;
  BN_MONT_CTX *to;
  EC_POINT *src;
  long lVar4;
  BN_MONT_CTX *pBVar5;
  long *plVar6;
  undefined8 uVar7;
  
  if (*(long *)(*(long *)param_1 + 0x20) == 0) {
    ERR_put_error(0x10,0x6a,0x42,"ec_lib.c",0xb4);
    return 0;
  }
  if (*(long *)param_1 != *(long *)param_2) {
    ERR_put_error(0x10,0x6a,0x65,"ec_lib.c",0xb8);
    return 0;
  }
  if (param_1 == param_2) {
    return 1;
  }
  EC_EX_DATA_free_all_data(param_1 + 0x60);
  for (plVar6 = *(long **)(param_2 + 0x60); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    lVar4 = (*(code *)plVar6[2])(plVar6[1]);
    if (lVar4 == 0) {
      return 0;
    }
    iVar1 = EC_EX_DATA_set_data(param_1 + 0x60,lVar4,plVar6[2],plVar6[3],plVar6[4]);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((*(int *)(param_2 + 0x44) < 0) &&
     (pBVar5 = *(BN_MONT_CTX **)(param_2 + 0xe8), pBVar5 != (BN_MONT_CTX *)0x0)) {
    to = *(BN_MONT_CTX **)(param_1 + 0xe8);
    if (to == (BN_MONT_CTX *)0x0) {
      to = BN_MONT_CTX_new();
      *(BN_MONT_CTX **)(param_1 + 0xe8) = to;
      if (to == (BN_MONT_CTX *)0x0) {
        return 0;
      }
      pBVar5 = *(BN_MONT_CTX **)(param_2 + 0xe8);
    }
    pBVar5 = BN_MONT_CTX_copy(to,pBVar5);
    if (pBVar5 == (BN_MONT_CTX *)0x0) {
      return 0;
    }
  }
  else if ((*(int *)(param_1 + 0x44) < 0) &&
          (*(BN_MONT_CTX **)(param_1 + 0xe8) != (BN_MONT_CTX *)0x0)) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0xe8));
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  src = *(EC_POINT **)(param_2 + 8);
  point = *(EC_POINT **)(param_1 + 8);
  if (src == (EC_POINT *)0x0) {
    if (point != (EC_POINT *)0x0) {
      EC_POINT_clear_free(point);
      *(undefined8 *)(param_1 + 8) = 0;
    }
  }
  else {
    if (point == (EC_POINT *)0x0) {
      point = EC_POINT_new(param_1);
      *(EC_POINT **)(param_1 + 8) = point;
      if (point == (EC_POINT *)0x0) {
        return 0;
      }
      src = *(EC_POINT **)(param_2 + 8);
    }
    iVar1 = EC_POINT_copy(point,src);
    if (iVar1 == 0) {
      return 0;
    }
  }
  pBVar2 = BN_copy((BIGNUM *)(param_1 + 0x10),(BIGNUM *)(param_2 + 0x10));
  if ((pBVar2 == (BIGNUM *)0x0) ||
     (pBVar2 = BN_copy((BIGNUM *)(param_1 + 0x28),(BIGNUM *)(param_2 + 0x28)),
     pBVar2 == (BIGNUM *)0x0)) {
    return 0;
  }
  uVar7 = *(undefined8 *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar7;
  pvVar3 = *(void **)(param_1 + 0x50);
  if (lVar4 == 0) {
    if (pvVar3 != (void *)0x0) {
      CRYPTO_free(pvVar3);
    }
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  else {
    if (pvVar3 != (void *)0x0) {
      CRYPTO_free(pvVar3);
    }
    pvVar3 = CRYPTO_malloc(*(int *)(param_2 + 0x58),"ec_lib.c",0xf7);
    *(void **)(param_1 + 0x50) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 0;
    }
    memcpy(pvVar3,*(void **)(param_2 + 0x50),*(size_t *)(param_2 + 0x58));
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  }
                    /* WARNING: Could not recover jumptable at 0x0022d8e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar7 = (**(code **)(*(long *)param_1 + 0x20))(param_1,param_2);
  return uVar7;
}

