// 功能：功能未能确认；可见对 BN_num_bits、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00233af8
// address: 0x233af8
// body: available
// range: 0x233af8-0x233d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00233af8(long param_1)

{
  bool bVar1;
  int iVar2;
  BN_CTX *ctx;
  BIGNUM *pBVar3;
  ulong uVar4;
  BIGNUM *rnd;
  BIGNUM *pBVar5;
  undefined8 uVar6;
  BN_MONT_CTX *pBVar7;
  BIGNUM local_18;
  
  iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 8));
  if (10000 < iVar2) {
    ERR_put_error(5,0x67,0x67,"dh_key.c",0x8a);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
LAB_00233c68:
    uVar6 = 0;
    ERR_put_error(5,0x67,3,"dh_key.c",0xcb);
    goto LAB_00233c88;
  }
  rnd = *(BIGNUM **)(param_1 + 0x28);
  bVar1 = false;
  if (rnd == (BIGNUM *)0x0) {
    rnd = BN_new();
    if (rnd == (BIGNUM *)0x0) goto LAB_00233c68;
    bVar1 = true;
  }
  pBVar5 = *(BIGNUM **)(param_1 + 0x20);
  if ((pBVar5 == (BIGNUM *)0x0) && (pBVar5 = BN_new(), pBVar5 == (BIGNUM *)0x0)) {
    ERR_put_error(5,0x67,3,"dh_key.c",0xcb);
LAB_00233c10:
    uVar6 = 0;
    pBVar5 = *(BIGNUM **)(param_1 + 0x28);
  }
  else {
    pBVar7 = (BN_MONT_CTX *)0x0;
    if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
      if (!bVar1) goto LAB_00233bb8;
LAB_00233b58:
      pBVar3 = *(BIGNUM **)(param_1 + 0x40);
      if (pBVar3 == (BIGNUM *)0x0) {
        uVar4 = *(ulong *)(param_1 + 0x18);
        if (uVar4 == 0) {
          iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 8));
          uVar4 = (ulong)(iVar2 - 1);
        }
        iVar2 = BN_rand(rnd,(int)uVar4,0,0);
        if (iVar2 != 0) goto LAB_00233bb8;
      }
      else {
        while (iVar2 = BN_rand_range(rnd,pBVar3), iVar2 != 0) {
          if ((rnd->top != 0) && (((rnd->top != 1 || ((int)*rnd->d != 1)) || (rnd->neg != 0))))
          goto LAB_00233bb8;
          pBVar3 = *(BIGNUM **)(param_1 + 0x40);
        }
      }
LAB_00233be8:
      ERR_put_error(5,0x67,3,"dh_key.c",0xcb);
      if (*(long *)(param_1 + 0x20) == 0) {
        BN_free(pBVar5);
      }
      goto LAB_00233c10;
    }
    pBVar7 = BN_MONT_CTX_set_locked
                       ((BN_MONT_CTX **)(param_1 + 0x38),0x1a,*(BIGNUM **)(param_1 + 8),ctx);
    if (pBVar7 == (BN_MONT_CTX *)0x0) goto LAB_00233be8;
    if (bVar1) goto LAB_00233b58;
LAB_00233bb8:
    pBVar3 = rnd;
    if ((*(uint *)(param_1 + 0x30) >> 1 & 1) == 0) {
      pBVar3 = &local_18;
      BN_init(pBVar3);
      local_18.neg = rnd->neg;
      local_18.top = rnd->top;
      local_18.dmax = rnd->dmax;
      local_18.d = rnd->d;
      local_18.flags = local_18.flags & 1U | 6 | rnd->flags & 0xfffffffeU;
    }
    iVar2 = (**(code **)(*(long *)(param_1 + 0x80) + 0x18))
                      (param_1,pBVar5,*(undefined8 *)(param_1 + 0x10),pBVar3,
                       *(undefined8 *)(param_1 + 8),ctx,pBVar7);
    if (iVar2 == 0) goto LAB_00233be8;
    *(BIGNUM **)(param_1 + 0x20) = pBVar5;
    *(BIGNUM **)(param_1 + 0x28) = rnd;
    uVar6 = 1;
    pBVar5 = rnd;
  }
  if (pBVar5 == (BIGNUM *)0x0) {
    BN_free(rnd);
  }
LAB_00233c88:
  BN_CTX_free(ctx);
  return uVar6;
}

