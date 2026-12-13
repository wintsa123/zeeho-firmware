// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00401760
// address: 0x401760
// body: available
// range: 0x401760-0x401a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c401d53d1bfd59321dee5e1da6071301221d9703e7b2814d6fc2d219a076277
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4018f4 to 0x401480 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00401a28) */

int FUN_00401760(undefined4 param_1,undefined8 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  
  lVar9 = 0;
  setlocale(6,"");
  uVar13 = 0;
  bVar1 = false;
  uVar11 = 0;
  uVar10 = 0;
  iVar8 = 0;
  while (iVar3 = getopt_long(param_1,param_2,"Efrsy:Vvh",&PTR_s_error_on_no_fonts_004020a0,0),
        uVar2 = optind, iVar3 != -1) {
    if (iVar3 == 0x68) {
      uVar11 = 0;
LAB_00401904:
      FUN_00401b84(*param_2,uVar11);
LAB_0040190c:
      uVar11 = 1;
      uVar10 = 1;
    }
    else if (iVar3 < 0x69) {
      if (iVar3 == 0x56) {
        fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      if (iVar3 == 0x66) {
        uVar10 = 1;
      }
      else {
        if (iVar3 != 0x45) goto LAB_00401898;
        uVar13 = 1;
      }
    }
    else if (iVar3 == 0x73) {
      bVar1 = true;
    }
    else {
      if (iVar3 < 0x74) {
        if (iVar3 != 0x72) goto LAB_00401898;
        goto LAB_0040190c;
      }
      if (iVar3 == 0x76) {
        iVar8 = 1;
      }
      else {
        if (iVar3 != 0x79) {
LAB_00401898:
          uVar11 = 1;
          goto LAB_00401904;
        }
        lVar9 = FcStrCopy(optarg);
      }
    }
  }
  uVar12 = (ulong)optind;
  if (bVar1) {
    FcConfigEnableHome(0);
  }
  if (lVar9 == 0) {
    lVar9 = FcInitLoadConfig();
  }
  else {
    FcConfigSetSysRoot(0,lVar9);
    FcStrFree(lVar9);
    lVar9 = FcConfigGetCurrent();
  }
  if (lVar9 == 0) {
    uVar11 = *param_2;
    pcVar7 = "%s: Can\'t initialize font config library\n";
  }
  else {
    FcConfigSetCurrent();
    uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3;
    if (*(long *)((long)param_2 + uVar12) == 0) {
      uVar6 = FcConfigGetFontDirs(lVar9);
LAB_0040198c:
      DAT_004131b0 = FcStrSetCreate();
      if (DAT_004131b0 == 0) {
        fputs("Out of Memory\n",stderr);
        return 1;
      }
      iVar3 = FUN_00401c64(uVar6,lVar9,uVar10,uVar11,iVar8,uVar13);
      FcStrListDone(uVar6);
      FcCacheCreateTagFile(lVar9);
      FcStrSetDestroy(DAT_004131b0);
      lVar5 = FcConfigGetCacheDirs(lVar9);
      if (lVar5 != 0) {
        do {
          lVar14 = FcStrListNext(lVar5);
          if (lVar14 == 0) break;
          iVar4 = FcDirCacheClean(lVar14,iVar8);
        } while (iVar4 != 0);
        FcStrListDone(lVar5);
      }
      FcConfigDestroy(lVar9);
      FcFini();
      if (iVar8 == 0) {
        return iVar3;
      }
      pcVar7 = "failed";
      if (iVar3 == 0) {
        pcVar7 = "succeeded";
      }
      printf("%s: %s\n",(char *)*param_2,pcVar7);
      return iVar3;
    }
    lVar5 = FcStrSetCreate();
    if (lVar5 == 0) {
      pcVar7 = "%s: Can\'t create list of directories\n";
      uVar11 = *param_2;
    }
    else {
      lVar14 = 0;
      do {
        if (*(long *)((long)param_2 + lVar14 * 8 + uVar12) == 0) {
          uVar6 = FcStrListCreate();
          FcStrSetDestroy(lVar5);
          goto LAB_0040198c;
        }
        iVar3 = FcStrSetAddFilename(lVar5);
        lVar14 = lVar14 + 1;
      } while (iVar3 != 0);
      pcVar7 = "%s: Can\'t add directory\n";
      uVar11 = *param_2;
    }
  }
  fprintf(stderr,pcVar7,uVar11);
  return 1;
}

