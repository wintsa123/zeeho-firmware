// 功能：功能未能确认；可见对 FcPatternPrint、putchar 的调用。
// rea decompile_all
// name: FUN_00118a84
// address: 0x118a84
// body: available
// range: 0x118a84-0x118d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00118a84(long param_1,int param_2,undefined8 param_3,undefined4 *param_4)

{
  double *pdVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  char *__ptr;
  char *pcVar5;
  size_t sVar6;
  char *__dest;
  long lVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  double dVar12;
  double local_190 [25];
  double local_c8 [25];
  
  lVar3 = 0;
  do {
    local_c8[lVar3] = 0.0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x19);
  if ((DAT_001455f8 & 1) != 0) {
    printf("Match ");
    FcPatternPrint(param_3);
  }
  lVar3 = 0;
  lVar8 = 0;
  do {
    if (param_2 <= (int)lVar3) {
      if ((DAT_001455f8 & 1) != 0) {
        lVar3 = 0;
        printf("Best score");
        do {
          pdVar1 = local_c8 + lVar3;
          lVar3 = lVar3 + 1;
          printf(" %g",*pdVar1);
        } while (lVar3 != 0x19);
        putchar(10);
        FcPatternPrint(lVar8);
      }
      if ((DAT_001455f8 >> 0xc & 1) != 0) {
        pcVar4 = getenv("FC_DBG_MATCH_FILTER");
        if (pcVar4 == (char *)0x0) {
          lVar3 = 0;
        }
        else {
          __ptr = strdup(pcVar4);
          lVar3 = FcObjectSetCreate();
          pcVar4 = __ptr;
          do {
            pcVar5 = strchr(pcVar4,0x2c);
            if (pcVar5 != (char *)0x0) {
              sVar6 = (long)pcVar5 - (long)pcVar4;
            }
            else {
              sVar6 = strlen(pcVar4);
            }
            __dest = malloc(sVar6 + 1);
            if (__dest != (char *)0x0) {
              strcpy(__dest,pcVar4);
              iVar2 = thunk_FUN_0011ad20(__dest);
              if (0 < iVar2) {
                FcObjectSetAdd(lVar3,__dest);
              }
              pcVar4 = pcVar5 + 1;
              free(__dest);
            }
          } while (pcVar5 != (char *)0x0);
          free(__ptr);
        }
        FUN_0010faf0(param_3,lVar8,lVar3);
        if (lVar3 != 0) {
          FcObjectSetDestroy(lVar3);
        }
      }
      if (lVar8 != 0) {
        *param_4 = 0;
      }
      return lVar8;
    }
    piVar10 = *(int **)(param_1 + lVar3 * 8);
    if (piVar10 != (int *)0x0) {
      for (lVar9 = 0; (int)lVar9 < *piVar10; lVar9 = lVar9 + 1) {
        lVar11 = lVar9 * 8;
        if ((DAT_001455f8 >> 1 & 1) != 0) {
          printf("Font %d ",(int)lVar9);
          FcPatternPrint(*(undefined8 *)(*(long *)(piVar10 + 2) + lVar11));
        }
        iVar2 = FUN_00118978(param_3,*(undefined8 *)(*(long *)(piVar10 + 2) + lVar11),local_190,
                             param_4);
        if (iVar2 == 0) {
          return 0;
        }
        if ((DAT_001455f8 >> 1 & 1) != 0) {
          printf("Score");
          lVar7 = 0;
          do {
            printf(" %g",local_190[lVar7]);
            lVar7 = lVar7 + 1;
          } while (lVar7 != 0x19);
          putchar(10);
        }
        lVar7 = 0;
        while (lVar8 != 0) {
          dVar12 = *(double *)((long)local_190 + lVar7);
          if (*(double *)((long)local_c8 + lVar7) < dVar12) goto LAB_00118d28;
          if (dVar12 < *(double *)((long)local_c8 + lVar7)) break;
          lVar7 = lVar7 + 8;
          if (lVar7 == 200) goto LAB_00118d28;
        }
        lVar8 = 0;
        do {
          *(undefined8 *)((long)local_c8 + lVar8) = *(undefined8 *)((long)local_190 + lVar8);
          lVar8 = lVar8 + 8;
        } while (lVar8 != 200);
        lVar8 = *(long *)(*(long *)(piVar10 + 2) + lVar11);
LAB_00118d28:
      }
    }
    lVar3 = lVar3 + 1;
  } while( true );
}

