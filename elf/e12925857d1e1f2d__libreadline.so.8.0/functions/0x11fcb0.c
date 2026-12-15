// 功能：功能未能确认；可见对 qsort、strlen 的调用。
// rea decompile_all
// name: FUN_0011fcb0
// address: 0x11fcb0
// body: available
// range: 0x11fcb0-0x11fedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011fcb0(undefined8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  long *plVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  void *__ptr;
  ulong uVar12;
  char *pcVar13;
  undefined1 uStack_1;
  
  plVar11 = (long *)*param_1;
  if (plVar11 == (long *)0x0) {
LAB_0011fe20:
    uVar7 = 0;
  }
  else {
    plVar5 = plVar11;
    if (rl_ignore_completion_duplicates != 0) {
      lVar8 = 0;
      do {
        iVar1 = (int)lVar8;
        plVar5 = plVar11 + lVar8;
        lVar8 = lVar8 + 1;
      } while (*plVar5 != 0);
      if ((iVar1 != 0) && (rl_sort_completion_matches != 0)) {
        qsort(plVar11 + 1,(long)(iVar1 + -1),8,_rl_qsort_string_compare);
      }
      iVar1 = 0;
      sVar3 = strlen((char *)*plVar11);
      pcVar4 = (char *)xmalloc(sVar3 + 1);
      pcVar4 = strcpy(pcVar4,(char *)*plVar11);
      for (plVar5 = plVar11; (char *)plVar5[1] != (char *)0x0; plVar5 = plVar5 + 1) {
        pcVar13 = (char *)*plVar5;
        iVar2 = strcmp(pcVar13,(char *)plVar5[1]);
        if (iVar2 == 0) {
          xfree(pcVar13);
          *plVar5 = (long)&uStack_1;
        }
        else {
          iVar1 = iVar1 + 1;
        }
      }
      uVar12 = 1;
      plVar5 = (long *)xmalloc(-(ulong)(iVar1 + 3U >> 0x1f) & 0xfffffff800000000 |
                               (ulong)(iVar1 + 3U) << 3);
      plVar9 = plVar11;
      while( true ) {
        plVar9 = plVar9 + 1;
        puVar6 = (undefined1 *)*plVar9;
        uVar10 = -(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3;
        if (puVar6 == (undefined1 *)0x0) break;
        if (puVar6 != &uStack_1) {
          uVar12 = (ulong)((int)uVar12 + 1);
          *(undefined1 **)((long)plVar5 + uVar10) = puVar6;
        }
      }
      *(undefined8 *)((long)plVar5 + uVar10) = 0;
      if ((undefined1 *)*plVar11 != &uStack_1) {
        xfree();
      }
      *plVar5 = (long)pcVar4;
      if ((int)uVar12 == 2) {
        pcVar13 = (char *)plVar5[1];
        iVar1 = strcmp(pcVar4,pcVar13);
        if (iVar1 == 0) {
          xfree(pcVar13);
          plVar5[1] = 0;
        }
      }
      xfree(plVar11);
    }
    if ((rl_ignore_some_completions_function != (code *)0x0) && (param_2 != 0)) {
      lVar8 = 1;
      do {
        iVar1 = (int)lVar8;
        plVar11 = plVar5 + lVar8;
        lVar8 = lVar8 + 1;
      } while (*plVar11 != 0);
      (*rl_ignore_some_completions_function)(plVar5);
      __ptr = (void *)*plVar5;
      if (__ptr == (void *)0x0) {
        free(plVar5);
        *param_1 = 0;
        goto LAB_0011fe20;
      }
      lVar8 = 1;
      do {
        iVar2 = (int)lVar8;
        plVar11 = plVar5 + lVar8;
        lVar8 = lVar8 + 1;
      } while (*plVar11 != 0);
      if (1 < iVar2 && iVar2 < iVar1) {
        if (iVar2 + -1 == 1) {
          *plVar5 = plVar5[1];
          plVar5[1] = 0;
        }
        else {
          FUN_0011f87c(plVar5,iVar2 + -1,__ptr);
        }
        free(__ptr);
      }
    }
    uVar7 = 1;
    *param_1 = plVar5;
  }
  return uVar7;
}

