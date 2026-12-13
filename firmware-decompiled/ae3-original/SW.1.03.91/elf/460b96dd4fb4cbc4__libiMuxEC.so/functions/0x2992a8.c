// 功能：功能未能确认；可见对 bn_expand2、CRYPTO_malloc 的调用。
// rea decompile_all
// name: bn_mod_add_fixed_top
// address: 0x2992a8
// body: available
// range: 0x2992a8-0x2994bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 bn_mod_add_fixed_top(BIGNUM *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  int words;
  ulong uVar4;
  BIGNUM *pBVar5;
  ulong *ap;
  ulong *bp;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong *rp;
  ulong uVar11;
  ulong local_80 [16];
  
  words = *(int *)(param_4 + 1);
  if ((param_1->dmax < words) && (pBVar5 = bn_expand2(param_1,words), pBVar5 == (BIGNUM *)0x0)) {
    return 0;
  }
  uVar11 = (ulong)words;
  if (uVar11 < 0x21) {
    ap = local_80;
  }
  else {
    ap = CRYPTO_malloc(words << 2,"bn_mod.c",0xae);
    if (ap == (ulong *)0x0) {
      return 0;
    }
  }
  bp = (ulong *)*param_4;
  puVar6 = (ulong *)*param_2;
  if ((ulong *)*param_2 == (ulong *)0x0) {
    puVar6 = ap;
  }
  rp = param_1->d;
  puVar3 = (ulong *)*param_3;
  if ((ulong *)*param_3 == (ulong *)0x0) {
    puVar3 = ap;
  }
  if (uVar11 == 0) {
    bn_sub_words(rp,ap,bp,0);
  }
  else {
    uVar10 = 0;
    lVar8 = 0;
    lVar7 = 0;
    uVar9 = 0;
    do {
      uVar1 = (*(uint *)((long)puVar6 + lVar7 * 4) &
              (uint)((long)(uVar9 - (long)(int)param_2[1]) >> 0x3f)) + uVar10;
      uVar2 = (*(uint *)((long)puVar3 + lVar8 * 4) &
              (uint)((long)(uVar9 - (long)(int)param_3[1]) >> 0x3f)) + uVar1;
      *(uint *)((long)ap + uVar9 * 4) = uVar2;
      uVar9 = uVar9 + 1;
      uVar10 = (uint)(uVar1 < uVar10);
      if (uVar2 < uVar1) {
        uVar10 = uVar10 + 1;
      }
      lVar7 = lVar7 - ((long)(uVar9 - (long)*(int *)((long)param_2 + 0xc)) >> 0x3f);
      lVar8 = lVar8 - ((long)(uVar9 - (long)*(int *)((long)param_3 + 0xc)) >> 0x3f);
    } while (uVar11 != uVar9);
    uVar4 = bn_sub_words(rp,ap,bp,words);
    uVar11 = 0;
    puVar6 = ap;
    do {
      uVar1 = *(uint *)((long)rp + uVar11 * 4);
      *(uint *)((long)rp + uVar11 * 4) = (uVar1 ^ (uint)*puVar6) & uVar10 - (int)uVar4 ^ uVar1;
      *(uint *)puVar6 = 0;
      uVar11 = uVar11 + 1;
      puVar6 = (ulong *)((long)puVar6 + 4);
    } while (uVar11 != uVar9);
  }
  param_1->top = words;
  param_1->neg = 0;
  if (ap == local_80) {
    return 1;
  }
  CRYPTO_free(ap);
  return 1;
}

