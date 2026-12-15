// 功能：功能未能确认；可见对 __gmpz_init、__gmpz_com 的调用。
// rea decompile_all
// name: nettle_mpz_get_str_256
// address: 0x109960
// body: available
// range: 0x109960-0x109a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10999c to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_mpz_get_str_256(ulong param_1,undefined8 param_2,long param_3)

{
  char *__assertion;
  ulong uVar1;
  uint __line;
  undefined1 auStack_10 [16];
  
  if (param_1 == 0) {
    if (*(int *)(param_3 + 4) == 0) {
      return;
    }
    __assertion = "!mpz_sgn(x)";
    __line = 0x72;
  }
  else if (*(int *)(param_3 + 4) < 0) {
    __gmpz_init(auStack_10);
    __gmpz_com(auStack_10,param_3);
    uVar1 = nettle_mpz_sizeinbase_256_u(auStack_10);
    if (uVar1 <= param_1) {
      FUN_0010981c(param_1,param_2,auStack_10,0xffffffff);
      __gmpz_clear(auStack_10);
      return;
    }
    __assertion = "nettle_mpz_sizeinbase_256_u(c) <= length";
    __line = 0x81;
  }
  else {
    uVar1 = nettle_mpz_sizeinbase_256_u(param_3);
    if (uVar1 <= param_1) {
      FUN_0010981c(param_1,param_2,param_3,0);
      return;
    }
    __assertion = "nettle_mpz_sizeinbase_256_u(x) <= length";
    __line = 0x78;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"bignum.c",__line,"nettle_mpz_get_str_256");
}

