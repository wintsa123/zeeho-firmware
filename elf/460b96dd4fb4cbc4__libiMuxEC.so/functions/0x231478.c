// 功能：功能未能确认；可见对 ERR_put_error、BN_new 的调用。
// rea decompile_all
// name: EC_KEY_generate_key
// address: 0x231478
// body: available
// range: 0x231478-0x231627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_KEY_generate_key(EC_KEY *key)

{
  int iVar1;
  BIGNUM *a;
  BN_CTX *ctx;
  EC_GROUP *group;
  uint uVar2;
  BIGNUM *rnd;
  EC_POINT *r;
  
  if ((key == (EC_KEY *)0x0) || (*(long *)(key + 8) == 0)) {
    ERR_put_error(0x10,0xb3,0x43,"ec_key.c",0xf3);
    return 0;
  }
  uVar2 = 0;
  a = BN_new();
  if (a == (BIGNUM *)0x0) {
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    BN_free(a);
    return 0;
  }
  rnd = *(BIGNUM **)(key + 0x18);
  if ((rnd == (BIGNUM *)0x0) && (rnd = BN_new(), rnd == (BIGNUM *)0x0)) {
    BN_free(a);
    goto LAB_002314e8;
  }
  iVar1 = EC_GROUP_get_order(*(EC_GROUP **)(key + 8),a,ctx);
  if (iVar1 == 0) {
LAB_002314d8:
    uVar2 = 0;
    BN_free(a);
  }
  else {
    do {
      iVar1 = BN_rand_range(rnd,a);
      if (iVar1 == 0) goto LAB_002314d8;
    } while (rnd->top == 0);
    group = *(EC_GROUP **)(key + 8);
    r = *(EC_POINT **)(key + 0x10);
    if (r == (EC_POINT *)0x0) {
      r = EC_POINT_new(group);
      if (r == (EC_POINT *)0x0) {
        uVar2 = 0;
        BN_free(a);
        goto LAB_002314e0;
      }
      group = *(EC_GROUP **)(key + 8);
    }
    iVar1 = EC_POINT_mul(group,r,rnd,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
    if (iVar1 != 0) {
      *(EC_POINT **)(key + 0x10) = r;
      *(BIGNUM **)(key + 0x18) = rnd;
    }
    uVar2 = (uint)(iVar1 != 0);
    BN_free(a);
    if (*(long *)(key + 0x10) == 0) {
      EC_POINT_free(r);
    }
  }
LAB_002314e0:
  if (*(long *)(key + 0x18) == 0) {
    BN_free(rnd);
  }
LAB_002314e8:
  BN_CTX_free(ctx);
  return uVar2;
}

