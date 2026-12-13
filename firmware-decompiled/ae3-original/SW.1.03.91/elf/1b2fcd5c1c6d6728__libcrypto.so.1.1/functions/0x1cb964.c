// 功能：功能未能确认；可见对 DH_new、BN_dup 的调用。
// rea decompile_all
// name: DSA_dup_DH
// address: 0x1cb964
// body: available
// range: 0x1cb964-0x1cbae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DH * DSA_dup_DH(DSA *r)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  DH *dh;
  
  if ((r == (DSA *)0x0) || (dh = DH_new(), dh == (DH *)0x0)) {
    a_00 = (BIGNUM *)0x0;
    a_01 = (BIGNUM *)0x0;
    a_03 = (BIGNUM *)0x0;
    a_02 = (BIGNUM *)0x0;
    a = (BIGNUM *)0x0;
    dh = (DH *)0x0;
    goto LAB_001cb994;
  }
  if ((BIGNUM *)r->version == (BIGNUM *)0x0) {
    if ((r->p == (BIGNUM *)0x0) && (*(long *)&r->write_params == 0)) goto LAB_001cba08;
LAB_001cba18:
    a_00 = (BIGNUM *)0x0;
    a_01 = (BIGNUM *)0x0;
  }
  else {
    if ((r->p == (BIGNUM *)0x0) || (*(long *)&r->write_params == 0)) goto LAB_001cba18;
    a = BN_dup((BIGNUM *)r->version);
    a_03 = BN_dup(r->p);
    a_02 = BN_dup(*(BIGNUM **)&r->write_params);
    if (((a == (BIGNUM *)0x0 || a_03 == (BIGNUM *)0x0) || (a_02 == (BIGNUM *)0x0)) ||
       (iVar1 = DH_set0_pqg(dh,a,a_02,a_03), iVar1 == 0)) {
      a_00 = (BIGNUM *)0x0;
      a_01 = (BIGNUM *)0x0;
      goto LAB_001cb994;
    }
LAB_001cba08:
    if (r->q == (BIGNUM *)0x0) {
      if (r->g == (BIGNUM *)0x0) {
        return dh;
      }
      goto LAB_001cba18;
    }
    a_01 = BN_dup(r->q);
    if (a_01 == (BIGNUM *)0x0) {
      a_00 = (BIGNUM *)0x0;
    }
    else {
      if (r->g == (BIGNUM *)0x0) {
        a_00 = (BIGNUM *)0x0;
      }
      else {
        a_00 = BN_dup(r->g);
        if (a_00 == (BIGNUM *)0x0) {
          a_00 = (BIGNUM *)0x0;
          a_03 = (BIGNUM *)0x0;
          a_02 = (BIGNUM *)0x0;
          a = (BIGNUM *)0x0;
          goto LAB_001cb994;
        }
      }
      iVar1 = DH_set0_key(dh,a_01,a_00);
      if (iVar1 != 0) {
        return dh;
      }
    }
  }
  a_03 = (BIGNUM *)0x0;
  a_02 = (BIGNUM *)0x0;
  a = (BIGNUM *)0x0;
LAB_001cb994:
  BN_free(a);
  BN_free(a_03);
  BN_free(a_02);
  BN_free(a_01);
  BN_free(a_00);
  DH_free(dh);
  return (DH *)0x0;
}

