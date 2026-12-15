// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00401250
// address: 0x401250
// body: available
// range: 0x401250-0x4015cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 48cd527656678d08a71e1e51191df9ed83aa1b56900b91fccd50e92fe80de6cf
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4013b0 to 0x401070 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00401250(undefined4 param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_4 [4];
  
  pcVar9 = (char *)0x0;
  bVar2 = false;
  uVar13 = 0;
  uVar14 = 0;
  bVar1 = false;
  setlocale(6,"");
  while (iVar3 = getopt_long(param_1,param_2,"asvbf:Vh",&PTR_DAT_00401850,0), iVar3 != -1) {
    if (iVar3 == 0x66) {
      pcVar9 = strdup(optarg);
    }
    else if (iVar3 < 0x67) {
      if (iVar3 == 0x61) {
        uVar13 = 1;
      }
      else if (iVar3 == 0x62) {
        bVar2 = true;
      }
      else {
        if (iVar3 == 0x56) {
          fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
LAB_004013f8:
        uVar8 = 1;
LAB_004013d0:
        FUN_004016cc(*param_2,uVar8);
LAB_004013d8:
        uVar14 = 1;
      }
    }
    else {
      if (iVar3 == 0x73) goto LAB_004013d8;
      if (iVar3 != 0x76) {
        if (iVar3 != 0x68) goto LAB_004013f8;
        uVar8 = 0;
        goto LAB_004013d0;
      }
      bVar1 = true;
    }
  }
  lVar11 = (long)optind;
  if (param_2[lVar11] == 0) {
    lVar4 = FcPatternCreate();
    if (lVar4 == 0) {
      return 1;
    }
    lVar12 = 0;
  }
  else {
    lVar4 = FcNameParse();
    if (lVar4 == 0) {
      fputs("Unable to parse the pattern\n",stderr);
      return 1;
    }
    lVar12 = 0;
    for (plVar10 = param_2 + lVar11 + 1; *plVar10 != 0; plVar10 = plVar10 + 1) {
      if (lVar12 == 0) {
        lVar12 = FcObjectSetCreate();
      }
      FcObjectSetAdd(lVar12,*plVar10);
    }
  }
  FcConfigSubstitute(0,lVar4,0);
  FcDefaultSubstitute(lVar4);
  piVar5 = (int *)FcFontSetCreate();
  if ((uVar14 | uVar13) == 0) {
    lVar11 = FcFontMatch(0,lVar4,auStack_4);
    if (lVar11 != 0) {
      FcFontSetAdd(piVar5,lVar11);
    }
  }
  else {
    piVar6 = (int *)FcFontSort(0,lVar4,uVar13 ^ 1,0,auStack_4);
    if ((piVar6 == (int *)0x0) || (*piVar6 == 0)) {
      fputs("No fonts installed on the system\n",stderr);
      return uVar14 | uVar13;
    }
    for (lVar11 = 0; (int)lVar11 < *piVar6; lVar11 = lVar11 + 1) {
      lVar7 = FcFontRenderPrepare(0,lVar4,*(undefined8 *)(*(long *)(piVar6 + 2) + lVar11 * 8));
      if (lVar7 != 0) {
        FcFontSetAdd(piVar5,lVar7);
      }
    }
    FcFontSetSortDestroy(piVar6);
  }
  FcPatternDestroy(lVar4);
  if (pcVar9 == (char *)0x0) {
    if (lVar12 == 0) {
      if (piVar5 == (int *)0x0) goto LAB_0040152c;
      pcVar9 = "%{=fcmatch}\n";
LAB_004014d4:
      for (lVar11 = 0; (int)lVar11 < *piVar5; lVar11 = lVar11 + 1) {
        uVar8 = FcPatternFilter(*(undefined8 *)(*(long *)(piVar5 + 2) + lVar11 * 8),lVar12);
        if (bVar1 || bVar2) {
          if (bVar2) {
            FcPatternDel(uVar8,"charset");
            FcPatternDel(uVar8,&DAT_00401c15);
          }
          FcPatternPrint(uVar8);
        }
        else {
          lVar4 = FcPatternFormat(uVar8,pcVar9);
          if (lVar4 != 0) {
            printf("%s",lVar4);
            FcStrFree(lVar4);
          }
        }
        FcPatternDestroy(uVar8);
      }
      FcFontSetDestroy(piVar5);
      goto LAB_00401520;
    }
    if (piVar5 != (int *)0x0) {
      pcVar9 = "%{=unparse}\n";
      goto LAB_004014d4;
    }
  }
  else {
    if (piVar5 != (int *)0x0) goto LAB_004014d4;
LAB_00401520:
    if (lVar12 == 0) goto LAB_0040152c;
  }
  FcObjectSetDestroy(lVar12);
LAB_0040152c:
  FcFini();
  return 0;
}

