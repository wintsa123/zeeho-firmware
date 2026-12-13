// 功能：功能未能确认；可见对 EC_GROUP_method_of、EC_METHOD_get_field_type 的调用。
// rea decompile_all
// name: EC_GROUP_cmp
// address: 0x1dca84
// body: available
// range: 0x1dca84-0x1dcce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_GROUP_cmp(EC_GROUP *a,EC_GROUP *b,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  EC_METHOD *pEVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *b_00;
  BIGNUM *b_01;
  EC_POINT *a_00;
  EC_POINT *b_02;
  uint uVar8;
  BN_CTX *c;
  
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
  if ((**(uint **)a >> 1 & 1) != 0) {
    return 0;
  }
  if (ctx == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return -1;
    }
    c = ctx;
  }
  else {
    c = (BN_CTX *)0x0;
  }
  BN_CTX_start(ctx);
  pBVar4 = BN_CTX_get(ctx);
  pBVar5 = BN_CTX_get(ctx);
  pBVar6 = BN_CTX_get(ctx);
  pBVar7 = BN_CTX_get(ctx);
  b_00 = BN_CTX_get(ctx);
  b_01 = BN_CTX_get(ctx);
  if (b_01 == (BIGNUM *)0x0) {
LAB_001dcba4:
    BN_CTX_end(ctx);
    BN_CTX_free(c);
    return -1;
  }
  iVar1 = (**(code **)(*(long *)a + 0x30))(a,pBVar4,pBVar5,pBVar6,ctx);
  if ((((iVar1 != 0) &&
       (iVar1 = (**(code **)(*(long *)b + 0x30))(b,pBVar7,b_00,b_01,ctx), iVar1 != 0)) &&
      (iVar1 = BN_cmp(pBVar4,pBVar7), iVar1 == 0)) &&
     ((iVar1 = BN_cmp(pBVar5,b_00), iVar1 == 0 && (iVar1 = BN_cmp(pBVar6,b_01), iVar1 == 0)))) {
    a_00 = EC_GROUP_get0_generator(a);
    b_02 = EC_GROUP_get0_generator(b);
    iVar1 = EC_POINT_cmp(a,a_00,b_02,ctx);
    if (iVar1 == 0) {
      pBVar4 = (BIGNUM *)EC_GROUP_get0_order(a);
      pBVar5 = (BIGNUM *)EC_GROUP_get0_order(b);
      pBVar6 = (BIGNUM *)EC_GROUP_get0_cofactor(a);
      pBVar7 = (BIGNUM *)EC_GROUP_get0_cofactor(b);
      if (pBVar4 == (BIGNUM *)0x0 || pBVar5 == (BIGNUM *)0x0) goto LAB_001dcba4;
      iVar1 = BN_cmp(pBVar4,pBVar5);
      if (iVar1 == 0) {
        iVar1 = BN_cmp(pBVar6,pBVar7);
        uVar8 = (uint)(iVar1 != 0);
        goto LAB_001dcbec;
      }
    }
  }
  uVar8 = 1;
LAB_001dcbec:
  BN_CTX_end(ctx);
  BN_CTX_free(c);
  return uVar8;
}

