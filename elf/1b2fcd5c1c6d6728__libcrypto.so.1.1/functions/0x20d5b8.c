// 功能：功能未能确认；可见对 BN_is_zero、EC_POINT_set_to_infinity 的调用。
// rea decompile_all
// name: FUN_0020d5b8
// address: 0x20d5b8
// body: available
// range: 0x20d5b8-0x20dad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20d614 to 0x1dc3e8 EC_POINT_set_to_infinity (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0020d5b8(EC_GROUP *param_1,EC_POINT *param_2,long param_3,long param_4,BN_CTX *param_5)

{
  int iVar1;
  uint uVar2;
  BIGNUM *pBVar3;
  BIGNUM *b;
  BIGNUM *r;
  BIGNUM *pBVar4;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *a;
  uint local_c;
  
  iVar1 = BN_is_zero(*(undefined8 *)(param_2 + 0x20));
  if (iVar1 != 0) {
    uVar2 = EC_POINT_set_to_infinity(param_1,param_2);
    return uVar2;
  }
  local_c = 0;
  iVar1 = BN_is_zero(*(undefined8 *)(param_3 + 0x20));
  if (iVar1 == 0) {
    BN_CTX_start(param_5);
    pBVar3 = BN_CTX_get(param_5);
    b = BN_CTX_get(param_5);
    r = BN_CTX_get(param_5);
    pBVar4 = BN_CTX_get(param_5);
    r_00 = BN_CTX_get(param_5);
    r_01 = BN_CTX_get(param_5);
    a = BN_CTX_get(param_5);
    local_c = 0;
    if (((((((a != (BIGNUM *)0x0) &&
            (iVar1 = BN_mod_lshift1_quick
                               (pBVar3,*(BIGNUM **)(param_4 + 0x18),*(BIGNUM **)(param_1 + 0x40)),
            iVar1 != 0)) &&
           (iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                              (param_1,b,*(undefined8 *)(param_2 + 0x10),
                               *(undefined8 *)(param_4 + 0x20),param_5), iVar1 != 0)) &&
          (((iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                               (param_1,r,*(undefined8 *)(param_2 + 0x20),
                                *(undefined8 *)(param_3 + 0x20),param_5), iVar1 != 0 &&
            (iVar1 = (**(code **)(*(long *)param_1 + 0x108))(param_1,r,b,r,param_5), iVar1 != 0)) &&
           ((iVar1 = (**(code **)(*(long *)param_1 + 0x108))(param_1,pBVar4,r,pBVar3,param_5),
            iVar1 != 0 &&
            ((iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                                (param_1,r,*(undefined8 *)(param_2 + 0x20),
                                 *(undefined8 *)(param_4 + 0x20),param_5), iVar1 != 0 &&
             (iVar1 = (**(code **)(*(long *)param_1 + 0x110))(param_1,r_00,r,param_5), iVar1 != 0)))
            ))))) &&
         ((iVar1 = BN_mod_lshift1_quick
                             (r_01,*(BIGNUM **)(param_1 + 0x68),*(BIGNUM **)(param_1 + 0x40)),
          iVar1 != 0 &&
          (((iVar1 = (**(code **)(*(long *)param_1 + 0x108))(param_1,r_00,r_00,r_01,param_5),
            iVar1 != 0 &&
            (iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                               (param_1,a,r,*(undefined8 *)(param_1 + 0x60),param_5), iVar1 != 0))
           && (iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                                 (param_1,r_01,*(undefined8 *)(param_2 + 0x10),
                                  *(undefined8 *)(param_4 + 0x10),param_5), iVar1 != 0)))))) &&
        ((((iVar1 = BN_mod_add_quick(r_01,a,r_01,*(BIGNUM **)(param_1 + 0x40)), iVar1 != 0 &&
           (iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                              (param_1,a,*(undefined8 *)(param_2 + 0x20),
                               *(undefined8 *)(param_4 + 0x10),param_5), iVar1 != 0)) &&
          ((iVar1 = BN_mod_add_quick(r,a,b,*(BIGNUM **)(param_1 + 0x40)), iVar1 != 0 &&
           ((iVar1 = (**(code **)(*(long *)param_1 + 0x108))(param_1,r_01,r_01,r,param_5),
            iVar1 != 0 && (iVar1 = BN_mod_sub_quick(a,a,b,*(BIGNUM **)(param_1 + 0x40)), iVar1 != 0)
            ))))) &&
         (iVar1 = (**(code **)(*(long *)param_1 + 0x110))(param_1,a,a,param_5), iVar1 != 0)))) &&
       (((((iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                              (param_1,a,a,*(undefined8 *)(param_3 + 0x10),param_5), iVar1 != 0 &&
           (iVar1 = BN_mod_add_quick(r_00,r_01,r_00,*(BIGNUM **)(param_1 + 0x40)), iVar1 != 0)) &&
          (iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                             (param_1,r_00,r_00,*(undefined8 *)(param_3 + 0x20),param_5), iVar1 != 0
          )) && ((iVar1 = BN_mod_sub_quick(r_00,r_00,a,*(BIGNUM **)(param_1 + 0x40)), iVar1 != 0 &&
                 (iVar1 = (**(code **)(*(long *)param_1 + 0x110))
                                    (param_1,r_01,*(undefined8 *)(param_2 + 0x20),param_5),
                 iVar1 != 0)))) &&
        ((((iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                              (param_1,*(undefined8 *)(param_2 + 0x20),
                               *(undefined8 *)(param_4 + 0x20),*(undefined8 *)(param_3 + 0x20),
                               param_5), iVar1 != 0 &&
           ((iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                               (param_1,*(undefined8 *)(param_2 + 0x20),r_01,
                                *(undefined8 *)(param_2 + 0x20),param_5), iVar1 != 0 &&
            (iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                               (param_1,*(undefined8 *)(param_2 + 0x20),
                                *(undefined8 *)(param_2 + 0x20),pBVar3,param_5), iVar1 != 0)))) &&
          (iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                             (param_1,*(undefined8 *)(param_2 + 0x10),pBVar4,
                              *(undefined8 *)(param_2 + 0x20),param_5), iVar1 != 0)) &&
         (iVar1 = (**(code **)(*(long *)param_1 + 0x110))
                            (param_1,pBVar4,*(undefined8 *)(param_2 + 0x20),param_5), iVar1 != 0))))
       )) {
      iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                        (param_1,*(undefined8 *)(param_2 + 0x18),r_00,pBVar4,param_5);
      local_c = (uint)(iVar1 != 0);
    }
    BN_CTX_end(param_5);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                      (param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_4 + 0x10),
                       *(undefined8 *)(param_4 + 0x20),param_5);
    if ((((iVar1 != 0) &&
         (iVar1 = (**(code **)(*(long *)param_1 + 0x110))
                            (param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_4 + 0x20)
                             ,param_5), iVar1 != 0)) &&
        (iVar1 = (**(code **)(*(long *)param_1 + 0x108))
                           (param_1,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_4 + 0x18),
                            *(undefined8 *)(param_2 + 0x20),param_5), iVar1 != 0)) &&
       (pBVar3 = BN_copy(*(BIGNUM **)(param_2 + 0x20),*(BIGNUM **)(param_4 + 0x20)),
       pBVar3 != (BIGNUM *)0x0)) {
      iVar1 = EC_POINT_invert(param_1,param_2,param_5);
      local_c = (uint)(iVar1 != 0);
    }
  }
  return local_c;
}

