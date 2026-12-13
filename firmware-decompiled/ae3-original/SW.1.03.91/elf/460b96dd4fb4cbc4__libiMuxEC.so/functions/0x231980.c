// 功能：功能未能确认；可见对 ERR_put_error、BN_CTX_new 的调用。
// rea decompile_all
// name: EC_KEY_set_public_key_affine_coordinates
// address: 0x231980
// body: available
// range: 0x231980-0x231b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_KEY_set_public_key_affine_coordinates(EC_KEY *key,BIGNUM *x,BIGNUM *y)

{
  int iVar1;
  BN_CTX *ctx;
  EC_POINT *p;
  BIGNUM *x_00;
  BIGNUM *y_00;
  EC_METHOD *meth;
  uint uVar2;
  
  if (((key == (EC_KEY *)0x0) || (*(long *)(key + 8) == 0)) ||
     (x == (BIGNUM *)0x0 || y == (BIGNUM *)0x0)) {
    ERR_put_error(0x10,0xe5,0x43,"ec_key.c",0x178);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  p = EC_POINT_new(*(EC_GROUP **)(key + 8));
  if (p != (EC_POINT *)0x0) {
    x_00 = BN_CTX_get(ctx);
    y_00 = BN_CTX_get(ctx);
    if (y_00 != (BIGNUM *)0x0) {
      meth = EC_GROUP_method_of(*(EC_GROUP **)(key + 8));
      iVar1 = EC_METHOD_get_field_type(meth);
      if (iVar1 == 0x197) {
        iVar1 = EC_POINT_set_affine_coordinates_GF2m();
        if (iVar1 != 0) {
          iVar1 = EC_POINT_get_affine_coordinates_GF2m(*(undefined8 *)(key + 8),p,x_00,y_00,ctx);
          goto joined_r0x00231af0;
        }
      }
      else {
        iVar1 = EC_POINT_set_affine_coordinates_GFp(*(EC_GROUP **)(key + 8),p,x,y,ctx);
        if (iVar1 != 0) {
          iVar1 = EC_POINT_get_affine_coordinates_GFp(*(EC_GROUP **)(key + 8),p,x_00,y_00,ctx);
joined_r0x00231af0:
          if (iVar1 != 0) {
            iVar1 = BN_cmp(x,x_00);
            if ((iVar1 != 0) || (iVar1 = BN_cmp(y,y_00), iVar1 != 0)) {
              uVar2 = 0;
              ERR_put_error(0x10,0xe5,0x92,"ec_key.c",0x1a6);
              goto LAB_00231b00;
            }
            iVar1 = EC_KEY_set_public_key(key,p);
            if (iVar1 != 0) {
              iVar1 = EC_KEY_check_key(key);
              uVar2 = (uint)(iVar1 != 0);
              goto LAB_00231b00;
            }
          }
        }
      }
    }
  }
  uVar2 = 0;
LAB_00231b00:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(p);
  return uVar2;
}

