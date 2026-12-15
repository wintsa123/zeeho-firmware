// 功能：功能未能确认；可见对 EC_GROUP_method_of、EC_METHOD_get_field_type 的调用。
// rea decompile_all
// name: EC_GROUP_cmp
// address: 0x22e510
// body: available
// range: 0x22e510-0x22e82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_GROUP_cmp(EC_GROUP *a,EC_GROUP *b,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  EC_METHOD *pEVar3;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *b_00;
  BIGNUM *b_01;
  BIGNUM *b_02;
  EC_POINT *a_03;
  EC_POINT *b_03;
  uint uVar4;
  BN_CTX *pBVar5;
  
  pEVar3 = EC_GROUP_method_of(a);
  iVar1 = EC_METHOD_get_field_type(pEVar3);
  pEVar3 = EC_GROUP_method_of(b);
  iVar2 = EC_METHOD_get_field_type(pEVar3);
  if (iVar1 != iVar2) {
    return 1;
  }
  iVar1 = EC_GROUP_get_curve_name(a);
  if ((iVar1 != 0) && (iVar1 = EC_GROUP_get_curve_name(b), iVar1 != 0)) {
    iVar1 = EC_GROUP_get_curve_name(a);
    iVar2 = EC_GROUP_get_curve_name(b);
    if (iVar1 != iVar2) {
      return 1;
    }
  }
  if (ctx == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return -1;
    }
    BN_CTX_start(ctx);
    a_00 = BN_CTX_get(ctx);
    a_01 = BN_CTX_get(ctx);
    a_02 = BN_CTX_get(ctx);
    b_00 = BN_CTX_get(ctx);
    b_01 = BN_CTX_get(ctx);
    b_02 = BN_CTX_get(ctx);
    if (b_02 == (BIGNUM *)0x0) {
      uVar4 = 0xffffffff;
      BN_CTX_end(ctx);
      goto LAB_0022e62c;
    }
    pBVar5 = ctx;
  }
  else {
    BN_CTX_start(ctx);
    a_00 = BN_CTX_get(ctx);
    a_01 = BN_CTX_get(ctx);
    a_02 = BN_CTX_get(ctx);
    b_00 = BN_CTX_get(ctx);
    b_01 = BN_CTX_get(ctx);
    b_02 = BN_CTX_get(ctx);
    if (b_02 == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      return -1;
    }
    pBVar5 = (BN_CTX *)0x0;
  }
  iVar1 = (**(code **)(*(long *)a + 0x30))(a,a_00,a_01,a_02,ctx);
  if ((((iVar1 == 0) || (iVar1 = (**(code **)(*(long *)b + 0x30))(b,b_00,b_01,b_02,ctx), iVar1 == 0)
       ) || (iVar1 = BN_cmp(a_00,b_00), iVar1 != 0)) ||
     ((iVar1 = BN_cmp(a_01,b_01), iVar1 != 0 || (iVar1 = BN_cmp(a_02,b_02), iVar1 != 0)))) {
LAB_0022e61c:
    uVar4 = 1;
  }
  else {
    a_03 = EC_GROUP_get0_generator(a);
    b_03 = EC_GROUP_get0_generator(b);
    iVar1 = EC_POINT_cmp(a,a_03,b_03,ctx);
    if (iVar1 != 0) goto LAB_0022e61c;
    iVar1 = EC_GROUP_get_order(a,a_00,ctx);
    if (((iVar1 == 0) || (iVar1 = EC_GROUP_get_order(b,b_00,ctx), iVar1 == 0)) ||
       ((iVar1 = EC_GROUP_get_cofactor(a,a_01,ctx), iVar1 == 0 ||
        (iVar1 = EC_GROUP_get_cofactor(b,b_01,ctx), iVar1 == 0)))) {
      BN_CTX_end(ctx);
      if (pBVar5 == (BN_CTX *)0x0) {
        return -1;
      }
      BN_CTX_free(ctx);
      return -1;
    }
    iVar1 = BN_cmp(a_00,b_00);
    if (iVar1 != 0) goto LAB_0022e61c;
    iVar1 = BN_cmp(a_01,b_01);
    uVar4 = (uint)(iVar1 != 0);
  }
  BN_CTX_end(ctx);
  if (pBVar5 == (BN_CTX *)0x0) {
    return uVar4;
  }
LAB_0022e62c:
  BN_CTX_free(ctx);
  return uVar4;
}

