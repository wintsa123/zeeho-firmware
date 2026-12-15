// 功能：功能未能确认；可见对 __ctype_b_loc、BN_free 的调用。
// rea decompile_all
// name: BN_dec2bn
// address: 0x22a540
// body: available
// range: 0x22a540-0x22a75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_dec2bn(BIGNUM **a,char *str)

{
  int iVar1;
  char cVar2;
  int iVar3;
  ushort **ppuVar4;
  BIGNUM *pBVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  BIGNUM *a_00;
  
  if ((str == (char *)0x0) || (cVar2 = *str, cVar2 == '\0')) {
    return 0;
  }
  if (cVar2 == '-') {
    str = str + 1;
  }
  ppuVar4 = __ctype_b_loc();
  uVar7 = 0;
  while (((*ppuVar4)[(byte)str[uVar7]] >> 0xb & 1) != 0) {
    uVar7 = uVar7 + 1;
    if (uVar7 == 0x20000000) {
      a_00 = (BIGNUM *)0x0;
LAB_0022a678:
      if (*a == (BIGNUM *)0x0) {
        BN_free(a_00);
        return 0;
      }
      return 0;
    }
  }
  iVar6 = (int)uVar7;
  uVar12 = (uint)(cVar2 == '-');
  iVar1 = uVar12 + iVar6;
  if (a == (BIGNUM **)0x0) {
    return iVar1;
  }
  a_00 = *a;
  if (a_00 == (BIGNUM *)0x0) {
    a_00 = BN_new();
    if (a_00 == (BIGNUM *)0x0) {
      return 0;
    }
  }
  else {
    BN_set_word(a_00,0);
  }
  if ((0x7fffffe0 < iVar6 * 4) ||
     ((iVar3 = iVar6 * 4 + 0x1f >> 5, a_00->dmax < iVar3 &&
      (pBVar5 = bn_expand2(a_00,iVar3), pBVar5 == (BIGNUM *)0x0)))) goto LAB_0022a678;
  uVar11 = 0;
  iVar3 = ((int)((uVar7 & 0xffffffff) / 9) * 9 - iVar6) + 9;
  if (iVar3 == 9) {
    iVar3 = 0;
  }
  pbVar9 = (byte *)str;
  while (iVar3 = iVar3 + 1, pbVar9 != (byte *)(str + iVar6)) {
    pbVar10 = pbVar9 + 1;
    uVar11 = (uint)*pbVar9 + uVar11 * 10 + -0x30;
    pbVar9 = pbVar10;
    if (iVar3 == 9) {
      BN_mul_word(a_00,1000000000);
      BN_add_word(a_00,(ulong)uVar11);
      uVar11 = 0;
      iVar3 = 0;
    }
  }
  iVar6 = a_00->top;
  if (0 < iVar6) {
    piVar8 = (int *)((long)a_00->d + (long)iVar6 * 4 + -4);
    do {
      if (*piVar8 != 0) break;
      iVar6 = iVar6 + -1;
      piVar8 = piVar8 + -1;
    } while (iVar6 != 0);
    a_00->top = iVar6;
  }
  if (iVar6 == 0) {
    a_00->neg = 0;
    *a = a_00;
    return iVar1;
  }
  *a = a_00;
  a_00->neg = uVar12;
  return iVar1;
}

