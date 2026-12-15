// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_0020d178
// address: 0x20d178
// body: available
// range: 0x20d178-0x20d5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0020d178(long *param_1,long param_2,long *param_3,BN_CTX *param_4)

{
  long *plVar1;
  int iVar2;
  BIGNUM *ret;
  BIGNUM *pBVar3;
  undefined8 *ptr;
  BIGNUM *pBVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  BN_CTX *local_10;
  
  if (param_2 == 0) {
    return 1;
  }
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return 0;
    }
    local_10 = param_4;
  }
  else {
    local_10 = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_4);
  ret = BN_CTX_get(param_4);
  pBVar3 = BN_CTX_get(param_4);
  if (pBVar3 != (BIGNUM *)0x0) {
    ptr = CRYPTO_malloc((int)(param_2 * 8),"crypto/ec/ecp_smpl.c",0x4c9);
    if (ptr != (undefined8 *)0x0) {
      lVar5 = 0;
      while( true ) {
        pBVar4 = BN_new();
        ptr[lVar5] = pBVar4;
        if (pBVar4 == (BIGNUM *)0x0) break;
        if (param_2 == lVar5 + 1) {
          iVar2 = BN_is_zero(*(undefined8 *)(*param_3 + 0x20));
          if (iVar2 == 0) {
            pBVar4 = BN_copy((BIGNUM *)*ptr,*(BIGNUM **)(*param_3 + 0x20));
            uVar7 = 0;
            if (pBVar4 == (BIGNUM *)0x0) goto LAB_0020d2c8;
          }
          else {
            if (*(code **)(*param_1 + 0x130) == (code *)0x0) {
              iVar2 = BN_set_word((BIGNUM *)*ptr,1);
            }
            else {
              iVar2 = (**(code **)(*param_1 + 0x130))(param_1,(BIGNUM *)*ptr,param_4);
            }
            uVar7 = 0;
            if (iVar2 == 0) goto LAB_0020d2c8;
          }
          lVar6 = 8;
          goto LAB_0020d24c;
        }
        lVar5 = lVar5 + 1;
      }
      goto LAB_0020d390;
    }
  }
  uVar7 = 0;
  ptr = (undefined8 *)0x0;
LAB_0020d2c8:
  BN_CTX_end(param_4);
  BN_CTX_free(local_10);
  if (ptr != (undefined8 *)0x0) {
    lVar5 = 0;
    do {
      if ((BIGNUM *)ptr[lVar5] == (BIGNUM *)0x0) break;
      BN_clear_free((BIGNUM *)ptr[lVar5]);
      lVar5 = lVar5 + 1;
    } while (param_2 != lVar5);
    CRYPTO_free(ptr);
  }
  return uVar7;
LAB_0020d24c:
  if (param_2 * 8 == lVar6) goto code_r0x0020d254;
  iVar2 = BN_is_zero(*(undefined8 *)(*(long *)((long)param_3 + lVar6) + 0x20));
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*param_1 + 0x108))
                      (param_1,*(undefined8 *)((long)ptr + lVar6),
                       *(undefined8 *)((long)ptr + lVar6 + -8),
                       *(undefined8 *)(*(long *)((long)param_3 + lVar6) + 0x20),param_4);
    uVar7 = 0;
    if (iVar2 == 0) goto LAB_0020d2c8;
  }
  else {
    pBVar4 = BN_copy(*(BIGNUM **)((long)ptr + lVar6),*(BIGNUM **)((long)ptr + lVar6 + -8));
    if (pBVar4 == (BIGNUM *)0x0) goto LAB_0020d390;
  }
  lVar6 = lVar6 + 8;
  goto LAB_0020d24c;
code_r0x0020d254:
  pBVar4 = BN_mod_inverse(ret,(BIGNUM *)ptr[param_2 + -1],(BIGNUM *)param_1[8],param_4);
  if (pBVar4 != (BIGNUM *)0x0) {
    if (*(code **)(*param_1 + 0x120) != (code *)0x0) {
      iVar2 = (**(code **)(*param_1 + 0x120))(param_1,ret,ret,param_4);
      uVar7 = 0;
      if (iVar2 == 0) goto LAB_0020d2c8;
      iVar2 = (**(code **)(*param_1 + 0x120))(param_1,ret,ret,param_4);
      uVar7 = 0;
      if (iVar2 == 0) goto LAB_0020d2c8;
    }
    for (; lVar5 != 0; lVar5 = lVar5 + -1) {
      iVar2 = BN_is_zero(*(undefined8 *)(param_3[lVar5] + 0x20));
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*param_1 + 0x108))(param_1,pBVar3,ptr[lVar5 + -1],ret,param_4);
        uVar7 = 0;
        if (iVar2 == 0) goto LAB_0020d2c8;
        iVar2 = (**(code **)(*param_1 + 0x108))
                          (param_1,ret,ret,*(undefined8 *)(param_3[lVar5] + 0x20),param_4);
        uVar7 = 0;
        if (iVar2 == 0) goto LAB_0020d2c8;
        pBVar4 = BN_copy(*(BIGNUM **)(param_3[lVar5] + 0x20),pBVar3);
        if (pBVar4 == (BIGNUM *)0x0) goto LAB_0020d390;
      }
    }
    iVar2 = BN_is_zero(*(undefined8 *)(*param_3 + 0x20));
    if (iVar2 == 0) {
      pBVar3 = BN_copy(*(BIGNUM **)(*param_3 + 0x20),ret);
      uVar7 = 0;
      if (pBVar3 == (BIGNUM *)0x0) goto LAB_0020d2c8;
    }
    plVar1 = (long *)((long)param_3 + lVar6);
    do {
      lVar5 = *param_3;
      iVar2 = BN_is_zero(*(undefined8 *)(lVar5 + 0x20));
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*param_1 + 0x110))(param_1,ret,*(undefined8 *)(lVar5 + 0x20),param_4);
        uVar7 = 0;
        if (iVar2 == 0) goto LAB_0020d2c8;
        iVar2 = (**(code **)(*param_1 + 0x108))
                          (param_1,*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x10),ret,
                           param_4);
        uVar7 = 0;
        if (iVar2 == 0) goto LAB_0020d2c8;
        iVar2 = (**(code **)(*param_1 + 0x108))
                          (param_1,ret,ret,*(undefined8 *)(lVar5 + 0x20),param_4);
        uVar7 = 0;
        if (iVar2 == 0) goto LAB_0020d2c8;
        iVar2 = (**(code **)(*param_1 + 0x108))
                          (param_1,*(undefined8 *)(lVar5 + 0x18),*(undefined8 *)(lVar5 + 0x18),ret,
                           param_4);
        uVar7 = 0;
        if (iVar2 == 0) goto LAB_0020d2c8;
        if (*(code **)(*param_1 + 0x130) == (code *)0x0) {
          iVar2 = BN_set_word(*(BIGNUM **)(lVar5 + 0x20),1);
        }
        else {
          iVar2 = (**(code **)(*param_1 + 0x130))(param_1,*(BIGNUM **)(lVar5 + 0x20),param_4);
        }
        uVar7 = 0;
        if (iVar2 == 0) goto LAB_0020d2c8;
        *(undefined4 *)(lVar5 + 0x28) = 1;
      }
      param_3 = param_3 + 1;
    } while (param_3 != plVar1);
    uVar7 = 1;
    goto LAB_0020d2c8;
  }
  ERR_put_error(0x10,0x89,3,"crypto/ec/ecp_smpl.c",0x4f6);
LAB_0020d390:
  uVar7 = 0;
  goto LAB_0020d2c8;
}

