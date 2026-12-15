// 功能：功能未能确认；可见对 ERR_put_error、bn_expand2 的调用。
// rea decompile_all
// name: BN_usub
// address: 0x295010
// body: available
// range: 0x295010-0x295237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_usub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  ulong *puVar6;
  BIGNUM *pBVar7;
  ulong *puVar8;
  int iVar9;
  ulong *puVar10;
  int *piVar11;
  ulong *puVar12;
  ulong uVar13;
  int words;
  int iVar14;
  
  words = a->top;
  iVar9 = b->top;
  iVar14 = words - iVar9;
  if (iVar14 < 0) {
    ERR_put_error(3,0x73,100,"bn_add.c",0xb7);
    return 0;
  }
  if ((r->dmax < words) && (pBVar7 = bn_expand2(r,words), pBVar7 == (BIGNUM *)0x0)) {
    return 0;
  }
  puVar10 = r->d;
  puVar8 = a->d;
  puVar12 = b->d;
  puVar6 = puVar10;
  if (iVar9 != 0) {
    uVar13 = (ulong)(iVar9 - 1);
    lVar5 = 0;
    bVar4 = false;
    lVar1 = uVar13 * 4 + 4;
    do {
      while( true ) {
        uVar2 = *(uint *)((long)puVar8 + lVar5);
        uVar3 = *(uint *)((long)puVar12 + lVar5);
        if (!bVar4) break;
        bVar4 = uVar2 <= uVar3;
        *(uint *)((long)puVar10 + lVar5) = (uVar2 - 1) - uVar3;
        lVar5 = lVar5 + 4;
        if (lVar1 == lVar5) {
          puVar8 = (ulong *)((long)puVar8 + (uVar13 + 1) * 4);
          puVar6 = (ulong *)((long)puVar10 + (uVar13 + 1) * 4);
          if (bVar4) goto LAB_002950b8;
          goto LAB_00295150;
        }
      }
      *(uint *)((long)puVar10 + lVar5) = uVar2 - uVar3;
      lVar5 = lVar5 + 4;
      bVar4 = uVar2 < uVar3;
    } while (lVar1 != lVar5);
    puVar8 = (ulong *)((long)puVar8 + (uVar13 + 1) * 4);
    puVar6 = (ulong *)((long)puVar10 + (uVar13 + 1) * 4);
    if (bVar4) {
LAB_002950b8:
      puVar12 = puVar6;
      puVar6 = puVar8;
      if (iVar14 == 0) {
        return 0;
      }
      do {
        puVar8 = (ulong *)((long)puVar6 + 4);
        uVar13 = *puVar6;
        iVar14 = iVar14 + -1;
        puVar6 = (ulong *)((long)puVar12 + 4);
        *(int *)puVar12 = (int)uVar13 + -1;
        if ((int)uVar13 != 0) goto LAB_00295150;
        puVar12 = puVar6;
        puVar6 = puVar8;
      } while (iVar14 != 0);
      goto LAB_002950d8;
    }
  }
LAB_00295150:
  if ((((puVar8 != puVar6) && (iVar14 != 0)) && (*(int *)puVar6 = (int)*puVar8, iVar14 != 1)) &&
     (*(int *)((long)puVar6 + 4) = *(int *)((long)puVar8 + 4), iVar14 != 2)) {
    iVar9 = iVar14 + -4;
    *(int *)(puVar6 + 1) = (int)puVar8[1];
    if (iVar14 != 3) {
      while( true ) {
        *(int *)((long)puVar6 + 0xc) = *(int *)((long)puVar8 + 0xc);
        if ((iVar9 == 0) || (*(int *)(puVar6 + 2) = (int)puVar8[2], iVar9 == 1)) break;
        bVar4 = iVar9 == 2;
        *(int *)((long)puVar6 + 0x14) = *(int *)((long)puVar8 + 0x14);
        iVar9 = iVar9 + -4;
        if ((bVar4) ||
           (*(int *)(puVar6 + 3) = (int)puVar8[3], puVar6 = puVar6 + 2, puVar8 = puVar8 + 2,
           iVar9 == -1)) break;
      }
    }
  }
LAB_002950d8:
  r->top = words;
  r->neg = 0;
  if (0 < words) {
    piVar11 = (int *)((long)puVar10 + (long)words * 4);
    do {
      piVar11 = piVar11 + -1;
      if (*piVar11 != 0) break;
      words = words + -1;
    } while (words != 0);
    r->top = words;
  }
  return 1;
}

