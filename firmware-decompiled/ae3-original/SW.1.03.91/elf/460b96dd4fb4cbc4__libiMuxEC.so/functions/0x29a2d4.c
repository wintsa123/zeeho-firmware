// 功能：功能未能确认；可见对 BN_num_bits、BN_set_word 的调用。
// rea decompile_all
// name: FUN_0029a2d4
// address: 0x29a2d4
// body: available
// range: 0x29a2d4-0x29a2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0029a2d4(BIGNUM *param_1,BIGNUM *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2->neg == 0) && (param_2->top != 0)) {
    iVar1 = BN_num_bits(param_2);
    if (iVar1 == 1) {
      BN_set_word(param_1,0);
      uVar4 = 1;
    }
    else {
      iVar2 = BN_is_bit_set(param_2,iVar1 + -2);
      if ((iVar2 == 0) && (iVar2 = BN_is_bit_set(param_2,iVar1 + -3), iVar2 == 0)) {
        iVar2 = 100;
        do {
          iVar3 = BN_pseudo_rand(param_1,iVar1 + 1,-1,0);
          if ((iVar3 == 0) ||
             ((iVar3 = BN_cmp(param_1,param_2), -1 < iVar3 &&
              ((iVar3 = BN_sub(param_1,param_1,param_2), iVar3 == 0 ||
               ((iVar3 = BN_cmp(param_1,param_2), -1 < iVar3 &&
                (iVar3 = BN_sub(param_1,param_1,param_2), iVar3 == 0)))))))) {
            return 0;
          }
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) {
            iVar1 = 0x106;
LAB_0029a458:
            ERR_put_error(3,0x7a,0x71,"bn_rand.c",iVar1);
            return 0;
          }
          iVar3 = BN_cmp(param_1,param_2);
        } while (-1 < iVar3);
      }
      else {
        iVar2 = 100;
        do {
          iVar3 = BN_pseudo_rand(param_1,iVar1,-1,0);
          if (iVar3 == 0) {
            return 0;
          }
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) {
            iVar1 = 0x113;
            goto LAB_0029a458;
          }
          iVar3 = BN_cmp(param_1,param_2);
        } while (-1 < iVar3);
      }
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
    ERR_put_error(3,0x7a,0x73,"bn_rand.c",0xe5);
  }
  return uVar4;
}

