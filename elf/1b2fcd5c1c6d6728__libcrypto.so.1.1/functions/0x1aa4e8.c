// 功能：功能未能确认；可见对 BN_is_zero、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001aa4e8
// address: 0x1aa4e8
// body: available
// range: 0x1aa4e8-0x1aa697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001aa4e8(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_3->neg != 0) || (iVar1 = BN_is_zero(param_3), iVar1 != 0)) {
    iVar3 = 0x77;
    iVar1 = 0x73;
LAB_001aa518:
    ERR_put_error(3,0x8a,iVar1,"crypto/bn/bn_rand.c",iVar3);
    return 0;
  }
  iVar1 = BN_num_bits(param_3);
  if (iVar1 == 1) {
    BN_set_word(param_2,0);
  }
  else {
    iVar3 = 100;
    iVar2 = BN_is_bit_set(param_3,iVar1 + -2);
    if ((iVar2 == 0) && (iVar2 = BN_is_bit_set(param_3,iVar1 + -3), iVar2 == 0)) {
      do {
        iVar2 = FUN_001aa29c(param_1,param_2,iVar1 + 1,0xffffffff,0);
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = BN_cmp(param_2,param_3);
        if (-1 < iVar2) {
          iVar2 = BN_sub(param_2,param_2,param_3);
          if (iVar2 == 0) {
            return 0;
          }
          iVar2 = BN_cmp(param_2,param_3);
          if ((-1 < iVar2) && (iVar2 = BN_sub(param_2,param_2,param_3), iVar2 == 0)) {
            return 0;
          }
        }
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          iVar3 = 0x99;
          iVar1 = 0x71;
          goto LAB_001aa518;
        }
        iVar2 = BN_cmp(param_2,param_3);
      } while (-1 < iVar2);
    }
    else {
      do {
        iVar2 = FUN_001aa29c(param_1,param_2,iVar1,0xffffffff,0);
        if (iVar2 == 0) {
          return 0;
        }
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          ERR_put_error(3,0x8a,0x71,"crypto/bn/bn_rand.c",0xa6);
          return 0;
        }
        iVar2 = BN_cmp(param_2,param_3);
      } while (-1 < iVar2);
    }
  }
  return 1;
}

