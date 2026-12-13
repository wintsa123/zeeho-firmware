// 功能：功能未能确认；可见对 bn_expand2 的调用。
// rea decompile_all
// name: BN_copy
// address: 0x228250
// body: available
// range: 0x228250-0x22838b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIGNUM * BN_copy(BIGNUM *a,BIGNUM *b)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  BIGNUM *pBVar4;
  ulong *puVar6;
  ulong *puVar5;
  uint words;
  ulong *puVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (a == b) {
    return a;
  }
  words = b->top;
  if (a->dmax < (int)words) {
    pBVar4 = bn_expand2(a,words);
    if (pBVar4 == (BIGNUM *)0x0) {
      return (BIGNUM *)0x0;
    }
    words = b->top;
  }
  uVar1 = (int)words >> 2;
  puVar10 = a->d;
  puVar9 = b->d;
  if (0 < (int)uVar1) {
    uVar3 = uVar1 - 1;
    if (puVar9 < puVar10 + 2 && puVar10 < puVar9 + 2 || uVar1 < 2) {
      puVar5 = puVar9;
      puVar7 = puVar10;
      do {
        puVar6 = puVar5 + 2;
        uVar12 = *puVar5;
        puVar7[1] = puVar5[1];
        *puVar7 = uVar12;
        puVar5 = puVar6;
        puVar7 = puVar7 + 2;
      } while (puVar9 + (ulong)uVar3 * 2 + 2 != puVar6);
      words = b->top;
      puVar10 = puVar10 + ((long)(int)uVar3 + 1) * 2;
      puVar9 = puVar9 + ((long)(int)uVar3 + 1) * 2;
    }
    else {
      lVar8 = 0;
      do {
        uVar11 = *(undefined8 *)((long)puVar9 + lVar8);
        ((undefined8 *)((long)puVar10 + lVar8))[1] = ((undefined8 *)((long)puVar9 + lVar8))[1];
        *(undefined8 *)((long)puVar10 + lVar8) = uVar11;
        lVar8 = lVar8 + 0x10;
      } while (lVar8 != (ulong)uVar3 * 0x10 + 0x10);
      words = b->top;
      puVar10 = puVar10 + ((long)(int)uVar3 + 1) * 2;
      puVar9 = puVar9 + ((long)(int)uVar3 + 1) * 2;
    }
  }
  uVar1 = words & 3;
  if (uVar1 == 2) {
LAB_00228334:
    *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)((long)puVar9 + 4);
  }
  else {
    if (uVar1 == 3) {
      *(int *)(puVar10 + 1) = (int)puVar9[1];
      goto LAB_00228334;
    }
    if (uVar1 != 1) goto LAB_00228300;
  }
  *(int *)puVar10 = (int)*puVar9;
  words = b->top;
LAB_00228300:
  iVar2 = b->neg;
  a->top = words;
  a->neg = iVar2;
  return a;
}

