// 功能：功能未能确认；可见对 bn_expand2 的调用。
// rea decompile_all
// name: bn_mod_sub_fixed_top
// address: 0x299560
// body: available
// range: 0x299560-0x2996ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
bn_mod_sub_fixed_top(BIGNUM *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  int words;
  long lVar6;
  BIGNUM *pBVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  words = (int)param_4[1];
  if ((param_1->dmax < words) && (pBVar7 = bn_expand2(param_1,words), pBVar7 == (BIGNUM *)0x0)) {
    return 0;
  }
  lVar12 = (long)words;
  puVar11 = param_1->d;
  puVar4 = (ulong *)*param_2;
  if ((ulong *)*param_2 == (ulong *)0x0) {
    puVar4 = puVar11;
  }
  lVar13 = *param_4;
  puVar5 = (ulong *)*param_3;
  if ((ulong *)*param_3 == (ulong *)0x0) {
    puVar5 = puVar11;
  }
  if (lVar12 != 0) {
    lVar14 = 0;
    lVar9 = 0;
    lVar6 = 0;
    uVar8 = 0;
    do {
      uVar10 = *(uint *)((long)puVar4 + lVar9 * 4) & (uint)(lVar6 - *(int *)(param_2 + 1) >> 0x3f);
      uVar2 = *(uint *)((long)puVar5 + lVar14 * 4) & (uint)(lVar6 - *(int *)(param_3 + 1) >> 0x3f);
      *(uint *)((long)puVar11 + lVar6 * 4) = (uVar10 - uVar2) - uVar8;
      lVar6 = lVar6 + 1;
      uVar3 = (uint)(uVar10 < uVar2);
      if (uVar2 == uVar10) {
        uVar3 = uVar8;
      }
      lVar9 = lVar9 - (lVar6 - *(int *)((long)param_2 + 0xc) >> 0x3f);
      lVar14 = lVar14 - (lVar6 - *(int *)((long)param_3 + 0xc) >> 0x3f);
      uVar8 = uVar3;
    } while (lVar12 != lVar6);
    uVar8 = 0;
    lVar6 = 0;
    do {
      uVar10 = (-uVar3 & *(uint *)(lVar13 + lVar6 * 4)) + uVar8;
      uVar2 = uVar10 + *(int *)((long)puVar11 + lVar6 * 4);
      *(uint *)((long)puVar11 + lVar6 * 4) = uVar2;
      lVar6 = lVar6 + 1;
      uVar8 = (uint)(uVar10 < uVar8);
      if (uVar2 < uVar10) {
        uVar8 = uVar8 + 1;
      }
    } while (lVar12 != lVar6);
    uVar10 = 0;
    lVar6 = 0;
    do {
      uVar2 = (uVar8 - uVar3 & *(uint *)(lVar13 + lVar6 * 4)) + uVar10;
      uVar1 = uVar2 + *(int *)((long)puVar11 + lVar6 * 4);
      *(uint *)((long)puVar11 + lVar6 * 4) = uVar1;
      lVar6 = lVar6 + 1;
      uVar10 = (uint)(uVar2 < uVar10);
      if (uVar1 < uVar2) {
        uVar10 = uVar10 + 1;
      }
    } while (lVar12 != lVar6);
  }
  param_1->top = words;
  param_1->neg = 0;
  return 1;
}

