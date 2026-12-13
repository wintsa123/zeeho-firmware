// 功能：功能未能确认；可见对 ERR_put_error、bn_expand2 的调用。
// rea decompile_all
// name: FUN_0029500c
// address: 0x29500c
// body: available
// range: 0x29500c-0x29500f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0029500c(BIGNUM *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  BIGNUM *pBVar8;
  ulong *puVar9;
  int iVar10;
  ulong *puVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  int words;
  int iVar15;
  
  words = *(int *)(param_2 + 1);
  iVar10 = (int)param_3[1];
  iVar15 = words - iVar10;
  if (iVar15 < 0) {
    ERR_put_error(3,0x73,100,"bn_add.c",0xb7);
    return 0;
  }
  if ((param_1->dmax < words) && (pBVar8 = bn_expand2(param_1,words), pBVar8 == (BIGNUM *)0x0)) {
    return 0;
  }
  puVar11 = param_1->d;
  puVar9 = (ulong *)*param_2;
  lVar13 = *param_3;
  puVar7 = puVar11;
  if (iVar10 != 0) {
    uVar14 = (ulong)(iVar10 - 1);
    lVar5 = 0;
    bVar4 = false;
    lVar1 = uVar14 * 4 + 4;
    do {
      while( true ) {
        uVar2 = *(uint *)((long)puVar9 + lVar5);
        uVar3 = *(uint *)(lVar13 + lVar5);
        if (!bVar4) break;
        bVar4 = uVar2 <= uVar3;
        *(uint *)((long)puVar11 + lVar5) = (uVar2 - 1) - uVar3;
        lVar5 = lVar5 + 4;
        if (lVar1 == lVar5) {
          puVar9 = (ulong *)((long)puVar9 + (uVar14 + 1) * 4);
          puVar7 = (ulong *)((long)puVar11 + (uVar14 + 1) * 4);
          if (bVar4) goto LAB_002950b8;
          goto LAB_00295150;
        }
      }
      *(uint *)((long)puVar11 + lVar5) = uVar2 - uVar3;
      lVar5 = lVar5 + 4;
      bVar4 = uVar2 < uVar3;
    } while (lVar1 != lVar5);
    puVar9 = (ulong *)((long)puVar9 + (uVar14 + 1) * 4);
    puVar7 = (ulong *)((long)puVar11 + (uVar14 + 1) * 4);
    if (bVar4) {
LAB_002950b8:
      puVar6 = puVar7;
      puVar7 = puVar9;
      if (iVar15 == 0) {
        return 0;
      }
      do {
        puVar9 = (ulong *)((long)puVar7 + 4);
        uVar14 = *puVar7;
        iVar15 = iVar15 + -1;
        puVar7 = (ulong *)((long)puVar6 + 4);
        *(int *)puVar6 = (int)uVar14 + -1;
        if ((int)uVar14 != 0) goto LAB_00295150;
        puVar6 = puVar7;
        puVar7 = puVar9;
      } while (iVar15 != 0);
      goto LAB_002950d8;
    }
  }
LAB_00295150:
  if ((((puVar9 != puVar7) && (iVar15 != 0)) && (*(int *)puVar7 = (int)*puVar9, iVar15 != 1)) &&
     (*(int *)((long)puVar7 + 4) = *(int *)((long)puVar9 + 4), iVar15 != 2)) {
    iVar10 = iVar15 + -4;
    *(int *)(puVar7 + 1) = (int)puVar9[1];
    if (iVar15 != 3) {
      while( true ) {
        *(int *)((long)puVar7 + 0xc) = *(int *)((long)puVar9 + 0xc);
        if ((iVar10 == 0) || (*(int *)(puVar7 + 2) = (int)puVar9[2], iVar10 == 1)) break;
        bVar4 = iVar10 == 2;
        *(int *)((long)puVar7 + 0x14) = *(int *)((long)puVar9 + 0x14);
        iVar10 = iVar10 + -4;
        if ((bVar4) ||
           (*(int *)(puVar7 + 3) = (int)puVar9[3], puVar7 = puVar7 + 2, puVar9 = puVar9 + 2,
           iVar10 == -1)) break;
      }
    }
  }
LAB_002950d8:
  param_1->top = words;
  param_1->neg = 0;
  if (0 < words) {
    piVar12 = (int *)((long)puVar11 + (long)words * 4);
    do {
      piVar12 = piVar12 + -1;
      if (*piVar12 != 0) break;
      words = words + -1;
    } while (words != 0);
    param_1->top = words;
  }
  return 1;
}

