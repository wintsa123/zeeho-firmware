// 功能：功能未能确认；可见对 alib_calloc 的调用。
// rea decompile_all
// name: AudioOGGres0_look
// address: 0x10c668
// body: available
// range: 0x10c668-0x10c81b inclusive
// range: 0x10c820-0x10c8a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * AudioOGGres0_look(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  
  plVar6 = (long *)alib_calloc(1,0x40);
  uVar1 = *(undefined4 *)(param_3 + 0xc);
  iVar20 = *(int *)(param_3 + 0x10);
  lVar15 = *(long *)(*(long *)(param_1 + 8) + 0x20);
  *(undefined4 *)(plVar6 + 1) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((long)plVar6 + 0xc) = uVar1;
  lVar13 = (long)iVar20 * 0x48;
  *plVar6 = param_3;
  lVar14 = *(long *)(lVar15 + 0x1420);
  uVar2 = *(uint *)(lVar14 + lVar13);
  plVar6[3] = lVar14;
  plVar6[4] = lVar14 + lVar13;
  lVar13 = alib_calloc(uVar1,8);
  plVar6[5] = lVar13;
  uVar5 = *(uint *)((long)plVar6 + 0xc);
  uVar10 = (ulong)uVar5;
  if ((int)uVar5 < 1) {
    *(uint *)(plVar6 + 6) = uVar5;
    iVar20 = 0;
    if ((int)uVar2 < 2) {
      *(undefined4 *)(plVar6 + 2) = 0;
      pvVar8 = malloc(-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3);
      plVar6[7] = (long)pvVar8;
      return plVar6;
    }
  }
  else {
    puVar19 = (uint *)(param_3 + 0x14);
    lVar13 = 0;
    iVar20 = 0;
    iVar17 = 0;
    do {
      uVar5 = *puVar19;
      if (uVar5 != 0) {
        iVar18 = 0;
        do {
          uVar5 = uVar5 >> 1;
          iVar18 = iVar18 + 1;
        } while (uVar5 != 0);
        lVar14 = plVar6[5];
        if (iVar20 < iVar18) {
          iVar20 = iVar18;
        }
        uVar7 = alib_calloc(iVar18,8);
        lVar11 = 0;
        uVar5 = *puVar19;
        *(undefined8 *)(lVar14 + lVar13 * 8) = uVar7;
        do {
          lVar14 = (long)iVar17;
          if (((int)uVar5 >> ((uint)lVar11 & 0x1f) & 1U) != 0) {
            iVar17 = iVar17 + 1;
            *(long *)(*(long *)(plVar6[5] + lVar13 * 8) + lVar11 * 8) =
                 *(long *)(lVar15 + 0x1420) + (long)*(int *)(param_3 + lVar14 * 4 + 0x114) * 0x48;
          }
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < iVar18);
        uVar10 = (ulong)*(uint *)((long)plVar6 + 0xc);
      }
      iVar18 = (int)lVar13;
      puVar19 = puVar19 + 1;
      lVar13 = lVar13 + 1;
    } while (iVar18 + 1 < (int)uVar10);
    *(int *)(plVar6 + 6) = (int)uVar10;
    if ((int)uVar2 < 2) goto LAB_0010c7c4;
  }
  uVar5 = 1;
  uVar16 = uVar10;
  do {
    uVar5 = uVar5 + 1;
    uVar3 = (int)uVar16 * (int)uVar10;
    uVar16 = (ulong)uVar3;
  } while (uVar2 != uVar5);
  *(uint *)(plVar6 + 6) = uVar3;
  uVar10 = uVar16;
LAB_0010c7c4:
  *(int *)(plVar6 + 2) = iVar20;
  pvVar8 = malloc(-(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3);
  plVar6[7] = (long)pvVar8;
  if (0 < (int)uVar10) {
    lVar13 = 0;
    iVar20 = 0;
    while( true ) {
      iVar17 = *(int *)((long)plVar6 + 0xc);
      pvVar9 = malloc(-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
      *(void **)((long)pvVar8 + lVar13) = pvVar9;
      iVar18 = 0;
      if (iVar17 != 0) {
        iVar18 = (int)uVar10 / iVar17;
      }
      if (0 < (int)uVar2) {
        lVar14 = 0;
        lVar15 = *(long *)(plVar6[7] + lVar13);
        iVar12 = iVar20;
        while( true ) {
          iVar4 = 0;
          if (iVar18 != 0) {
            iVar4 = iVar12 / iVar18;
          }
          *(int *)(lVar15 + lVar14 * 4) = iVar4;
          lVar14 = lVar14 + 1;
          iVar12 = iVar12 - iVar4 * iVar18;
          iVar4 = 0;
          if (iVar17 != 0) {
            iVar4 = iVar18 / iVar17;
          }
          if ((int)uVar2 <= (int)lVar14) break;
          iVar17 = *(int *)((long)plVar6 + 0xc);
          iVar18 = iVar4;
        }
      }
      uVar10 = (ulong)*(uint *)(plVar6 + 6);
      iVar20 = iVar20 + 1;
      lVar13 = lVar13 + 8;
      if ((int)*(uint *)(plVar6 + 6) <= iVar20) break;
      pvVar8 = (void *)plVar6[7];
    }
  }
  return plVar6;
}

