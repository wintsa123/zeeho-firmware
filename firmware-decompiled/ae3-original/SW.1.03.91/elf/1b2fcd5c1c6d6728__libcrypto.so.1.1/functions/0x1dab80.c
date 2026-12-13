// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_is_at_infinity 的调用。
// rea decompile_all
// name: FUN_001dab80
// address: 0x1dab80
// body: available
// range: 0x1dab80-0x1dad97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001dab80(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  EC_POINT *r;
  BN_CTX *ctx;
  BIGNUM *m;
  
  if (((param_1 == 0) || (*(EC_GROUP **)(param_1 + 0x18) == (EC_GROUP *)0x0)) ||
     (*(EC_POINT **)(param_1 + 0x20) == (EC_POINT *)0x0)) {
    ERR_put_error(0x10,0x102,0x43,"crypto/ec/ec_key.c",0x116);
    return 0;
  }
  iVar1 = EC_POINT_is_at_infinity(*(EC_GROUP **)(param_1 + 0x18),*(EC_POINT **)(param_1 + 0x20));
  if (iVar1 == 0) {
    ctx = BN_CTX_new();
    uVar3 = 0;
    if (ctx == (BN_CTX *)0x0) {
      r = (EC_POINT *)0x0;
      goto LAB_001dac68;
    }
    r = EC_POINT_new(*(EC_GROUP **)(param_1 + 0x18));
    if (r == (EC_POINT *)0x0) goto LAB_001dac68;
    iVar1 = EC_POINT_is_on_curve(*(EC_GROUP **)(param_1 + 0x18),*(EC_POINT **)(param_1 + 0x20),ctx);
    if (iVar1 < 1) {
      iVar1 = 0x126;
      iVar2 = 0x6b;
    }
    else {
      m = *(BIGNUM **)(*(long *)(param_1 + 0x18) + 0x10);
      iVar1 = BN_is_zero(m);
      if (iVar1 == 0) {
        iVar1 = EC_POINT_mul(*(EC_GROUP **)(param_1 + 0x18),r,(BIGNUM *)0x0,
                             *(EC_POINT **)(param_1 + 0x20),m,ctx);
        if (iVar1 == 0) {
          iVar1 = 0x130;
LAB_001dacc8:
          iVar2 = 0x10;
        }
        else {
          iVar1 = EC_POINT_is_at_infinity(*(EC_GROUP **)(param_1 + 0x18),r);
          if (iVar1 != 0) {
            if (*(BIGNUM **)(param_1 + 0x28) == (BIGNUM *)0x0) {
LAB_001dad90:
              uVar3 = 1;
              goto LAB_001dac68;
            }
            iVar1 = BN_cmp(*(BIGNUM **)(param_1 + 0x28),m);
            if (iVar1 < 0) {
              iVar1 = EC_POINT_mul(*(EC_GROUP **)(param_1 + 0x18),r,*(BIGNUM **)(param_1 + 0x28),
                                   (EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
              if (iVar1 == 0) {
                iVar1 = 0x142;
                goto LAB_001dacc8;
              }
              iVar1 = EC_POINT_cmp(*(EC_GROUP **)(param_1 + 0x18),r,*(EC_POINT **)(param_1 + 0x20),
                                   ctx);
              if (iVar1 == 0) goto LAB_001dad90;
              iVar2 = 0x146;
              iVar1 = 0x7b;
            }
            else {
              iVar2 = 0x13d;
              iVar1 = 0x82;
            }
            ERR_put_error(0x10,0x102,iVar1,"crypto/ec/ec_key.c",iVar2);
            goto LAB_001dac14;
          }
          iVar1 = 0x134;
          iVar2 = 0x82;
        }
      }
      else {
        iVar1 = 300;
        iVar2 = 0x7a;
      }
    }
    uVar3 = 0;
    ERR_put_error(0x10,0x102,iVar2,"crypto/ec/ec_key.c",iVar1);
  }
  else {
    r = (EC_POINT *)0x0;
    ctx = (BN_CTX *)0x0;
    ERR_put_error(0x10,0x102,0x6a,"crypto/ec/ec_key.c",0x11b);
LAB_001dac14:
    uVar3 = 0;
  }
LAB_001dac68:
  BN_CTX_free(ctx);
  EC_POINT_free(r);
  return uVar3;
}

