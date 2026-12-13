// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_cmp 的调用。
// rea decompile_all
// name: ec_GF2m_simple_cmp
// address: 0x2a06c0
// body: available
// range: 0x2a06c0-0x2a08ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ec_GF2m_simple_cmp(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *b;
  BIGNUM *b_00;
  ulong uVar2;
  BN_CTX *pBVar3;
  
  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
    return (ulong)(iVar1 == 0);
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar1 != 0) {
    return 1;
  }
  if ((*(int *)(param_2 + 0x50) != 0) && (*(int *)(param_3 + 0x50) != 0)) {
    iVar1 = BN_cmp((BIGNUM *)(param_2 + 8),(BIGNUM *)(param_3 + 8));
    if (iVar1 == 0) {
      iVar1 = BN_cmp((BIGNUM *)(param_2 + 0x20),(BIGNUM *)(param_3 + 0x20));
      return (ulong)(iVar1 != 0);
    }
    return 1;
  }
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(param_4);
    a = BN_CTX_get(param_4);
    a_00 = BN_CTX_get(param_4);
    b = BN_CTX_get(param_4);
    b_00 = BN_CTX_get(param_4);
    if (b_00 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      uVar2 = 0xffffffff;
      goto LAB_002a0830;
    }
    pBVar3 = param_4;
  }
  else {
    BN_CTX_start(param_4);
    a = BN_CTX_get(param_4);
    a_00 = BN_CTX_get(param_4);
    b = BN_CTX_get(param_4);
    b_00 = BN_CTX_get(param_4);
    pBVar3 = (BN_CTX *)0x0;
    if (b_00 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      return 0xffffffff;
    }
  }
  iVar1 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_2,a,a_00,param_4);
  if ((iVar1 == 0) ||
     (iVar1 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_3,b,b_00,param_4), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
    iVar1 = BN_cmp(a,b);
    if (iVar1 == 0) {
      iVar1 = BN_cmp(a_00,b_00);
      uVar2 = (ulong)(iVar1 != 0);
    }
  }
  BN_CTX_end(param_4);
  param_4 = pBVar3;
  if (pBVar3 == (BN_CTX *)0x0) {
    return uVar2;
  }
LAB_002a0830:
  BN_CTX_free(param_4);
  return uVar2;
}

