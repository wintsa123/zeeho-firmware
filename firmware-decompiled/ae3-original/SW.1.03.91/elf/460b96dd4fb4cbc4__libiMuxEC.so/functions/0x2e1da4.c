// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_set_word 的调用。
// rea decompile_all
// name: FUN_002e1da4
// address: 0x2e1da4
// body: available
// range: 0x2e1da4-0x2e1da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002e1da4(EC_GROUP *param_1,long param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  BIGNUM *pBVar1;
  bool bVar2;
  int iVar3;
  BIGNUM *r;
  BIGNUM *b;
  BIGNUM *r_00;
  BIGNUM *pBVar4;
  code *pcVar5;
  BN_CTX *pBVar6;
  code *pcVar7;
  BIGNUM *pBStack_20;
  EC_POINT *pEStack_10;
  
  iVar3 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar3 != 0) {
    BN_set_word((BIGNUM *)(param_2 + 0x38),0);
    *(undefined4 *)(param_2 + 0x50) = 0;
    return true;
  }
  pcVar5 = *(code **)(*(long *)param_1 + 0x100);
  pcVar7 = *(code **)(*(long *)param_1 + 0x108);
  bVar2 = false;
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(param_4);
    r = BN_CTX_get(param_4);
    b = BN_CTX_get(param_4);
    pBStack_20 = BN_CTX_get(param_4);
    r_00 = BN_CTX_get(param_4);
    if (r_00 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      goto LAB_002e1e74;
    }
    pBVar6 = param_4;
  }
  else {
    BN_CTX_start(param_4);
    r = BN_CTX_get(param_4);
    b = BN_CTX_get(param_4);
    pBStack_20 = BN_CTX_get(param_4);
    r_00 = BN_CTX_get(param_4);
    pBVar6 = (BN_CTX *)0x0;
    if (r_00 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      return false;
    }
  }
  if (*(int *)(param_3 + 0x50) == 0) {
    if (*(int *)(param_1 + 200) == 0) {
      iVar3 = (*pcVar7)(param_1,r,param_3 + 8,param_4);
      if ((((iVar3 != 0) &&
           (iVar3 = BN_mod_lshift1_quick(b,r,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0)) &&
          ((iVar3 = BN_mod_add_quick(r,r,b,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0 &&
           ((iVar3 = (*pcVar7)(param_1,b,param_3 + 0x38,param_4), iVar3 != 0 &&
            (iVar3 = (*pcVar7)(param_1,b,b,param_4), iVar3 != 0)))))) &&
         (iVar3 = (*pcVar5)(param_1,b,b,param_1 + 0x98,param_4), iVar3 != 0)) {
        iVar3 = BN_mod_add_quick(b,b,r,(BIGNUM *)(param_1 + 0x68));
        goto joined_r0x002e21c8;
      }
    }
    else {
      iVar3 = (*pcVar7)(param_1,b,param_3 + 0x38,param_4);
      if (iVar3 != 0) {
        iVar3 = BN_mod_add_quick(r,(BIGNUM *)(param_3 + 8),b,(BIGNUM *)(param_1 + 0x68));
        if ((((iVar3 != 0) &&
             (iVar3 = BN_mod_sub_quick(pBStack_20,(BIGNUM *)(param_3 + 8),b,
                                       (BIGNUM *)(param_1 + 0x68)), iVar3 != 0)) &&
            (iVar3 = (*pcVar5)(param_1,b,r,pBStack_20,param_4), iVar3 != 0)) &&
           (iVar3 = BN_mod_lshift1_quick(r,b,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0)) {
          iVar3 = BN_mod_add_quick(b,r,b,(BIGNUM *)(param_1 + 0x68));
          goto joined_r0x002e21c8;
        }
      }
    }
  }
  else {
    iVar3 = (*pcVar7)(param_1,r,param_3 + 8,param_4);
    if (((iVar3 != 0) && (iVar3 = BN_mod_lshift1_quick(b,r,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0))
       && (iVar3 = BN_mod_add_quick(r,r,b,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0)) {
      iVar3 = BN_mod_add_quick(b,r,(BIGNUM *)(param_1 + 0x98),(BIGNUM *)(param_1 + 0x68));
joined_r0x002e21c8:
      if (iVar3 != 0) {
        pEStack_10 = param_3 + 8;
        pBVar1 = (BIGNUM *)(param_3 + 0x20);
        if (*(int *)(param_3 + 0x50) == 0) {
          iVar3 = (*pcVar5)(param_1,r,pBVar1,param_3 + 0x38,param_4);
          if (iVar3 != 0) {
LAB_002e1fdc:
            iVar3 = BN_mod_lshift1_quick((BIGNUM *)(param_2 + 0x38),r,(BIGNUM *)(param_1 + 0x68));
            if (iVar3 != 0) {
              *(undefined4 *)(param_2 + 0x50) = 0;
              iVar3 = (*pcVar7)(param_1,r_00,pBVar1,param_4);
              if (((iVar3 != 0) &&
                  (iVar3 = (*pcVar5)(param_1,pBStack_20,pEStack_10,r_00,param_4), iVar3 != 0)) &&
                 ((iVar3 = BN_mod_lshift_quick(pBStack_20,pBStack_20,2,(BIGNUM *)(param_1 + 0x68)),
                  iVar3 != 0 &&
                  (iVar3 = BN_mod_lshift1_quick(r,pBStack_20,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0
                  )))) {
                pBVar1 = (BIGNUM *)(param_2 + 8);
                iVar3 = (*pcVar7)(param_1,pBVar1,b,param_4);
                if ((((iVar3 != 0) &&
                     (iVar3 = BN_mod_sub_quick(pBVar1,pBVar1,r,(BIGNUM *)(param_1 + 0x68)),
                     iVar3 != 0)) && (iVar3 = (*pcVar7)(param_1,r,r_00,param_4), iVar3 != 0)) &&
                   (((iVar3 = BN_mod_lshift_quick(r_00,r,3,(BIGNUM *)(param_1 + 0x68)), iVar3 != 0
                     && (iVar3 = BN_mod_sub_quick(r,pBStack_20,pBVar1,(BIGNUM *)(param_1 + 0x68)),
                        iVar3 != 0)) && (iVar3 = (*pcVar5)(param_1,r,b,r,param_4), iVar3 != 0)))) {
                  iVar3 = BN_mod_sub_quick((BIGNUM *)(param_2 + 0x20),r,r_00,
                                           (BIGNUM *)(param_1 + 0x68));
                  bVar2 = iVar3 != 0;
                }
              }
            }
          }
        }
        else {
          pBVar4 = BN_copy(r,pBVar1);
          if (pBVar4 != (BIGNUM *)0x0) goto LAB_002e1fdc;
        }
      }
    }
  }
  BN_CTX_end(param_4);
  param_4 = pBVar6;
  if (pBVar6 == (BN_CTX *)0x0) {
    return bVar2;
  }
LAB_002e1e74:
  BN_CTX_free(param_4);
  return bVar2;
}

