// 功能：功能未能确认；可见对 CRYPTO_malloc、BN_init 的调用。
// rea decompile_all
// name: BN_CTX_get
// address: 0x2299f8
// body: available
// range: 0x2299f8-0x229b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  uint uVar2;
  int iVar3;
  BIGNUM *pBVar4;
  ulong *puVar5;
  long lVar6;
  BIGNUM *a;
  
  if ((*(int *)(ctx + 0x34) != 0) || (*(int *)(ctx + 0x38) != 0)) {
    return (BIGNUM *)0x0;
  }
  uVar2 = *(uint *)(ctx + 0x18);
  if (uVar2 == *(uint *)(ctx + 0x1c)) {
    a = CRYPTO_malloc(400,"bn_ctx.c",0x199);
    pBVar4 = a;
    if (a == (BIGNUM *)0x0) goto LAB_00229b30;
    do {
      pBVar1 = pBVar4 + 1;
      BN_init(pBVar4);
      pBVar4 = pBVar1;
    } while (pBVar1 != a + 0x10);
    lVar6 = *(long *)ctx;
    puVar5 = *(ulong **)(ctx + 0x10);
    a[0x10].d = puVar5;
    a[0x10].top = 0;
    a[0x10].dmax = 0;
    if (lVar6 == 0) {
      *(BIGNUM **)ctx = a;
      *(BIGNUM **)(ctx + 8) = a;
      *(BIGNUM **)(ctx + 0x10) = a;
    }
    else {
      puVar5[0x31] = (ulong)a;
      *(BIGNUM **)(ctx + 8) = a;
      *(BIGNUM **)(ctx + 0x10) = a;
    }
    *(ulong *)(ctx + 0x18) =
         CONCAT44((int)((ulong)*(undefined8 *)(ctx + 0x18) >> 0x20) + 0x10,
                  (int)*(undefined8 *)(ctx + 0x18) + 1);
  }
  else {
    if (uVar2 == 0) {
      lVar6 = *(long *)ctx;
      *(long *)(ctx + 8) = lVar6;
    }
    else {
      lVar6 = *(long *)(ctx + 8);
      if ((uVar2 & 0xf) == 0) {
        lVar6 = *(long *)(lVar6 + 0x188);
        *(long *)(ctx + 8) = lVar6;
      }
    }
    *(uint *)(ctx + 0x18) = uVar2 + 1;
    a = (BIGNUM *)(lVar6 + (ulong)(uVar2 & 0xf) * 0x18);
    if (a == (BIGNUM *)0x0) {
LAB_00229b30:
      *(undefined4 *)(ctx + 0x38) = 1;
      ERR_put_error(3,0x74,0x6d,"bn_ctx.c",0x129);
      return (BIGNUM *)0x0;
    }
  }
  BN_set_word(a,0);
  iVar3 = *(int *)(ctx + 0x30);
  a->flags = a->flags & 0xfffffffb;
  *(int *)(ctx + 0x30) = iVar3 + 1;
  return a;
}

