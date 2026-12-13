// 功能：功能未能确认；可见对 DH_new、BN_new 的调用。
// rea decompile_all
// name: FUN_0045aed0
// address: 0x45aed0
// body: available
// range: 0x45aed0-0x45afff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DH * FUN_0045aed0(long param_1,long param_2)

{
  int iVar1;
  DH *dh;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  
  dh = DH_new();
  if (dh != (DH *)0x0) {
    a = BN_new();
    a_00 = (BIGNUM *)BN_get_rfc3526_prime_1536(0);
    if ((((a == (BIGNUM *)0x0) || (iVar1 = BN_set_word(a,2), iVar1 != 1)) || (a_00 == (BIGNUM *)0x0)
        ) || (iVar1 = DH_set0_pqg(dh,a_00,0,a), iVar1 != 1)) {
      a_02 = (BIGNUM *)0x0;
      a_01 = (BIGNUM *)0x0;
    }
    else {
      a_01 = BN_bin2bn(*(uchar **)(param_1 + 0x10),*(int *)(param_1 + 8),(BIGNUM *)0x0);
      a_02 = BN_bin2bn(*(uchar **)(param_2 + 0x10),*(int *)(param_2 + 8),(BIGNUM *)0x0);
      if ((a_01 != (BIGNUM *)0x0 && a_02 != (BIGNUM *)0x0) &&
         (iVar1 = DH_set0_key(dh,a_02,a_01), iVar1 == 1)) {
        iVar1 = DH_generate_key(dh);
        if (iVar1 == 1) {
          return dh;
        }
        a_02 = (BIGNUM *)0x0;
        a_01 = (BIGNUM *)0x0;
      }
      a = (BIGNUM *)0x0;
      a_00 = (BIGNUM *)0x0;
    }
    BN_free(a_00);
    BN_free(a);
    BN_free(a_02);
    BN_clear_free(a_01);
    DH_free(dh);
  }
  return (DH *)0x0;
}

