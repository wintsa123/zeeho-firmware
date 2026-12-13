// 功能：功能未能确认；可见对 DH_new、BN_dup 的调用。
// rea decompile_all
// name: DHparams_dup
// address: 0x235cb8
// body: available
// range: 0x235cb8-0x235e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DH * DHparams_dup(DH *param_1)

{
  DH *dh;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  uchar *puVar3;
  BIGNUM *pBVar4;
  
  dh = DH_new();
  if (dh != (DH *)0x0) {
    pBVar4 = param_1->q;
    if (param_1->p == (BIGNUM *)0x0) {
      pBVar1 = (BIGNUM *)0x0;
    }
    else {
      pBVar1 = BN_dup(param_1->p);
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_00235ddc;
    }
    if (dh->p != (BIGNUM *)0x0) {
      BN_free(dh->p);
    }
    dh->p = pBVar1;
    if (param_1->g == (BIGNUM *)0x0) {
      pBVar1 = dh->g;
      pBVar2 = (BIGNUM *)0x0;
    }
    else {
      pBVar2 = BN_dup(param_1->g);
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_00235ddc;
      pBVar1 = dh->g;
    }
    if (pBVar1 != (BIGNUM *)0x0) {
      BN_free(pBVar1);
    }
    dh->g = pBVar2;
    if (pBVar4 == (BIGNUM *)0x0) {
      dh->length = param_1->length;
      return dh;
    }
    if (param_1->q == (BIGNUM *)0x0) {
      pBVar4 = (BIGNUM *)0x0;
    }
    else {
      pBVar4 = BN_dup(param_1->q);
      if (pBVar4 == (BIGNUM *)0x0) goto LAB_00235ddc;
    }
    if (dh->q != (BIGNUM *)0x0) {
      BN_free(dh->q);
    }
    dh->q = pBVar4;
    if (param_1->j == (BIGNUM *)0x0) {
      pBVar4 = (BIGNUM *)0x0;
    }
    else {
      pBVar4 = BN_dup(param_1->j);
      if (pBVar4 == (BIGNUM *)0x0) goto LAB_00235ddc;
    }
    if (dh->j != (BIGNUM *)0x0) {
      BN_free(dh->j);
    }
    dh->j = pBVar4;
    if (dh->seed != (uchar *)0x0) {
      CRYPTO_free(dh->seed);
      dh->seed = (uchar *)0x0;
      dh->seedlen = 0;
    }
    if (param_1->seed != (uchar *)0x0) {
      puVar3 = BUF_memdup(param_1->seed,(long)param_1->seedlen);
      dh->seed = puVar3;
      if (puVar3 == (uchar *)0x0) {
LAB_00235ddc:
        DH_free(dh);
        return (DH *)0x0;
      }
      dh->seedlen = param_1->seedlen;
    }
  }
  return dh;
}

