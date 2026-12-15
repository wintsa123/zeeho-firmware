// 功能：功能未能确认；可见对 EC_POINT_dbl、EC_POINT_is_at_infinity 的调用。
// rea decompile_all
// name: ec_GFp_simple_add
// address: 0x2e2af8
// body: available
// range: 0x2e2af8-0x2e305b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e2d7c to 0x198690 EC_POINT_copy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e2d8c to 0x191110 EC_POINT_dbl (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2e2e20 to 0x198690 EC_POINT_copy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ec_GFp_simple_add(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,EC_POINT *param_4,
                      BN_CTX *param_5)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BN_CTX *c;
  
  if (param_3 == param_4) {
    uVar4 = EC_POINT_dbl(param_1,param_2,param_3,param_5);
    return uVar4;
  }
  iVar3 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar3 != 0) {
    uVar4 = EC_POINT_copy(param_2,param_4);
    return uVar4;
  }
  iVar3 = EC_POINT_is_at_infinity(param_1,param_4);
  if (iVar3 != 0) {
    uVar4 = EC_POINT_copy(param_2,param_3);
    return uVar4;
  }
  c = (BN_CTX *)0x0;
  pcVar1 = *(code **)(*(long *)param_1 + 0x100);
  pcVar2 = *(code **)(*(long *)param_1 + 0x108);
  uVar4 = 0;
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return 0;
    }
    c = param_5;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  a_00 = BN_CTX_get(param_5);
  a_01 = BN_CTX_get(param_5);
  a_02 = BN_CTX_get(param_5);
  a_03 = BN_CTX_get(param_5);
  r = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  if (r_00 != (BIGNUM *)0x0) {
    if (*(int *)(param_4 + 0x50) == 0) {
      iVar3 = (*pcVar2)(param_1,a,param_4 + 0x38,param_5);
      if ((iVar3 != 0) &&
         (((iVar3 = (*pcVar1)(param_1,a_00,param_3 + 8,a,param_5), iVar3 != 0 &&
           (iVar3 = (*pcVar1)(param_1,a,a,param_4 + 0x38,param_5), iVar3 != 0)) &&
          (iVar3 = (*pcVar1)(param_1,a_01,param_3 + 0x20,a,param_5), iVar3 != 0)))) {
LAB_002e2c44:
        if (*(int *)(param_3 + 0x50) == 0) {
          iVar3 = (*pcVar2)(param_1,a,param_3 + 0x38,param_5);
          if (((iVar3 != 0) &&
              ((iVar3 = (*pcVar1)(param_1,a_02,param_4 + 8,a,param_5), iVar3 != 0 &&
               (iVar3 = (*pcVar1)(param_1,a,a,param_3 + 0x38,param_5), iVar3 != 0)))) &&
             (iVar3 = (*pcVar1)(param_1,a_03,param_4 + 0x20,a,param_5), iVar3 != 0)) {
LAB_002e2cc0:
            pBVar5 = (BIGNUM *)(param_1 + 0x68);
            iVar3 = BN_mod_sub_quick(r,a_00,a_02,pBVar5);
            if ((iVar3 != 0) && (iVar3 = BN_mod_sub_quick(r_00,a_01,a_03,pBVar5), iVar3 != 0)) {
              if (r->top == 0) {
                if (r_00->top == 0) {
                  BN_CTX_end(param_5);
                  uVar4 = EC_POINT_dbl(param_1,param_2,param_3,param_5);
                  goto joined_r0x002e2ddc;
                }
                uVar4 = 1;
                BN_set_word((BIGNUM *)(param_2 + 0x38),0);
                *(undefined4 *)(param_2 + 0x50) = 0;
              }
              else {
                iVar3 = BN_mod_add_quick(a_00,a_00,a_02,pBVar5);
                if ((iVar3 != 0) && (iVar3 = BN_mod_add_quick(a_01,a_01,a_03,pBVar5), iVar3 != 0)) {
                  if (*(int *)(param_3 + 0x50) == 0) {
                    pBVar6 = (BIGNUM *)(param_3 + 0x38);
                    if (*(int *)(param_4 + 0x50) != 0) goto LAB_002e2ecc;
                    iVar3 = (*pcVar1)(param_1,a,pBVar6,param_4 + 0x38,param_5);
                    if (iVar3 == 0) goto LAB_002e2dd4;
LAB_002e2ed8:
                    iVar3 = (*pcVar1)(param_1,param_2 + 0x38,a,r,param_5);
                    if (iVar3 == 0) goto LAB_002e2dd4;
                  }
                  else {
                    if (*(int *)(param_4 + 0x50) == 0) {
                      pBVar6 = (BIGNUM *)(param_4 + 0x38);
LAB_002e2ecc:
                      pBVar6 = BN_copy(a,pBVar6);
                      if (pBVar6 == (BIGNUM *)0x0) goto LAB_002e2dd4;
                      goto LAB_002e2ed8;
                    }
                    pBVar6 = BN_copy((BIGNUM *)(param_2 + 0x38),r);
                    if (pBVar6 == (BIGNUM *)0x0) goto LAB_002e2dd4;
                  }
                  *(undefined4 *)(param_2 + 0x50) = 0;
                  iVar3 = (*pcVar2)(param_1,a,r_00,param_5);
                  if (((iVar3 != 0) && (iVar3 = (*pcVar2)(param_1,a_03,r,param_5), iVar3 != 0)) &&
                     (iVar3 = (*pcVar1)(param_1,a_02,a_00,a_03,param_5), iVar3 != 0)) {
                    iVar3 = BN_mod_sub_quick((BIGNUM *)(param_2 + 8),a,a_02,pBVar5);
                    if ((((iVar3 != 0) &&
                         (iVar3 = BN_mod_lshift1_quick(a,(BIGNUM *)(param_2 + 8),pBVar5), iVar3 != 0
                         )) && ((iVar3 = BN_mod_sub_quick(a,a_02,a,pBVar5), iVar3 != 0 &&
                                ((iVar3 = (*pcVar1)(param_1,a,a,r_00,param_5), iVar3 != 0 &&
                                 (iVar3 = (*pcVar1)(param_1,r,a_03,r,param_5), iVar3 != 0)))))) &&
                       ((iVar3 = (*pcVar1)(param_1,a_00,a_01,r,param_5), iVar3 != 0 &&
                        ((iVar3 = BN_mod_sub_quick(a,a,a_00,pBVar5), iVar3 != 0 &&
                         (((a->top < 1 || ((*a->d & 1) == 0)) ||
                          (iVar3 = BN_add(a,a,pBVar5), iVar3 != 0)))))))) {
                      iVar3 = BN_rshift1((BIGNUM *)(param_2 + 0x20),a);
                      uVar4 = (uint)(iVar3 != 0);
                    }
                  }
                }
              }
            }
          }
        }
        else {
          pBVar5 = BN_copy(a_02,(BIGNUM *)(param_4 + 8));
          if ((pBVar5 != (BIGNUM *)0x0) &&
             (pBVar5 = BN_copy(a_03,(BIGNUM *)(param_4 + 0x20)), pBVar5 != (BIGNUM *)0x0))
          goto LAB_002e2cc0;
        }
      }
    }
    else {
      pBVar5 = BN_copy(a_00,(BIGNUM *)(param_3 + 8));
      if ((pBVar5 != (BIGNUM *)0x0) &&
         (pBVar5 = BN_copy(a_01,(BIGNUM *)(param_3 + 0x20)), pBVar5 != (BIGNUM *)0x0))
      goto LAB_002e2c44;
    }
  }
LAB_002e2dd4:
  BN_CTX_end(param_5);
joined_r0x002e2ddc:
  if (c == (BN_CTX *)0x0) {
    return uVar4;
  }
  BN_CTX_free(c);
  return uVar4;
}

