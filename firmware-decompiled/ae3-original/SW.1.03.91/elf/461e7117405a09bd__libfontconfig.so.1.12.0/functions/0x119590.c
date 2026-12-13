// 功能：功能未能确认；可见对 __assert_fail、FcPatternPrint 的调用。
// rea decompile_all
// name: FcFontSetSort
// address: 0x119590
// body: available
// range: 0x119590-0x119b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1195e4 to 0x107600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FcFontSetSort(undefined8 param_1,long param_2,int param_3,long param_4,int param_5,
                   long *param_6,undefined4 *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *__assertion;
  long lVar6;
  int *piVar7;
  undefined8 *__ptr;
  undefined8 uVar8;
  uint __line;
  undefined8 *__base;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  double dVar14;
  long local_48;
  char *local_40;
  char *pcStack_38;
  undefined1 auStack_30 [16];
  int local_20 [4];
  undefined8 local_10 [2];
  
  if (param_2 == 0) {
    __assertion = "sets != NULL";
    __line = 0x3fb;
LAB_001195e4:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"fcmatch.c",__line,"IA__FcFontSetSort");
  }
  if (param_4 == 0) {
    __assertion = "p != NULL";
    __line = 0x3fc;
    goto LAB_001195e4;
  }
  if (param_7 == (undefined4 *)0x0) {
    __assertion = "result != NULL";
    __line = 0x3fd;
    goto LAB_001195e4;
  }
  *param_7 = 1;
  if ((DAT_001455f8 & 1) != 0) {
    printf("Sort ");
    FcPatternPrint(param_4);
  }
  iVar5 = 0;
  for (lVar6 = 0; (int)lVar6 < param_3; lVar6 = lVar6 + 1) {
    piVar7 = *(int **)(param_2 + lVar6 * 8);
    if (piVar7 != (int *)0x0) {
      iVar5 = iVar5 + *piVar7;
    }
  }
  if (iVar5 == 0) {
    piVar7 = (int *)FcFontSetCreate();
    return piVar7;
  }
  iVar9 = 0;
  while (iVar2 = FcPatternGet(param_4,"lang",iVar9,auStack_30), iVar2 == 0) {
    iVar9 = iVar9 + 1;
  }
  __ptr = malloc(((long)iVar9 + (long)iVar5 * 0x36) * 4);
  if (__ptr == (undefined8 *)0x0) {
    return (int *)0x0;
  }
  __base = __ptr + (long)iVar5 * 0x1a;
  puVar11 = __ptr;
  puVar13 = __base;
  for (local_48 = 0; (int)local_48 < param_3; local_48 = local_48 + 1) {
    piVar7 = *(int **)(param_2 + local_48 * 8);
    puVar12 = puVar13;
    if (piVar7 != (int *)0x0) {
      for (iVar2 = 0; iVar2 < *piVar7; iVar2 = iVar2 + 1) {
        if ((DAT_001455f8 >> 1 & 1) != 0) {
          printf("Font %d ",iVar2);
          FcPatternPrint(*(undefined8 *)((long)puVar12 + (*(long *)(piVar7 + 2) - (long)puVar13)));
        }
        uVar8 = *(undefined8 *)((long)puVar12 + (*(long *)(piVar7 + 2) - (long)puVar13));
        *puVar11 = uVar8;
        iVar3 = FUN_00118978(param_4,uVar8,puVar11 + 1,param_7);
        if (iVar3 == 0) goto LAB_00119814;
        if ((DAT_001455f8 >> 1 & 1) != 0) {
          printf("Score");
          lVar6 = 1;
          do {
            printf(" %g",puVar11[lVar6]);
            lVar6 = lVar6 + 1;
          } while (lVar6 != 0x1a);
          putchar(10);
        }
        *puVar12 = puVar11;
        puVar11 = puVar11 + 0x1a;
        puVar12 = puVar12 + 1;
      }
    }
    puVar13 = puVar12;
  }
  iVar2 = (int)((long)puVar11 - (long)__ptr >> 4) * -0x3b13b13b;
  qsort(__base,(long)iVar2,8,(__compar_fn_t)&LAB_00118050);
  for (lVar6 = 0; (int)lVar6 < iVar9; lVar6 = lVar6 + 1) {
    *(int *)((long)(__base + iVar5) + lVar6 * 4) = 0;
  }
  for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
    if (*(double *)(__base[lVar6] + 0x50) < 2000.0) {
      piVar7 = (int *)(__base + iVar5);
      for (iVar3 = 0; iVar3 != iVar9; iVar3 = iVar3 + 1) {
        if ((((*piVar7 == 0) && (iVar4 = FcPatternGet(param_4,"lang",iVar3,auStack_30), iVar4 == 0))
            && (iVar4 = FcPatternGet(*(undefined8 *)__base[lVar6],"lang",0,local_20), iVar4 == 0))
           && ((dVar14 = (double)FUN_00118314(auStack_30,local_20,local_10), 0.0 <= dVar14 &&
               (dVar14 < 2.0)))) {
          if (((DAT_001455f8 >> 1 & 1) != 0) &&
             ((iVar4 = FcPatternGetString(*(undefined8 *)__base[lVar6],"family",0,&local_40),
              iVar4 == 0 &&
              (iVar4 = FcPatternGetString(*(undefined8 *)__base[lVar6],"style",0,&pcStack_38),
              iVar4 == 0)))) {
            printf("Font %s:%s matches language %d\n",local_40,pcStack_38,iVar3);
          }
          *piVar7 = 1;
          goto LAB_00119974;
        }
        piVar7 = piVar7 + 1;
      }
    }
    *(undefined8 *)(__base[lVar6] + 0x50) = 0x40c3880000000000;
LAB_00119974:
  }
  qsort(__base,(long)iVar2,8,(__compar_fn_t)&LAB_00118050);
  piVar7 = (int *)FcFontSetCreate();
  if (piVar7 == (int *)0x0) goto LAB_00119814;
  if (param_5 == 0 && param_6 == (long *)0x0) {
    lVar6 = 0;
LAB_00119a54:
    for (lVar10 = 0; (int)lVar10 < iVar2; lVar10 = lVar10 + 1) {
      local_20[0] = 0;
      puVar11 = (undefined8 *)__base[lVar10];
      if (lVar6 == 0) {
LAB_00119b18:
        if (((int)lVar10 == 0 || param_5 == 0) || (local_20[0] != 0)) {
          FcPatternReference(*puVar11);
          if ((DAT_001455f8 >> 1 & 1) != 0) {
            printf("Add ");
            FcPatternPrint(*puVar11);
          }
          iVar5 = FcFontSetAdd(piVar7,*puVar11);
          if (iVar5 == 0) {
            bVar1 = false;
            FcPatternDestroy(*puVar11);
            if (lVar6 != 0) goto LAB_00119b08;
            goto LAB_0011980c;
          }
        }
      }
      else {
        iVar5 = FcPatternGetCharSet(*puVar11,"charset",0,local_10);
        if (iVar5 == 0) {
          iVar5 = FcCharSetMerge(lVar6,local_10[0],local_20);
          if (iVar5 != 0) goto LAB_00119b18;
          bVar1 = false;
          goto LAB_00119b08;
        }
      }
    }
    if (param_6 != (long *)0x0) {
      *param_6 = lVar6;
LAB_00119a88:
      free(__ptr);
      if ((DAT_001455f8 & 1) != 0) {
        printf("First font ");
        FcPatternPrint(**(undefined8 **)(piVar7 + 2));
      }
      if (*piVar7 < 1) {
        return piVar7;
      }
      *param_7 = 0;
      return piVar7;
    }
    if (lVar6 == 0) goto LAB_00119a88;
    bVar1 = true;
LAB_00119b08:
    FcCharSetDestroy(lVar6);
    if (bVar1) goto LAB_00119a88;
  }
  else {
    lVar6 = FcCharSetCreate();
    if (lVar6 != 0) goto LAB_00119a54;
  }
LAB_0011980c:
  FcFontSetDestroy(piVar7);
LAB_00119814:
  free(__ptr);
  return (int *)0x0;
}

