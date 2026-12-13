// 功能：功能未能确认；可见对 BN_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: EC_GROUP_check
// address: 0x1d9df8
// body: available
// range: 0x1d9df8-0x1d9fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_GROUP_check(EC_GROUP *group,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *n;
  int iVar2;
  uint uVar3;
  EC_POINT *r;
  BN_CTX *c;
  
  if ((**(uint **)group >> 1 & 1) != 0) {
    return 1;
  }
  uVar3 = **(uint **)group & 2;
  if (ctx == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx != (BN_CTX *)0x0) {
      c = ctx;
      goto LAB_001d9e84;
    }
    c = (BN_CTX *)0x0;
    ERR_put_error(0x10,0xaa,0x41,"crypto/ec/ec_check.c",0x1b);
  }
  else {
    c = (BN_CTX *)0x0;
LAB_001d9e84:
    iVar1 = EC_GROUP_check_discriminant(group,ctx);
    if (iVar1 == 0) {
      uVar3 = 0;
      ERR_put_error(0x10,0xaa,0x76,"crypto/ec/ec_check.c",0x22);
    }
    else {
      if (*(EC_POINT **)(group + 8) == (EC_POINT *)0x0) {
        iVar2 = 0x28;
        iVar1 = 0x71;
      }
      else {
        iVar1 = EC_POINT_is_on_curve(group,*(EC_POINT **)(group + 8),ctx);
        if (0 < iVar1) {
          r = EC_POINT_new(group);
          if ((r == (EC_POINT *)0x0) ||
             (n = (BIGNUM *)EC_GROUP_get0_order(group), n == (BIGNUM *)0x0)) goto LAB_001d9e58;
          iVar1 = BN_is_zero();
          if (iVar1 == 0) {
            iVar1 = EC_POINT_mul(group,r,n,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
            uVar3 = 0;
            if (iVar1 == 0) goto LAB_001d9e58;
            iVar1 = EC_POINT_is_at_infinity(group,r);
            if (iVar1 != 0) {
              uVar3 = 1;
              goto LAB_001d9e58;
            }
            iVar2 = 0x3e;
            iVar1 = 0x7a;
            uVar3 = 0;
          }
          else {
            iVar2 = 0x37;
            iVar1 = 0x80;
          }
          ERR_put_error(0x10,0xaa,iVar1,"crypto/ec/ec_check.c",iVar2);
          goto LAB_001d9e58;
        }
        iVar2 = 0x2c;
        iVar1 = 0x6b;
      }
      ERR_put_error(0x10,0xaa,iVar1,"crypto/ec/ec_check.c",iVar2);
    }
  }
  r = (EC_POINT *)0x0;
LAB_001d9e58:
  BN_CTX_free(c);
  EC_POINT_free(r);
  return uVar3;
}

