// 功能：功能未能确认；可见对 BN_get_word、BN_cmp 的调用。
// rea decompile_all
// name: DH_get_nid
// address: 0x1c9368
// body: available
// range: 0x1c9368-0x1c946f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DH_get_nid(long param_1)

{
  int iVar1;
  ulong uVar2;
  BIGNUM *r;
  undefined8 uVar3;
  
  uVar2 = BN_get_word(*(BIGNUM **)(param_1 + 0x10));
  if (uVar2 == 2) {
    iVar1 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&PTR_DAT_002e7138);
    if (iVar1 == 0) {
      uVar3 = 0x466;
    }
    else {
      iVar1 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&PTR_DAT_002e7120);
      if (iVar1 == 0) {
        uVar3 = 0x467;
      }
      else {
        iVar1 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&PTR_DAT_002e7108);
        if (iVar1 == 0) {
          uVar3 = 0x468;
        }
        else {
          iVar1 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&PTR_DAT_002e70f0);
          if (iVar1 == 0) {
            uVar3 = 0x469;
          }
          else {
            iVar1 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&PTR_DAT_002e70d8);
            if (iVar1 != 0) goto LAB_001c938c;
            uVar3 = 0x46a;
          }
        }
      }
    }
    if (*(long *)(param_1 + 0x40) != 0) {
      r = BN_dup(*(BIGNUM **)(param_1 + 8));
      if (((r == (BIGNUM *)0x0) || (iVar1 = BN_rshift1(r,r), iVar1 == 0)) ||
         (iVar1 = BN_cmp(*(BIGNUM **)(param_1 + 0x40),r), iVar1 == 0)) {
        uVar3 = 0;
      }
      BN_free(r);
    }
  }
  else {
LAB_001c938c:
    uVar3 = 0;
  }
  return uVar3;
}

