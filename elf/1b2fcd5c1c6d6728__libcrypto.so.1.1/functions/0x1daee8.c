// 功能：功能未能确认；可见对 ERR_put_error、BN_CTX_new 的调用。
// rea decompile_all
// name: EC_KEY_set_public_key_affine_coordinates
// address: 0x1daee8
// body: available
// range: 0x1daee8-0x1db07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_KEY_set_public_key_affine_coordinates(EC_KEY *key,BIGNUM *x,BIGNUM *y)

{
  int iVar1;
  BN_CTX *ctx;
  EC_POINT *pub;
  BIGNUM *b;
  BIGNUM *b_00;
  uint uVar2;
  
  if (((key == (EC_KEY *)0x0) || (*(long *)(key + 0x18) == 0)) ||
     (x == (BIGNUM *)0x0 || y == (BIGNUM *)0x0)) {
    ERR_put_error(0x10,0xe5,0x43,"crypto/ec/ec_key.c",0x15b);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  pub = EC_POINT_new(*(EC_GROUP **)(key + 0x18));
  if (pub != (EC_POINT *)0x0) {
    b = BN_CTX_get(ctx);
    b_00 = BN_CTX_get(ctx);
    if (((b_00 != (BIGNUM *)0x0) &&
        (iVar1 = EC_POINT_set_affine_coordinates(*(undefined8 *)(key + 0x18),pub,x,y,ctx),
        iVar1 != 0)) &&
       (iVar1 = EC_POINT_get_affine_coordinates(*(undefined8 *)(key + 0x18),pub,b,b_00,ctx),
       iVar1 != 0)) {
      iVar1 = BN_cmp(x,b);
      if (((iVar1 == 0) && (iVar1 = BN_cmp(y,b_00), iVar1 == 0)) &&
         ((iVar1 = BN_cmp(x,*(BIGNUM **)(*(long *)(key + 0x18) + 0x40)), iVar1 < 0 &&
          (iVar1 = BN_cmp(y,*(BIGNUM **)(*(long *)(key + 0x18) + 0x40)), iVar1 < 0)))) {
        iVar1 = EC_KEY_set_public_key(key,pub);
        if (iVar1 != 0) {
          iVar1 = EC_KEY_check_key(key);
          uVar2 = (uint)(iVar1 != 0);
          goto LAB_001daf6c;
        }
      }
      else {
        ERR_put_error(0x10,0xe5,0x92,"crypto/ec/ec_key.c",0x17a);
      }
    }
  }
  uVar2 = 0;
LAB_001daf6c:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(pub);
  return uVar2;
}

