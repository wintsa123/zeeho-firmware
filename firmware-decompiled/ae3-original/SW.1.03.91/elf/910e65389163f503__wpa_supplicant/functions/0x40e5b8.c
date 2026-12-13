// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0040e5b8
// address: 0x40e5b8
// body: available
// range: 0x40e5b8-0x40e83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040e5b8(undefined8 param_1,long param_2,undefined4 param_3,char *param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *__ptr;
  void *__ptr_00;
  char *pcVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  char *pcVar12;
  int iVar13;
  char *__ptr_01;
  long lVar14;
  char *pcVar15;
  
  __ptr = strdup(param_4);
  if (__ptr != (char *)0x0) {
    lVar11 = 0;
    iVar13 = 0;
    pcVar12 = __ptr;
    __ptr_01 = (char *)0x0;
    while (pcVar6 = __ptr_01, *pcVar12 != '\0') {
      for (; cVar4 = *pcVar12, cVar4 == ' ' || cVar4 == '\t'; pcVar12 = pcVar12 + 1) {
      }
      if (cVar4 == '\0') break;
      for (pcVar15 = pcVar12; (cVar4 = *pcVar15, cVar4 != ' ' && cVar4 != '\t' && (cVar4 != '\0'));
          pcVar15 = pcVar15 + 1) {
      }
      *pcVar15 = '\0';
      lVar11 = lVar11 + 1;
      pcVar6 = (char *)FUN_0040d304(__ptr_01,lVar11,8);
      if (pcVar6 == (char *)0x0) {
        free(__ptr_01);
        goto LAB_0040e6a0;
      }
      lVar14 = lVar11 * 8 + -8;
      iVar5 = FUN_0045dd2c(pcVar12,pcVar6 + lVar14);
      iVar3 = *(int *)(pcVar6 + lVar14);
      *(int *)(pcVar6 + lVar14 + 4) = iVar5;
      if (iVar3 == 0) {
        if (iVar5 == 0) {
          iVar13 = iVar13 + 1;
          FUN_004161dc(5,"Line %d: unknown EAP method \'%s\'",param_3,pcVar12);
          FUN_004161dc(5,
                       "You may need to add support for this EAP method during wpa_supplicant\nbuild time configuration.\nSee README for more information."
                      );
        }
        else {
          if (iVar5 != 0x11) goto LAB_0040e730;
          *(int *)(param_2 + 0x32c) = *(int *)(param_2 + 0x32c) + 1;
        }
      }
      else {
LAB_0040e730:
        *(int *)(param_2 + 0x330) = *(int *)(param_2 + 0x330) + 1;
      }
      if (cVar4 == '\0') break;
      __ptr_01 = pcVar6;
      pcVar12 = pcVar15 + 1;
    }
    uVar1 = lVar11 + 1;
    free(__ptr);
    __ptr_00 = (void *)FUN_0040d304(pcVar6,uVar1,8);
    if (__ptr_00 != (void *)0x0) {
      *(undefined8 *)((long)__ptr_00 + lVar11 * 8) = 0;
      if ((iVar13 == 0) && (piVar7 = *(int **)(param_2 + 0x1b8), piVar7 != (int *)0x0)) {
        uVar2 = 0;
        do {
          do {
            uVar9 = uVar2;
            uVar2 = uVar9 + 1;
          } while (piVar7[uVar9 * 2] != 0);
        } while (piVar7[uVar9 * 2 + 1] != 0);
        uVar9 = 0;
        for (uVar10 = 0; uVar1 == uVar2 && uVar10 < uVar2; uVar10 = uVar10 + 1) {
          uVar8 = 0;
          do {
            if ((*piVar7 == *(int *)((long)__ptr_00 + uVar8 * 8)) &&
               (piVar7[1] == *(int *)((long)__ptr_00 + uVar8 * 8 + 4))) {
              uVar9 = uVar9 + 1;
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar1);
          piVar7 = piVar7 + 2;
        }
        if (uVar1 == uVar9) {
          free(__ptr_00);
          return 1;
        }
      }
      FUN_004162a8(1,"eap methods",__ptr_00,lVar11 * 8 + 8);
      free(*(void **)(param_2 + 0x1b8));
      *(void **)(param_2 + 0x1b8) = __ptr_00;
      return -(uint)(iVar13 != 0);
    }
    __ptr = pcVar6;
LAB_0040e6a0:
    free(__ptr);
  }
  return -1;
}

