// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_0020bc08
// address: 0x20bc08
// body: available
// range: 0x20bc08-0x20c153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020bc08(long *param_1,long param_2,long param_3,long param_4,BN_CTX *param_5)

{
  bool bVar1;
  int iVar2;
  BIGNUM *r;
  BIGNUM *a;
  BIGNUM *b;
  BIGNUM *a_00;
  BIGNUM *b_00;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *r_02;
  
  BN_CTX_start(param_5);
  r = BN_CTX_get(param_5);
  a = BN_CTX_get(param_5);
  b = BN_CTX_get(param_5);
  a_00 = BN_CTX_get(param_5);
  b_00 = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  r_01 = BN_CTX_get(param_5);
  r_02 = BN_CTX_get(param_5);
  if ((((((((r_02 == (BIGNUM *)0x0) ||
           (iVar2 = (**(code **)(*param_1 + 0x108))
                              (param_1,r,*(undefined8 *)(param_2 + 0x10),
                               *(undefined8 *)(param_3 + 0x10),param_5), iVar2 == 0)) ||
          (iVar2 = (**(code **)(*param_1 + 0x108))
                             (param_1,a,*(undefined8 *)(param_2 + 0x20),
                              *(undefined8 *)(param_3 + 0x20),param_5), iVar2 == 0)) ||
         ((iVar2 = (**(code **)(*param_1 + 0x108))
                             (param_1,b,*(undefined8 *)(param_2 + 0x10),
                              *(undefined8 *)(param_3 + 0x20),param_5), iVar2 == 0 ||
          (iVar2 = (**(code **)(*param_1 + 0x108))
                             (param_1,a_00,*(undefined8 *)(param_2 + 0x20),
                              *(undefined8 *)(param_3 + 0x10),param_5), iVar2 == 0)))) ||
        ((iVar2 = (**(code **)(*param_1 + 0x108))(param_1,b_00,param_1[0xc],a,param_5), iVar2 == 0
         || ((iVar2 = BN_mod_add_quick(r,r,b_00,(BIGNUM *)param_1[8]), iVar2 == 0 ||
             (iVar2 = BN_mod_add_quick(b_00,a_00,b,(BIGNUM *)param_1[8]), iVar2 == 0)))))) ||
       (iVar2 = (**(code **)(*param_1 + 0x108))(param_1,r,b_00,r,param_5), iVar2 == 0)) ||
      (((((iVar2 = (**(code **)(*param_1 + 0x110))(param_1,a,a,param_5), iVar2 == 0 ||
          (iVar2 = BN_mod_lshift_quick(r_02,(BIGNUM *)param_1[0xd],2,(BIGNUM *)param_1[8]),
          iVar2 == 0)) ||
         (iVar2 = (**(code **)(*param_1 + 0x108))(param_1,a,r_02,a,param_5), iVar2 == 0)) ||
        (((iVar2 = BN_mod_lshift1_quick(r,r,(BIGNUM *)param_1[8]), iVar2 == 0 ||
          (iVar2 = BN_mod_add_quick(r,a,r,(BIGNUM *)param_1[8]), iVar2 == 0)) ||
         ((iVar2 = BN_mod_sub_quick(a,b,a_00,(BIGNUM *)param_1[8]), iVar2 == 0 ||
          ((iVar2 = (**(code **)(*param_1 + 0x110))(param_1,a,a,param_5), iVar2 == 0 ||
           (iVar2 = (**(code **)(*param_1 + 0x108))
                              (param_1,a_00,a,*(undefined8 *)(param_4 + 0x10),param_5), iVar2 == 0))
          )))))) ||
       ((((iVar2 = (**(code **)(*param_1 + 0x108))
                             (param_1,r,*(undefined8 *)(param_4 + 0x20),r,param_5), iVar2 == 0 ||
          (((iVar2 = BN_mod_sub_quick(*(BIGNUM **)(param_3 + 0x10),r,a_00,(BIGNUM *)param_1[8]),
            iVar2 == 0 ||
            (iVar2 = (**(code **)(*param_1 + 0x108))
                               (param_1,*(undefined8 *)(param_3 + 0x20),
                                *(undefined8 *)(param_4 + 0x20),a,param_5), iVar2 == 0)) ||
           (iVar2 = (**(code **)(*param_1 + 0x110))
                              (param_1,a_00,*(undefined8 *)(param_2 + 0x10),param_5), iVar2 == 0))))
         || (((iVar2 = (**(code **)(*param_1 + 0x110))
                                 (param_1,b,*(undefined8 *)(param_2 + 0x20),param_5), iVar2 == 0 ||
              (iVar2 = (**(code **)(*param_1 + 0x108))(param_1,b_00,b,param_1[0xc],param_5),
              iVar2 == 0)) ||
             (((iVar2 = BN_mod_add_quick(r_00,*(BIGNUM **)(param_2 + 0x10),
                                         *(BIGNUM **)(param_2 + 0x20),(BIGNUM *)param_1[8]),
               iVar2 == 0 ||
               ((iVar2 = (**(code **)(*param_1 + 0x110))(param_1,r_00,r_00,param_5), iVar2 == 0 ||
                (iVar2 = BN_mod_sub_quick(r_00,r_00,a_00,(BIGNUM *)param_1[8]), iVar2 == 0)))) ||
              (iVar2 = BN_mod_sub_quick(r_00,r_00,b,(BIGNUM *)param_1[8]), iVar2 == 0)))))) ||
        ((((iVar2 = BN_mod_sub_quick(r_01,a_00,b_00,(BIGNUM *)param_1[8]), iVar2 == 0 ||
           (iVar2 = (**(code **)(*param_1 + 0x110))(param_1,r_01,r_01,param_5), iVar2 == 0)) ||
          (iVar2 = (**(code **)(*param_1 + 0x108))(param_1,r,b,r_00,param_5), iVar2 == 0)) ||
         ((iVar2 = (**(code **)(*param_1 + 0x108))(param_1,r,r_02,r,param_5), iVar2 == 0 ||
          (iVar2 = BN_mod_sub_quick(*(BIGNUM **)(param_2 + 0x10),r_01,r,(BIGNUM *)param_1[8]),
          iVar2 == 0)))))))))) ||
     ((((iVar2 = BN_mod_add_quick(r_01,a_00,b_00,(BIGNUM *)param_1[8]), iVar2 == 0 ||
        ((iVar2 = (**(code **)(*param_1 + 0x110))(param_1,a_00,b,param_5), iVar2 == 0 ||
         (iVar2 = (**(code **)(*param_1 + 0x108))(param_1,r_02,a_00,r_02,param_5), iVar2 == 0)))) ||
       (iVar2 = (**(code **)(*param_1 + 0x108))(param_1,r_00,r_00,r_01,param_5), iVar2 == 0)) ||
      (iVar2 = BN_mod_lshift1_quick(r_00,r_00,(BIGNUM *)param_1[8]), iVar2 == 0)))) {
    bVar1 = false;
  }
  else {
    iVar2 = BN_mod_add_quick(*(BIGNUM **)(param_2 + 0x20),r_02,r_00,(BIGNUM *)param_1[8]);
    bVar1 = iVar2 != 0;
  }
  BN_CTX_end(param_5);
  return bVar1;
}

