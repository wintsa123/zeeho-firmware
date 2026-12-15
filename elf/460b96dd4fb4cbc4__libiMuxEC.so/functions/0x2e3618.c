// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: ec_GFp_simple_points_make_affine
// address: 0x2e3618
// body: available
// range: 0x2e3618-0x2e3b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ec_GFp_simple_points_make_affine(long *param_1,long param_2,long *param_3,BN_CTX *param_4)

{
  long *plVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  undefined8 *ptr;
  BIGNUM *pBVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  BN_CTX *local_10;
  long local_8;
  
  if (param_2 == 0) {
    return 1;
  }
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(param_4);
    pBVar3 = BN_CTX_get(param_4);
    pBVar4 = BN_CTX_get(param_4);
    if (pBVar3 == (BIGNUM *)0x0 || pBVar4 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
LAB_002e3768:
      BN_CTX_free(param_4);
      return 0;
    }
    ptr = CRYPTO_malloc((int)param_2 << 3,"ecp_smpl.c",0x4f9);
    if (ptr == (undefined8 *)0x0) {
      BN_CTX_end(param_4);
      goto LAB_002e3768;
    }
    local_10 = param_4;
  }
  else {
    BN_CTX_start(param_4);
    pBVar3 = BN_CTX_get(param_4);
    pBVar4 = BN_CTX_get(param_4);
    if (pBVar4 == (BIGNUM *)0x0 || pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      return 0;
    }
    ptr = CRYPTO_malloc((int)param_2 << 3,"ecp_smpl.c",0x4f9);
    if (ptr == (undefined8 *)0x0) {
      BN_CTX_end(param_4);
      return 0;
    }
    local_10 = (BN_CTX *)0x0;
  }
  lVar6 = 0;
  while( true ) {
    pBVar5 = BN_new();
    ptr[lVar6] = pBVar5;
    lVar9 = lVar6 + 1;
    if (pBVar5 == (BIGNUM *)0x0) break;
    if (param_2 == lVar9) {
      pBVar5 = (BIGNUM *)*ptr;
      if (*(int *)(*param_3 + 0x40) == 0) {
        if (*(code **)(*param_1 + 0x128) == (code *)0x0) {
          iVar2 = BN_set_word(pBVar5,1);
        }
        else {
          iVar2 = (**(code **)(*param_1 + 0x128))(param_1,pBVar5,param_4);
        }
        if (iVar2 == 0) break;
      }
      else {
        pBVar5 = BN_copy(pBVar5,(BIGNUM *)(*param_3 + 0x38));
        if (pBVar5 == (BIGNUM *)0x0) break;
      }
      local_8 = lVar9 * 8;
      lVar10 = 8;
      if (lVar9 != 1) goto LAB_002e3830;
      local_8 = 8;
      goto LAB_002e38bc;
    }
    lVar6 = lVar9;
  }
  goto LAB_002e36c4;
LAB_002e3830:
  do {
    lVar9 = lVar10 + 8;
    pBVar5 = *(BIGNUM **)((long)ptr + lVar10 + -8);
    if (*(int *)(*(long *)((long)param_3 + lVar10) + 0x40) == 0) {
      pBVar5 = BN_copy(*(BIGNUM **)((long)ptr + lVar10),pBVar5);
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_002e36c4;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x100))
                        (param_1,*(BIGNUM **)((long)ptr + lVar10),pBVar5,
                         *(long *)((long)param_3 + lVar10) + 0x38,param_4);
      if (iVar2 == 0) goto LAB_002e36c4;
    }
    lVar10 = lVar9;
  } while (local_8 != lVar9);
LAB_002e38bc:
  lVar9 = (long)ptr + local_8;
  pBVar5 = BN_mod_inverse(pBVar3,*(BIGNUM **)(lVar9 + -8),(BIGNUM *)(param_1 + 0xd),param_4);
  if (pBVar5 == (BIGNUM *)0x0) {
    uVar7 = 0;
    ERR_put_error(0x10,0x89,3,"ecp_smpl.c",0x525);
    goto LAB_002e36c8;
  }
  if ((*(code **)(*param_1 + 0x118) == (code *)0x0) ||
     ((iVar2 = (**(code **)(*param_1 + 0x118))(param_1,pBVar3,pBVar3,param_4), iVar2 != 0 &&
      (iVar2 = (**(code **)(*param_1 + 0x118))(param_1,pBVar3,pBVar3,param_4), iVar2 != 0)))) {
    for (; lVar6 != 0; lVar6 = lVar6 + -1) {
      if ((*(int *)(param_3[lVar6] + 0x40) != 0) &&
         (((iVar2 = (**(code **)(*param_1 + 0x100))
                              (param_1,pBVar4,*(undefined8 *)(lVar9 + -0x10),pBVar3,param_4),
           iVar2 == 0 ||
           (iVar2 = (**(code **)(*param_1 + 0x100))
                              (param_1,pBVar3,pBVar3,param_3[lVar6] + 0x38,param_4), iVar2 == 0)) ||
          (pBVar5 = BN_copy((BIGNUM *)(param_3[lVar6] + 0x38),pBVar4), pBVar5 == (BIGNUM *)0x0))))
      goto LAB_002e36c4;
      lVar9 = lVar9 + -8;
    }
    iVar2 = 0;
    if (*(int *)(*param_3 + 0x40) != 0) {
      pBVar4 = BN_copy((BIGNUM *)(*param_3 + 0x38),pBVar3);
      if (pBVar4 == (BIGNUM *)0x0) goto LAB_002e36c4;
      iVar2 = *(int *)(*param_3 + 0x40);
    }
    plVar1 = param_3;
    while( true ) {
      plVar8 = plVar1 + 1;
      lVar6 = *plVar1;
      if (iVar2 != 0) {
        pBVar4 = (BIGNUM *)(lVar6 + 0x38);
        iVar2 = (**(code **)(*param_1 + 0x108))(param_1,pBVar3,pBVar4,param_4);
        if (((iVar2 == 0) ||
            (iVar2 = (**(code **)(*param_1 + 0x100))(param_1,lVar6 + 8,lVar6 + 8,pBVar3,param_4),
            iVar2 == 0)) ||
           ((iVar2 = (**(code **)(*param_1 + 0x100))(param_1,pBVar3,pBVar3,pBVar4,param_4),
            iVar2 == 0 ||
            (iVar2 = (**(code **)(*param_1 + 0x100))
                               (param_1,lVar6 + 0x20,lVar6 + 0x20,pBVar3,param_4), iVar2 == 0))))
        goto LAB_002e36c4;
        if (*(code **)(*param_1 + 0x128) == (code *)0x0) {
          iVar2 = BN_set_word(pBVar4,1);
        }
        else {
          iVar2 = (**(code **)(*param_1 + 0x128))(param_1,pBVar4,param_4);
        }
        if (iVar2 == 0) goto LAB_002e36c4;
        *(undefined4 *)(lVar6 + 0x50) = 1;
      }
      if ((long *)((long)param_3 + local_8) == plVar8) break;
      iVar2 = *(int *)(*plVar8 + 0x40);
      plVar1 = plVar8;
    }
    uVar7 = 1;
    goto LAB_002e36c8;
  }
LAB_002e36c4:
  uVar7 = 0;
LAB_002e36c8:
  BN_CTX_end(param_4);
  if (local_10 != (BN_CTX *)0x0) {
    BN_CTX_free(local_10);
  }
  lVar6 = 0;
  pBVar3 = (BIGNUM *)*ptr;
  while (pBVar3 != (BIGNUM *)0x0) {
    lVar6 = lVar6 + 1;
    BN_clear_free(pBVar3);
    if (param_2 == lVar6) break;
    pBVar3 = (BIGNUM *)ptr[lVar6];
  }
  CRYPTO_free(ptr);
  return uVar7;
}

