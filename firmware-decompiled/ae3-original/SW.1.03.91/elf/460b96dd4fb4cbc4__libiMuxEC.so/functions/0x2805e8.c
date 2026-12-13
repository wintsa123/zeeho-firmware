// 功能：功能未能确认；可见对 BN_CTX_new、BN_new 的调用。
// rea decompile_all
// name: SRP_Calc_client_key
// address: 0x2805e8
// body: available
// range: 0x2805e8-0x2807bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * SRP_Calc_client_key(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,
                            BIGNUM *param_5,BIGNUM *param_6)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *r_02;
  BIGNUM *pBVar2;
  BIGNUM *b;
  
  if ((((param_6 == (BIGNUM *)0x0 || param_2 == (BIGNUM *)0x0) ||
       (param_1 == (BIGNUM *)0x0 || param_3 == (BIGNUM *)0x0)) ||
      (param_4 == (BIGNUM *)0x0 || param_5 == (BIGNUM *)0x0)) ||
     (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    return (BIGNUM *)0x0;
  }
  r = BN_new();
  if ((r == (BIGNUM *)0x0) || (r_00 = BN_new(), r_00 == (BIGNUM *)0x0)) {
    pBVar2 = (BIGNUM *)0x0;
    b = (BIGNUM *)0x0;
    r_01 = (BIGNUM *)0x0;
    r_00 = (BIGNUM *)0x0;
  }
  else {
    r_01 = BN_new();
    if (r_01 == (BIGNUM *)0x0) {
      pBVar2 = (BIGNUM *)0x0;
      b = (BIGNUM *)0x0;
    }
    else {
      pBVar2 = (BIGNUM *)0x0;
      iVar1 = BN_mod_exp(r,param_3,param_4,param_1,ctx);
      b = (BIGNUM *)0x0;
      if (((iVar1 != 0) && (b = (BIGNUM *)FUN_0027fe40(param_1,param_3), b != (BIGNUM *)0x0)) &&
         ((iVar1 = BN_mod_mul(r_00,r,b,param_1,ctx), iVar1 != 0 &&
          ((((iVar1 = BN_mod_sub(r,param_2,r_00,param_1,ctx), iVar1 != 0 &&
             (iVar1 = BN_mul(r_01,param_6,param_4,ctx), iVar1 != 0)) &&
            (iVar1 = BN_add(r_00,param_5,r_01), iVar1 != 0)) &&
           ((r_02 = BN_new(), pBVar2 = r_02, r_02 != (BIGNUM *)0x0 &&
            (iVar1 = BN_mod_exp(r_02,r,r_00,param_1,ctx), iVar1 == 0)))))))) {
        pBVar2 = (BIGNUM *)0x0;
        BN_free(r_02);
      }
    }
  }
  BN_CTX_free(ctx);
  BN_clear_free(r);
  BN_clear_free(r_00);
  BN_clear_free(r_01);
  BN_free(b);
  return pBVar2;
}

