// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_004014a0
// address: 0x4014a0
// body: available
// range: 0x4014a0-0x401983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2709c3055dd4a5d0f8748707b561822620d54f9449c130f24f2a01d15143dd91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4015b0 to 0x401250 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004014a0(int param_1,undefined8 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  undefined8 uVar10;
  size_t sVar11;
  long lVar12;
  char *pcVar13;
  undefined8 uVar14;
  long lVar15;
  uint unaff_w22;
  int iVar16;
  long unaff_x24;
  long lVar17;
  int iVar18;
  int local_9c;
  char *local_88;
  undefined1 auStack_80 [128];
  
  iVar16 = 0;
  iVar18 = 0;
  setlocale(6,"");
  while (iVar3 = getopt_long(param_1,param_2,&DAT_00401f28,&PTR_s_version_00401ca8,0),
        uVar2 = optind, iVar3 != -1) {
    if (iVar3 == 0x68) {
      uVar14 = 0;
LAB_004015c0:
      FUN_00401a84(*param_2,uVar14);
      goto LAB_004015c8;
    }
    if (iVar3 < 0x69) {
      if (iVar3 == 0x56) {
        fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
LAB_0040156c:
      uVar14 = 1;
      goto LAB_004015c0;
    }
    if (iVar3 == 0x72) {
      iVar16 = iVar16 + 1;
    }
    else {
      if (iVar3 != 0x76) goto LAB_0040156c;
      iVar18 = iVar18 + 1;
    }
  }
  unaff_x24 = FcInitLoadConfig();
  unaff_w22 = uVar2;
  if (unaff_x24 == 0) {
    uVar14 = *param_2;
    pcVar13 = "%s: Can\'t initialize font config library\n";
  }
  else {
LAB_004015c8:
    FcConfigSetCurrent();
    FcConfigDestroy(unaff_x24);
    lVar5 = FcStrSetCreate();
    if (lVar5 != 0) {
      if ((int)unaff_w22 < param_1) {
        lVar17 = 0;
        do {
          iVar3 = FcStrSetAddFilename(lVar5,param_2[(int)unaff_w22 + lVar17]);
          if (iVar3 == 0) goto LAB_004015e0;
          lVar17 = lVar17 + 1;
        } while ((ulong)(~unaff_w22 + param_1) + 1 != lVar17);
LAB_00401628:
        lVar17 = FcStrListCreate(lVar5);
        if (lVar17 != 0) {
          FcStrSetDestroy(lVar5);
          bVar1 = true;
          do {
            while( true ) {
              pcVar13 = (char *)FcStrListNext(lVar17);
              if (pcVar13 == (char *)0x0) {
                FcStrListDone(lVar17);
                FcFini();
                return 0;
              }
              local_88 = (char *)0x0;
              piVar6 = __errno_location();
              *piVar6 = 0;
              iVar3 = FcFileIsDir(pcVar13);
              if (iVar3 == 0) {
                lVar7 = FcDirCacheLoadFile(pcVar13,auStack_80);
              }
              else {
                lVar7 = FcDirCacheLoad(pcVar13,unaff_x24,&local_88);
              }
              if (lVar7 != 0) break;
              if (*piVar6 == 0) {
                fprintf(stderr,"%s: Unable to load the cache: %s\n",(char *)*param_2,pcVar13);
              }
              else {
                perror(pcVar13);
              }
            }
            uVar14 = FcStrSetCreate();
            piVar6 = (int *)FcCacheCopySet(lVar7);
            for (iVar3 = 0; iVar4 = FcCacheNumSubdir(lVar7), iVar3 < iVar4; iVar3 = iVar3 + 1) {
              uVar10 = FcCacheSubdir(lVar7,iVar3);
              FcStrSetAdd(uVar14,uVar10);
              if (iVar16 != 0) {
                uVar10 = FcCacheSubdir(lVar7,iVar3);
                FcStrSetAdd(lVar5,uVar10);
              }
            }
            if (iVar18 != 0) {
              if (!bVar1) {
                putchar(10);
              }
              pcVar8 = (char *)FcCacheDir(lVar7);
              if (local_88 != (char *)0x0) {
                pcVar13 = local_88;
              }
              printf("Directory: %s\nCache: %s\n--------\n",pcVar8,pcVar13);
              bVar1 = false;
            }
            pcVar13 = (char *)FcCacheDir(lVar7);
            lVar9 = FcStrListCreate(uVar14);
            if (lVar9 != 0) {
              local_9c = 0;
              while (pcVar8 = (char *)FcStrListNext(lVar9), pcVar8 != (char *)0x0) {
                sVar11 = strlen(pcVar13);
                sVar11 = (size_t)(int)sVar11;
                iVar3 = strncmp(pcVar13,pcVar8,sVar11);
                if ((iVar3 == 0) && (pcVar8[sVar11] == '/')) {
                  pcVar8 = pcVar8 + sVar11 + 1;
                }
                iVar3 = FUN_00401b68(stdout,pcVar8);
                if (((((iVar3 == 0) || (iVar3 = putc_unlocked(0x20,stdout), iVar3 == -1)) ||
                     (iVar3 = putc_unlocked(0x30,stdout), iVar3 == -1)) ||
                    ((iVar3 = putc_unlocked(0x20,stdout), iVar3 == -1 ||
                     (iVar3 = FUN_00401b68(stdout,&DAT_00401faf), iVar3 == 0)))) ||
                   (iVar3 = putc_unlocked(10,stdout), iVar3 == -1)) goto LAB_004018c4;
                local_9c = local_9c + 1;
              }
              for (lVar15 = 0; (int)lVar15 < *piVar6; lVar15 = lVar15 + 1) {
                lVar12 = FcPatternFormat(*(undefined8 *)(*(long *)(piVar6 + 2) + lVar15 * 8),
                                         "%{=fccat}\n");
                if (lVar12 != 0) {
                  printf("%s",lVar12);
                  FcStrFree(lVar12);
                }
              }
              if ((iVar18 != 0) && (local_9c == 0 && *piVar6 == 0)) {
                puts("<empty>");
              }
LAB_004018c4:
              FcStrListDone(lVar9);
            }
            FcStrSetDestroy(uVar14);
            FcFontSetDestroy(piVar6);
            FcDirCacheUnload(lVar7);
            if (local_88 != (char *)0x0) {
              FcStrFree();
            }
          } while( true );
        }
      }
      else {
        uVar14 = FcConfigGetFontDirs(unaff_x24);
        do {
          lVar17 = FcStrListNext(uVar14);
          if (lVar17 == 0) {
            iVar16 = iVar16 + 1;
            FcStrListDone(uVar14);
            goto LAB_00401628;
          }
          iVar3 = FcStrSetAdd(lVar5,lVar17);
        } while (iVar3 != 0);
      }
    }
LAB_004015e0:
    pcVar13 = "%s: malloc failure\n";
    uVar14 = *param_2;
  }
  fprintf(stderr,pcVar13,uVar14);
  return 1;
}

