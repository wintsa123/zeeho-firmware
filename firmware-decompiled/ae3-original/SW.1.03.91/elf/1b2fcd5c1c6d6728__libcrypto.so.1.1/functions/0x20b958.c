// 功能：功能未能确认；可见对 BN_mod_sub_quick、BN_mod_add_quick 的调用。
// rea decompile_all
// name: FUN_0020b958
// address: 0x20b958
// body: available
// range: 0x20b958-0x20bc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0020b958(long *param_1,long param_2,EC_POINT *param_3,EC_POINT *param_4,undefined8 param_5)

{
  BIGNUM *b;
  BIGNUM *a;
  BIGNUM *r;
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BIGNUM *r_00;
  
  b = *(BIGNUM **)(param_2 + 0x10);
  a = *(BIGNUM **)(param_2 + 0x18);
  r_00 = *(BIGNUM **)(param_2 + 0x20);
  uVar3 = *(undefined8 *)(param_3 + 0x20);
  uVar2 = *(undefined8 *)(param_3 + 0x10);
  r = *(BIGNUM **)(param_3 + 0x18);
  iVar1 = (**(code **)(*param_1 + 0x108))
                    (param_1,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 0x10),
                     *(undefined8 *)(param_4 + 0x20));
  if (((((((iVar1 == 0) ||
          (iVar1 = (**(code **)(*param_1 + 0x110))
                             (param_1,r_00,*(undefined8 *)(param_4 + 0x20),param_5), iVar1 == 0)) ||
         (iVar1 = (**(code **)(*param_1 + 0x108))
                            (param_1,*(undefined8 *)(param_4 + 0x20),*(undefined8 *)(param_4 + 0x20)
                             ,r_00,param_5), iVar1 == 0)) ||
        ((iVar1 = (**(code **)(*param_1 + 0x110))(param_1,a,*(undefined8 *)(param_4 + 0x10),param_5)
         , iVar1 == 0 ||
         (iVar1 = (**(code **)(*param_1 + 0x110))
                            (param_1,uVar2,*(undefined8 *)(param_4 + 0x20),param_5), iVar1 == 0))))
       || ((iVar1 = (**(code **)(*param_1 + 0x108))(param_1,b,uVar2,param_1[0xc],param_5),
           iVar1 == 0 ||
           ((iVar1 = BN_mod_sub_quick(r,a,b,(BIGNUM *)param_1[8]), iVar1 == 0 ||
            (iVar1 = BN_mod_add_quick(a,a,b,(BIGNUM *)param_1[8]), iVar1 == 0)))))) ||
      (iVar1 = (**(code **)(*param_1 + 0x110))(param_1,r,r,param_5), iVar1 == 0)) ||
     (((((iVar1 = (**(code **)(*param_1 + 0x108))(param_1,uVar3,uVar2,param_1[0xd],param_5),
         iVar1 == 0 ||
         (iVar1 = (**(code **)(*param_1 + 0x108))
                            (param_1,r_00,*(undefined8 *)(param_4 + 0x10),
                             *(undefined8 *)(param_4 + 0x20),param_5), iVar1 == 0)) ||
        (iVar1 = (**(code **)(*param_1 + 0x108))(param_1,b,r_00,uVar3,param_5), iVar1 == 0)) ||
       (((iVar1 = BN_mod_lshift_quick(b,b,3,(BIGNUM *)param_1[8]), iVar1 == 0 ||
         (iVar1 = BN_mod_sub_quick(*(BIGNUM **)(param_2 + 0x10),r,b,(BIGNUM *)param_1[8]),
         iVar1 == 0)) ||
        ((iVar1 = (**(code **)(*param_1 + 0x108))(param_1,r_00,r_00,a,param_5), iVar1 == 0 ||
         ((iVar1 = (**(code **)(*param_1 + 0x108))(param_1,a,uVar2,uVar3,param_5), iVar1 == 0 ||
          (iVar1 = BN_mod_add_quick(r_00,r_00,a,(BIGNUM *)param_1[8]), iVar1 == 0)))))))) ||
      ((iVar1 = BN_mod_lshift_quick(*(BIGNUM **)(param_2 + 0x20),r_00,2,(BIGNUM *)param_1[8]),
       iVar1 == 0 || (iVar1 = EC_POINT_copy(param_3,param_4), iVar1 == 0)))))) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x28) = 0;
    uVar2 = 1;
    *(undefined4 *)(param_3 + 0x28) = 0;
    *(undefined4 *)(param_4 + 0x28) = 0;
  }
  return uVar2;
}

