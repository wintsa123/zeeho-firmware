// 功能：功能未能确认；可见对 EC_POINT_dbl、EC_POINT_is_at_infinity 的调用。
// rea decompile_all
// name: FUN_0020c898
// address: 0x20c898
// body: available
// range: 0x20c898-0x20cd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20c8dc to 0x1dc604 EC_POINT_dbl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x20c91c to 0x1dbf60 EC_POINT_copy (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0020c898(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,EC_POINT *param_4,
                 BN_CTX *param_5)

{
  code *pcVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar5;
  BIGNUM *m;
  BN_CTX *local_38;
  uint local_24;
  
  if (param_3 == param_4) {
    uVar3 = EC_POINT_dbl(param_1,param_2,param_3,param_5);
    return uVar3;
  }
  iVar4 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar4 != 0) {
LAB_0020c900:
    uVar3 = EC_POINT_copy(param_2,param_4);
    return uVar3;
  }
  iVar4 = EC_POINT_is_at_infinity(param_1,param_4);
  if (iVar4 != 0) {
    param_4 = param_3;
    goto LAB_0020c900;
  }
  m = *(BIGNUM **)(param_1 + 0x40);
  pcVar1 = *(code **)(*(long *)param_1 + 0x108);
  pcVar2 = *(code **)(*(long *)param_1 + 0x110);
  local_24 = 0;
  if (param_5 == (BN_CTX *)0x0) {
    param_5 = BN_CTX_new();
    if (param_5 == (BN_CTX *)0x0) {
      return 0;
    }
    local_38 = param_5;
  }
  else {
    local_38 = (BN_CTX *)0x0;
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
    if (*(int *)(param_4 + 0x28) == 0) {
      iVar4 = (*pcVar2)(param_1,a,*(undefined8 *)(param_4 + 0x20),param_5);
      if ((((iVar4 != 0) &&
           (iVar4 = (*pcVar1)(param_1,a_00,*(undefined8 *)(param_3 + 0x10),a,param_5), iVar4 != 0))
          && (iVar4 = (*pcVar1)(param_1,a,a,*(undefined8 *)(param_4 + 0x20),param_5), iVar4 != 0))
         && (iVar4 = (*pcVar1)(param_1,a_01,*(undefined8 *)(param_3 + 0x18),a,param_5), iVar4 != 0))
      goto LAB_0020c9e8;
    }
    else {
      pBVar5 = BN_copy(a_00,*(BIGNUM **)(param_3 + 0x10));
      if ((pBVar5 != (BIGNUM *)0x0) &&
         (pBVar5 = BN_copy(a_01,*(BIGNUM **)(param_3 + 0x18)), pBVar5 != (BIGNUM *)0x0)) {
LAB_0020c9e8:
        if (*(int *)(param_3 + 0x28) == 0) {
          iVar4 = (*pcVar2)(param_1,a,*(undefined8 *)(param_3 + 0x20),param_5);
          if (((iVar4 != 0) &&
              (iVar4 = (*pcVar1)(param_1,a_02,*(undefined8 *)(param_4 + 0x10),a,param_5), iVar4 != 0
              )) && ((iVar4 = (*pcVar1)(param_1,a,a,*(undefined8 *)(param_3 + 0x20),param_5),
                     iVar4 != 0 &&
                     (iVar4 = (*pcVar1)(param_1,a_03,*(undefined8 *)(param_4 + 0x18),a,param_5),
                     iVar4 != 0)))) goto LAB_0020ca10;
        }
        else {
          pBVar5 = BN_copy(a_02,*(BIGNUM **)(param_4 + 0x10));
          if ((pBVar5 != (BIGNUM *)0x0) &&
             (pBVar5 = BN_copy(a_03,*(BIGNUM **)(param_4 + 0x18)), pBVar5 != (BIGNUM *)0x0)) {
LAB_0020ca10:
            iVar4 = BN_mod_sub_quick(r,a_00,a_02,m);
            if ((iVar4 != 0) && (iVar4 = BN_mod_sub_quick(r_00,a_01,a_03,m), iVar4 != 0)) {
              iVar4 = BN_is_zero(r);
              if (iVar4 == 0) {
                iVar4 = BN_mod_add_quick(a_00,a_00,a_02,m);
                if ((iVar4 != 0) && (iVar4 = BN_mod_add_quick(a_01,a_01,a_03,m), iVar4 != 0)) {
                  if (*(int *)(param_3 + 0x28) == 0) {
                    pBVar5 = *(BIGNUM **)(param_3 + 0x20);
                    if (*(int *)(param_4 + 0x28) != 0) goto LAB_0020cd28;
                    iVar4 = (*pcVar1)(param_1,a,pBVar5,*(undefined8 *)(param_4 + 0x20),param_5);
                    if (iVar4 == 0) goto LAB_0020cb14;
LAB_0020cd34:
                    iVar4 = (*pcVar1)(param_1,*(undefined8 *)(param_2 + 0x20),a,r,param_5);
                    if (iVar4 == 0) goto LAB_0020cb14;
                  }
                  else {
                    if (*(int *)(param_4 + 0x28) == 0) {
                      pBVar5 = *(BIGNUM **)(param_4 + 0x20);
LAB_0020cd28:
                      pBVar5 = BN_copy(a,pBVar5);
                      if (pBVar5 == (BIGNUM *)0x0) goto LAB_0020cb14;
                      goto LAB_0020cd34;
                    }
                    pBVar5 = BN_copy(*(BIGNUM **)(param_2 + 0x20),r);
                    if (pBVar5 == (BIGNUM *)0x0) goto LAB_0020cb14;
                  }
                  *(undefined4 *)(param_2 + 0x28) = 0;
                  iVar4 = (*pcVar2)(param_1,a,r_00,param_5);
                  if (((((iVar4 != 0) && (iVar4 = (*pcVar2)(param_1,a_03,r,param_5), iVar4 != 0)) &&
                       (iVar4 = (*pcVar1)(param_1,a_02,a_00,a_03,param_5), iVar4 != 0)) &&
                      ((((iVar4 = BN_mod_sub_quick(*(BIGNUM **)(param_2 + 0x10),a,a_02,m),
                         iVar4 != 0 &&
                         (iVar4 = BN_mod_lshift1_quick(a,*(BIGNUM **)(param_2 + 0x10),m), iVar4 != 0
                         )) && ((iVar4 = BN_mod_sub_quick(a,a_02,a,m), iVar4 != 0 &&
                                ((iVar4 = (*pcVar1)(param_1,a,a,r_00,param_5), iVar4 != 0 &&
                                 (iVar4 = (*pcVar1)(param_1,r,a_03,r,param_5), iVar4 != 0)))))) &&
                       (iVar4 = (*pcVar1)(param_1,a_00,a_01,r,param_5), iVar4 != 0)))) &&
                     ((iVar4 = BN_mod_sub_quick(a,a,a_00,m), iVar4 != 0 &&
                      ((iVar4 = BN_is_odd(a), iVar4 == 0 || (iVar4 = BN_add(a,a,m), iVar4 != 0))))))
                  {
                    iVar4 = BN_rshift1(*(BIGNUM **)(param_2 + 0x18),a);
                    local_24 = (uint)(iVar4 != 0);
                  }
                }
              }
              else {
                iVar4 = BN_is_zero(r_00);
                if (iVar4 != 0) {
                  BN_CTX_end(param_5);
                  local_24 = EC_POINT_dbl(param_1,param_2,param_3,param_5);
                  goto LAB_0020ca74;
                }
                BN_set_word(*(BIGNUM **)(param_2 + 0x20),0);
                *(undefined4 *)(param_2 + 0x28) = 0;
                local_24 = 1;
              }
            }
          }
        }
      }
    }
  }
LAB_0020cb14:
  BN_CTX_end(param_5);
LAB_0020ca74:
  BN_CTX_free(local_38);
  return local_24;
}

