// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_001a9328
// address: 0x1a9328
// body: available
// range: 0x1a9328-0x1a944b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a9328(BIGNUM *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *rem;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  BN_CTX_start(param_5);
  rem = BN_CTX_get(param_5);
  if ((((rem != (BIGNUM *)0x0) && (iVar1 = BN_rand(param_1,param_2,0,1), iVar1 != 0)) &&
      (iVar1 = BN_div((BIGNUM *)0x0,rem,param_1,param_3,param_5), iVar1 != 0)) &&
     (iVar1 = BN_sub(param_1,param_1,rem), iVar1 != 0)) {
    if (param_4 == (BIGNUM *)0x0) {
      iVar1 = BN_add_word(param_1,1);
    }
    else {
      iVar1 = BN_add(param_1,param_1,param_4);
    }
    while (iVar1 != 0) {
      lVar4 = 1;
      while( true ) {
        uVar2 = BN_mod_word(param_1,(ulong)*(ushort *)(&DAT_0029adb8 + lVar4 * 2));
        if (uVar2 == 0xffffffffffffffff) goto LAB_001a9400;
        if (uVar2 < 2) break;
        lVar4 = lVar4 + 1;
        if (lVar4 == 0x800) {
          uVar3 = 1;
          goto LAB_001a942c;
        }
      }
      iVar1 = BN_add(param_1,param_1,param_3);
    }
  }
LAB_001a9400:
  uVar3 = 0;
LAB_001a942c:
  BN_CTX_end(param_5);
  return uVar3;
}

