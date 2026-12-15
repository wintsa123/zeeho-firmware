// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_set_word 的调用。
// rea decompile_all
// name: FUN_0020b55c
// address: 0x20b55c
// body: available
// range: 0x20b55c-0x20b957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020b55c(EC_GROUP *param_1,long param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  code *pcVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  BIGNUM *a;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *pBVar5;
  BIGNUM *b;
  undefined8 uVar6;
  BIGNUM *m;
  BN_CTX *local_18;
  
  iVar4 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar4 != 0) {
    BN_set_word(*(BIGNUM **)(param_2 + 0x20),0);
    *(undefined4 *)(param_2 + 0x28) = 0;
    return true;
  }
  m = *(BIGNUM **)(param_1 + 0x40);
  pcVar1 = *(code **)(*(long *)param_1 + 0x108);
  pcVar2 = *(code **)(*(long *)param_1 + 0x110);
  bVar3 = false;
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return false;
    }
    local_18 = param_4;
  }
  else {
    local_18 = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_4);
  a = BN_CTX_get(param_4);
  r = BN_CTX_get(param_4);
  r_00 = BN_CTX_get(param_4);
  r_01 = BN_CTX_get(param_4);
  if (r_01 == (BIGNUM *)0x0) goto LAB_0020b6c4;
  if (*(int *)(param_3 + 0x28) == 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      iVar4 = (*pcVar2)(param_1,r,*(undefined8 *)(param_3 + 0x20));
      if (((iVar4 == 0) ||
          (iVar4 = BN_mod_add_quick(a,*(BIGNUM **)(param_3 + 0x10),r,m), iVar4 == 0)) ||
         ((iVar4 = BN_mod_sub_quick(r_00,*(BIGNUM **)(param_3 + 0x10),r,m), iVar4 == 0 ||
          ((iVar4 = (*pcVar1)(param_1,r,a,r_00,param_4), iVar4 == 0 ||
           (iVar4 = BN_mod_lshift1_quick(a,r,m), iVar4 == 0)))))) goto LAB_0020b6c4;
      b = r;
      goto LAB_0020b688;
    }
    iVar4 = (*pcVar2)(param_1,a,*(undefined8 *)(param_3 + 0x10),param_4);
    if ((((iVar4 == 0) || (iVar4 = BN_mod_lshift1_quick(r,a,m), iVar4 == 0)) ||
        (iVar4 = BN_mod_add_quick(a,a,r,m), iVar4 == 0)) ||
       (((iVar4 = (*pcVar2)(param_1,r,*(undefined8 *)(param_3 + 0x20),param_4), iVar4 == 0 ||
         (iVar4 = (*pcVar2)(param_1,r,r,param_4), iVar4 == 0)) ||
        (iVar4 = (*pcVar1)(param_1,r,r,*(undefined8 *)(param_1 + 0x60),param_4), iVar4 == 0))))
    goto LAB_0020b6c4;
    pBVar5 = r;
    b = a;
  }
  else {
    iVar4 = (*pcVar2)(param_1,a,*(undefined8 *)(param_3 + 0x10),param_4);
    if (((iVar4 == 0) || (iVar4 = BN_mod_lshift1_quick(r,a,m), iVar4 == 0)) ||
       (iVar4 = BN_mod_add_quick(a,a,r,m), iVar4 == 0)) goto LAB_0020b6c4;
    b = *(BIGNUM **)(param_1 + 0x60);
LAB_0020b688:
    pBVar5 = a;
  }
  iVar4 = BN_mod_add_quick(r,pBVar5,b,m);
  if (iVar4 != 0) {
    if (*(int *)(param_3 + 0x28) == 0) {
      iVar4 = (*pcVar1)(param_1,a,*(BIGNUM **)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x20),
                        param_4);
      if (iVar4 == 0) goto LAB_0020b6c4;
    }
    else {
      pBVar5 = BN_copy(a,*(BIGNUM **)(param_3 + 0x18));
      if (pBVar5 == (BIGNUM *)0x0) goto LAB_0020b6c4;
    }
    iVar4 = BN_mod_lshift1_quick(*(BIGNUM **)(param_2 + 0x20),a,m);
    if (iVar4 != 0) {
      uVar6 = *(undefined8 *)(param_3 + 0x18);
      *(undefined4 *)(param_2 + 0x28) = 0;
      iVar4 = (*pcVar2)(param_1,r_01,uVar6,param_4);
      if (((iVar4 != 0) &&
          (iVar4 = (*pcVar1)(param_1,r_00,*(undefined8 *)(param_3 + 0x10),r_01,param_4), iVar4 != 0)
          ) && ((((iVar4 = BN_mod_lshift_quick(r_00,r_00,2,m), iVar4 != 0 &&
                  ((iVar4 = BN_mod_lshift1_quick(a,r_00,m), iVar4 != 0 &&
                   (iVar4 = (*pcVar2)(param_1,*(undefined8 *)(param_2 + 0x10),r,param_4), iVar4 != 0
                   )))) && (iVar4 = BN_mod_sub_quick(*(BIGNUM **)(param_2 + 0x10),
                                                     *(BIGNUM **)(param_2 + 0x10),a,m), iVar4 != 0))
                && ((((iVar4 = (*pcVar2)(param_1,a,r_01,param_4), iVar4 != 0 &&
                      (iVar4 = BN_mod_lshift_quick(r_01,a,3,m), iVar4 != 0)) &&
                     (iVar4 = BN_mod_sub_quick(a,r_00,*(BIGNUM **)(param_2 + 0x10),m), iVar4 != 0))
                    && (iVar4 = (*pcVar1)(param_1,a,r,a,param_4), iVar4 != 0)))))) {
        iVar4 = BN_mod_sub_quick(*(BIGNUM **)(param_2 + 0x18),a,r_01,m);
        bVar3 = iVar4 != 0;
      }
    }
  }
LAB_0020b6c4:
  BN_CTX_end(param_4);
  BN_CTX_free(local_18);
  return bVar3;
}

