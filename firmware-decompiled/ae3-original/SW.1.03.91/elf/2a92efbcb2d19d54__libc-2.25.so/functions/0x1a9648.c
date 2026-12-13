// 功能：功能未能确认；可见对 realloc、SBORROW4 的调用。
// rea decompile_all
// name: FUN_001a9648
// address: 0x1a9648
// body: available
// range: 0x1a9648-0x1a9837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a9648(uint *param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  void *__ptr;
  long lVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  
  iVar8 = *(int *)(param_2 + 4);
  if ((iVar8 == 0) || (iVar13 = *(int *)(param_3 + 4), iVar13 == 0)) {
    return 0;
  }
  uVar5 = param_1[1];
  __ptr = *(void **)(param_1 + 2);
  if ((int)*param_1 < (int)(iVar8 + iVar13 + uVar5)) {
    uVar2 = iVar8 + iVar13 + *param_1;
    __ptr = realloc(__ptr,-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
    if (__ptr == (void *)0x0) {
      return 0xc;
    }
    iVar8 = *(int *)(param_2 + 4);
    iVar13 = *(int *)(param_3 + 4);
    uVar5 = param_1[1];
    *param_1 = uVar2;
    *(void **)(param_1 + 2) = __ptr;
  }
  iVar11 = iVar8 + -1;
  iVar12 = iVar13 + -1;
  lVar15 = *(long *)(param_2 + 8);
  lVar14 = *(long *)(param_3 + 8);
  iVar13 = uVar5 + iVar8 + iVar13;
  iVar6 = uVar5 - 1;
  iVar8 = *(int *)(lVar15 + (long)iVar11 * 4);
  iVar9 = *(int *)(lVar14 + (long)iVar12 * 4);
  do {
    bVar3 = SBORROW4(iVar8,iVar9);
    iVar1 = iVar8 - iVar9;
    if (iVar8 == iVar9) goto LAB_001a96d8;
    while (iVar1 < 0 != bVar3) {
      iVar12 = iVar12 + -1;
      if (iVar12 < 0) goto LAB_001a9744;
      iVar9 = *(int *)(lVar14 + (long)iVar12 * 4);
      while( true ) {
        bVar3 = SBORROW4(iVar8,iVar9);
        iVar1 = iVar8 - iVar9;
        if (iVar8 != iVar9) break;
LAB_001a96d8:
        if (iVar6 < 0) {
LAB_001a9714:
          iVar13 = iVar13 + -1;
          *(int *)((long)__ptr + (long)iVar13 * 4) = iVar9;
        }
        else {
          iVar8 = *(int *)((long)__ptr + (long)iVar6 * 4);
          if (iVar9 < iVar8) {
            piVar10 = (int *)((long)__ptr + (long)iVar6 * 4 + -4);
            do {
              iVar6 = iVar6 + -1;
              if (iVar6 == -1) goto LAB_001a9714;
              iVar8 = *piVar10;
              piVar10 = piVar10 + -1;
            } while (iVar9 < iVar8);
          }
          if (iVar8 != iVar9) goto LAB_001a9714;
        }
        iVar11 = iVar11 + -1;
        if ((iVar11 < 0) || (iVar12 = iVar12 + -1, iVar12 < 0)) goto LAB_001a9744;
        iVar8 = *(int *)(lVar15 + (long)iVar11 * 4);
        iVar9 = *(int *)(lVar14 + (long)iVar12 * 4);
      }
    }
    iVar11 = iVar11 + -1;
    if (iVar11 < 0) break;
    iVar8 = *(int *)(lVar15 + (long)iVar11 * 4);
  } while( true );
LAB_001a9744:
  uVar5 = param_1[1];
  iVar9 = uVar5 - 1;
  iVar8 = uVar5 + *(int *)(param_2 + 4) + *(int *)(param_3 + 4);
  uVar2 = iVar8 - iVar13;
  uVar7 = (ulong)uVar2;
  iVar8 = iVar8 + -1;
  param_1[1] = uVar5 + uVar2;
  if ((0 < (int)uVar2 && iVar9 < 0) == (int)uVar2 < 1) {
    lVar15 = (long)iVar8;
    lVar14 = (long)iVar9;
    do {
      while( true ) {
        iVar11 = *(int *)((long)__ptr + lVar15 * 4);
        iVar12 = *(int *)((long)__ptr + lVar14 * 4);
        lVar4 = (long)(iVar9 + (int)uVar7);
        if (iVar11 <= iVar12) break;
        iVar8 = iVar8 + -1;
        *(int *)((long)__ptr + lVar4 * 4) = iVar11;
        uVar5 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar5;
        lVar15 = (long)iVar8;
        if (uVar5 == 0) {
          __n = 0;
          goto LAB_001a97cc;
        }
      }
      iVar9 = iVar9 + -1;
      *(int *)((long)__ptr + lVar4 * 4) = iVar12;
      lVar14 = (long)iVar9;
    } while (iVar9 != -1);
  }
  __n = -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
LAB_001a97cc:
  memcpy(__ptr,(void *)((long)__ptr + (long)iVar13 * 4),__n);
  return 0;
}

