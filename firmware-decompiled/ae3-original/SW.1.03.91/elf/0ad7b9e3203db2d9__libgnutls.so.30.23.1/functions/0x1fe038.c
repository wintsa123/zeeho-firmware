// 功能：功能未能确认；可见对 nettle_mpz_sizeinbase_256_u、__gmpz_export 的调用。
// rea decompile_all
// name: FUN_001fe038
// address: 0x1fe038
// body: available
// range: 0x1fe038-0x1fe0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fe074 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1fe0ec to 0x12f490 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fe038(ulong param_1,long param_2,long param_3)

{
  char *__assertion;
  ulong uVar1;
  uint __line;
  long local_8;
  
  if (param_1 == 0) {
    if (*(int *)(param_3 + 4) == 0) {
      return;
    }
    __assertion = "!mpz_sgn(x)";
    __line = 0x33;
  }
  else {
    uVar1 = nettle_mpz_sizeinbase_256_u(param_3);
    if (uVar1 <= param_1) {
      __gmpz_export(param_2,&local_8,0xffffffff,1,0,0,param_3);
      memset((void *)(param_2 + local_8),0,param_1 - local_8);
      return;
    }
    __assertion = "nettle_mpz_sizeinbase_256_u(x) <= length";
    __line = 0x39;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"gost/bignum-le.c",__line,"_gnutls_mpz_get_str_256_u_le");
}

