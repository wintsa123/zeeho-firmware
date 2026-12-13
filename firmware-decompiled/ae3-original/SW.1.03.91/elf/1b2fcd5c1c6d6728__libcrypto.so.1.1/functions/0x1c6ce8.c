// 功能：功能未能确认；可见对 DH_new、DH_free 的调用。
// rea decompile_all
// name: d2i_DHxparams
// address: 0x1c6ce8
// body: available
// range: 0x1c6ce8-0x1c6dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DH * d2i_DHxparams(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ASN1_STRING *a;
  BIGNUM *pBVar1;
  DH *dh;
  undefined8 *ptr;
  undefined8 *puVar2;
  
  dh = DH_new();
  if (dh != (DH *)0x0) {
    ptr = (undefined8 *)FUN_001c6cd0(0,param_2,param_3);
    if (ptr == (undefined8 *)0x0) {
      DH_free(dh);
      dh = (DH *)0x0;
    }
    else {
      if (param_1 != (undefined8 *)0x0) {
        DH_free((DH *)*param_1);
        *param_1 = dh;
      }
      puVar2 = (undefined8 *)ptr[4];
      dh->p = (BIGNUM *)*ptr;
      dh->q = (BIGNUM *)ptr[1];
      dh->g = (BIGNUM *)ptr[2];
      dh->j = (BIGNUM *)ptr[3];
      if (puVar2 != (undefined8 *)0x0) {
        a = (ASN1_STRING *)*puVar2;
        pBVar1 = (BIGNUM *)puVar2[1];
        dh->seed = a->data;
        dh->seedlen = a->length;
        dh->counter = pBVar1;
        a->data = (uchar *)0x0;
        ASN1_BIT_STRING_free(a);
        CRYPTO_free((void *)ptr[4]);
        ptr[4] = 0;
      }
      CRYPTO_free(ptr);
    }
  }
  return dh;
}

