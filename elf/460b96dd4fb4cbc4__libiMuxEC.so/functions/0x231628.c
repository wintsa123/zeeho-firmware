// 功能：功能未能确认；可见对 ERR_put_error、EC_POINT_is_at_infinity 的调用。
// rea decompile_all
// name: EC_KEY_check_key
// address: 0x231628
// body: available
// range: 0x231628-0x2318a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_KEY_check_key(EC_KEY *key)

{
  int iVar1;
  int iVar2;
  BN_CTX *c;
  EC_POINT *r;
  EC_GROUP *group;
  int line;
  
  if (((key == (EC_KEY *)0x0) || (*(EC_GROUP **)(key + 8) == (EC_GROUP *)0x0)) ||
     (*(EC_POINT **)(key + 0x10) == (EC_POINT *)0x0)) {
    ERR_put_error(0x10,0xb1,0x43,"ec_key.c",0x12e);
    return 0;
  }
  iVar1 = EC_POINT_is_at_infinity(*(EC_GROUP **)(key + 8),*(EC_POINT **)(key + 0x10));
  if (iVar1 != 0) {
    ERR_put_error(0x10,0xb1,0x6a,"ec_key.c",0x133);
    return 0;
  }
  c = BN_CTX_new();
  iVar1 = 0;
  if (c == (BN_CTX *)0x0) {
    return 0;
  }
  r = EC_POINT_new(*(EC_GROUP **)(key + 8));
  if (r == (EC_POINT *)0x0) {
    BN_CTX_free(c);
    return 0;
  }
  iVar2 = EC_POINT_is_on_curve(*(EC_GROUP **)(key + 8),*(EC_POINT **)(key + 0x10),c);
  if (iVar2 < 1) {
    ERR_put_error(0x10,0xb1,0x6b,"ec_key.c",0x13e);
    goto LAB_002316c0;
  }
  group = *(EC_GROUP **)(key + 8);
  if (*(int *)(group + 0x18) == 0) {
    ERR_put_error(0x10,0xb1,0x7a,"ec_key.c",0x144);
    goto LAB_002316c0;
  }
  iVar2 = EC_POINT_mul(group,r,(BIGNUM *)0x0,*(EC_POINT **)(key + 0x10),(BIGNUM *)(group + 0x10),c);
  if (iVar2 == 0) {
    ERR_put_error(0x10,0xb1,0x10,"ec_key.c",0x148);
    goto LAB_002316c0;
  }
  iVar2 = EC_POINT_is_at_infinity(*(EC_GROUP **)(key + 8),r);
  if (iVar2 == 0) {
    line = 0x14c;
    iVar2 = 0x82;
LAB_00231820:
    iVar1 = 0;
    ERR_put_error(0x10,0xb1,iVar2,"ec_key.c",line);
  }
  else {
    if (*(BIGNUM **)(key + 0x18) != (BIGNUM *)0x0) {
      iVar2 = BN_cmp(*(BIGNUM **)(key + 0x18),(BIGNUM *)(group + 0x10));
      if (-1 < iVar2) {
        ERR_put_error(0x10,0xb1,0x82,"ec_key.c",0x155);
        goto LAB_002316c0;
      }
      iVar2 = EC_POINT_mul(*(EC_GROUP **)(key + 8),r,*(BIGNUM **)(key + 0x18),(EC_POINT *)0x0,
                           (BIGNUM *)0x0,c);
      if (iVar2 == 0) {
        iVar2 = 0x10;
        line = 0x15a;
        goto LAB_00231820;
      }
      iVar2 = EC_POINT_cmp(*(EC_GROUP **)(key + 8),r,*(EC_POINT **)(key + 0x10),c);
      if (iVar2 != 0) {
        ERR_put_error(0x10,0xb1,0x7b,"ec_key.c",0x15e);
        goto LAB_002316c0;
      }
    }
    iVar1 = 1;
  }
LAB_002316c0:
  BN_CTX_free(c);
  EC_POINT_free(r);
  return iVar1;
}

