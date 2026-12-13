// 功能：功能未能确认；可见对 BN_MONT_CTX_free、BN_free 的调用。
// rea decompile_all
// name: ec_GFp_mont_group_set_curve
// address: 0x2d74c8
// body: available
// range: 0x2d74c8-0x2d76db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ec_GFp_mont_group_set_curve
              (long param_1,BIGNUM *param_2,undefined8 param_3,undefined8 param_4,BN_CTX *param_5)

{
  int iVar1;
  BN_MONT_CTX *mont;
  BIGNUM *r;
  BIGNUM *a;
  BN_CTX *ctx;
  
  if (*(BN_MONT_CTX **)(param_1 + 0xd0) != (BN_MONT_CTX *)0x0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0xd0));
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  if (*(BIGNUM **)(param_1 + 0xd8) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(param_1 + 0xd8));
    *(undefined8 *)(param_1 + 0xd8) = 0;
  }
  if (param_5 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0;
    }
    mont = BN_MONT_CTX_new();
    if (mont == (BN_MONT_CTX *)0x0) {
      iVar1 = 0;
      goto LAB_002d7668;
    }
    iVar1 = BN_MONT_CTX_set(mont,param_2,ctx);
    param_5 = ctx;
  }
  else {
    mont = BN_MONT_CTX_new();
    if (mont == (BN_MONT_CTX *)0x0) {
      return 0;
    }
    ctx = (BN_CTX *)0x0;
    iVar1 = BN_MONT_CTX_set(mont,param_2,param_5);
  }
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xbd,3,"ecp_mont.c",0xde);
    if (ctx != (BN_CTX *)0x0) {
      BN_CTX_free(ctx);
    }
  }
  else {
    r = BN_new();
    if (r != (BIGNUM *)0x0) {
      a = BN_value_one();
      iVar1 = BN_mod_mul_montgomery(r,a,&mont->RR,mont,param_5);
      if (iVar1 == 0) {
        if (ctx != (BN_CTX *)0x0) {
          BN_CTX_free(ctx);
        }
        BN_MONT_CTX_free(mont);
        BN_free(r);
        return 0;
      }
      *(BN_MONT_CTX **)(param_1 + 0xd0) = mont;
      *(BIGNUM **)(param_1 + 0xd8) = r;
      iVar1 = ec_GFp_simple_group_set_curve(param_1,param_2,param_3,param_4,param_5);
      if (iVar1 == 0) {
        BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0xd0));
        *(undefined8 *)(param_1 + 0xd0) = 0;
        BN_free(*(BIGNUM **)(param_1 + 0xd8));
        *(undefined8 *)(param_1 + 0xd8) = 0;
      }
      if (ctx == (BN_CTX *)0x0) {
        return iVar1;
      }
LAB_002d7668:
      BN_CTX_free(ctx);
      return iVar1;
    }
    if (ctx != (BN_CTX *)0x0) {
      BN_CTX_free(ctx);
      BN_MONT_CTX_free(mont);
      return 0;
    }
  }
  BN_MONT_CTX_free(mont);
  return 0;
}

