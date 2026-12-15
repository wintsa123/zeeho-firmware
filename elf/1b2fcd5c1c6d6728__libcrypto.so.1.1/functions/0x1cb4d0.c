// 功能：功能未能确认；可见对 BN_CTX_new、BN_secure_new 的调用。
// rea decompile_all
// name: DSA_generate_key
// address: 0x1cb4d0
// body: available
// range: 0x1cb4d0-0x1cb5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DSA_generate_key(DSA *a)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *p;
  code *UNRECOVERED_JUMPTABLE;
  BIGNUM *a_00;
  BIGNUM *r;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)&a->flags + 0x58);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001cb4dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  ctx = BN_CTX_new();
  if ((ctx == (BN_CTX *)0x0) ||
     ((a_00 = a->g, a_00 == (BIGNUM *)0x0 &&
      (a_00 = (BIGNUM *)BN_secure_new(), a_00 == (BIGNUM *)0x0)))) {
    a_00 = (BIGNUM *)0x0;
    r = (BIGNUM *)0x0;
    iVar1 = 0;
  }
  else {
    do {
      iVar1 = BN_priv_rand_range(a_00,*(undefined8 *)&a->write_params);
      if (iVar1 == 0) {
        r = (BIGNUM *)0x0;
        iVar1 = 0;
        goto LAB_001cb510;
      }
      iVar1 = BN_is_zero(a_00);
    } while (iVar1 != 0);
    r = a->q;
    iVar1 = 0;
    if (((r != (BIGNUM *)0x0) || (r = BN_new(), r != (BIGNUM *)0x0)) &&
       (p = BN_new(), p != (BIGNUM *)0x0)) {
      BN_with_flags(p,a_00,4);
      iVar1 = BN_mod_exp(r,a->p,p,(BIGNUM *)a->version,ctx);
      if (iVar1 == 0) {
        BN_free(p);
        iVar1 = 0;
      }
      else {
        BN_free(p);
        iVar1 = 1;
        a->q = r;
        a->g = a_00;
      }
    }
  }
LAB_001cb510:
  if (a->q != r) {
    BN_free(r);
  }
  if (a->g != a_00) {
    BN_free(a_00);
  }
  BN_CTX_free(ctx);
  return iVar1;
}

