// 功能：功能未能确认；可见对 BN_CTX_new、RAND_bytes 的调用。
// rea decompile_all
// name: SRP_create_verifier_BN
// address: 0x266a1c
// body: available
// range: 0x266a1c-0x266b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
SRP_create_verifier_BN
          (long param_1,long param_2,long *param_3,undefined8 *param_4,BIGNUM *param_5,
          BIGNUM *param_6)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *a;
  undefined4 uVar2;
  BIGNUM *p;
  uchar auStack_9c8 [2504];
  
  ctx = BN_CTX_new();
  if ((param_1 == 0 || param_2 == 0) || (param_3 == (long *)0x0 || param_4 == (undefined8 *)0x0)) {
    if (param_3 == (long *)0x0) {
      p = (BIGNUM *)0x0;
      uVar2 = 0;
      goto LAB_00266b38;
    }
LAB_00266a7c:
    a = (BIGNUM *)0x0;
    p = (BIGNUM *)0x0;
LAB_00266a84:
    uVar2 = 0;
  }
  else {
    if ((param_5 == (BIGNUM *)0x0 || param_6 == (BIGNUM *)0x0) || (ctx == (BN_CTX *)0x0))
    goto LAB_00266a7c;
    a = (BIGNUM *)*param_3;
    if (a == (BIGNUM *)0x0) {
      iVar1 = RAND_bytes(auStack_9c8,0x14);
      if (iVar1 < 1) goto LAB_00266a7c;
      a = BN_bin2bn(auStack_9c8,0x14,(BIGNUM *)0x0);
    }
    p = (BIGNUM *)SRP_Calc_x(a,param_1,param_2);
    r = BN_new();
    *param_4 = r;
    if (r == (BIGNUM *)0x0) goto LAB_00266a84;
    iVar1 = BN_mod_exp(r,param_6,p,param_5,ctx);
    if (iVar1 == 0) {
      BN_clear_free((BIGNUM *)*param_4);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *param_3 = (long)a;
    }
  }
  if ((BIGNUM *)*param_3 != a) {
    BN_clear_free(a);
  }
LAB_00266b38:
  BN_clear_free(p);
  BN_CTX_free(ctx);
  return uVar2;
}

