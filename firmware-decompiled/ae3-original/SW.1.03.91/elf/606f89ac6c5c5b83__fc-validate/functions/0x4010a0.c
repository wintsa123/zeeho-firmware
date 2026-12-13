// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_004010a0
// address: 0x4010a0
// body: available
// range: 0x4010a0-0x4013cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 85fc1c8e7f7762611cd908f2cae3d4912fbfe20fb5abe2749d1578781a2169d9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401220 to 0x400e70 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004010a0(int param_1,undefined8 *param_2)

{
  uint param1;
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  char *param3;
  long lVar11;
  undefined8 uVar12;
  undefined8 local_48;
  undefined1 auStack_34 [4];
  undefined8 local_30;
  undefined8 local_28;
  uint local_20 [8];
  
  param3 = (char *)0x0;
  setlocale(6,"");
  iVar5 = 0;
  bVar2 = false;
  bVar3 = false;
  while (iVar4 = getopt_long(param_1,param_2,"i:l:mVhv",&PTR_s_index_00401580,0), iVar6 = optind,
        iVar4 != -1) {
    if (iVar4 == 0x69) {
      bVar2 = true;
      iVar5 = atoi(optarg);
    }
    else {
      if (iVar4 < 0x6a) {
        if (iVar4 == 0x56) {
          fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        if (iVar4 != 0x68) goto LAB_004011b4;
        uVar12 = 0;
        goto LAB_00401228;
      }
      if (iVar4 == 0x6c) {
        param3 = (char *)FcLangNormalize(optarg);
      }
      else {
        if (iVar4 != 0x76) goto LAB_004011b4;
        bVar3 = true;
      }
    }
  }
  if (param_1 == optind) {
LAB_004011b4:
    uVar12 = 1;
LAB_00401228:
    FUN_00400ff0(*param_2,uVar12);
    goto LAB_00401230;
  }
  if (param3 == (char *)0x0) {
    setlocale(0,(char *)0x0);
    param3 = (char *)FcLangNormalize();
    local_48 = 0;
    if (param3 != (char *)0x0) goto LAB_00401148;
  }
  else {
LAB_00401148:
    local_48 = FcLangGetCharSet(param3);
  }
  iVar4 = FT_Init_FreeType(&local_30);
  if (iVar4 == 0) {
    lVar10 = (long)iVar6;
    uVar12 = 0;
    do {
      if (param_1 <= (int)lVar10) {
        FT_Done_FreeType(local_30);
        if (param3 != (char *)0x0) {
          FcStrFree(param3);
        }
        FcFini();
        return uVar12;
      }
      lVar11 = 0;
      do {
        iVar6 = iVar5 + (int)lVar11;
        iVar4 = FT_New_Face(local_30,param_2[lVar10],lVar11 + iVar5,&local_28);
        if (iVar4 == 0) {
          uVar7 = FcFreeTypeCharSet(local_28,0);
          uVar8 = FcCharSetSubtract(local_48,uVar7);
          iVar4 = FcCharSetCount();
          if (iVar4 == 0) {
            printf("%s:%d Satisfy the coverage for %s language\n",(char *)param_2[lVar10],iVar6,
                   param3);
          }
          else {
            printf("%s:%d Missing %d glyph(s) to satisfy the coverage for %s language\n",
                   (char *)param_2[lVar10],iVar6,iVar4,param3);
            if (bVar3) {
              iVar6 = FcCharSetFirstPage(uVar8,local_20,auStack_34);
              while (iVar6 != -1) {
                lVar9 = 0;
                do {
                  param1 = iVar6 + (int)lVar9 * 0x20;
                  for (uVar1 = local_20[lVar9]; uVar1 != 0; uVar1 = uVar1 >> 1) {
                    if ((uVar1 & 1) != 0) {
                      printf("  0x%04x\n",param1);
                    }
                    param1 = param1 + 1;
                  }
                  lVar9 = lVar9 + 1;
                } while (lVar9 != 8);
                iVar6 = FcCharSetNextPage(uVar8,local_20,auStack_34);
              }
            }
          }
          FcCharSetDestroy(uVar7);
          FcCharSetDestroy(uVar8);
          FT_Done_Face(local_28);
        }
        else {
          if ((bool)(0 < iVar6 & (bVar2 ^ 1U))) break;
          uVar12 = 1;
          fprintf(stderr,"Unable to open %s\n",(char *)param_2[lVar10]);
        }
        lVar11 = lVar11 + 1;
      } while (!bVar2);
      lVar10 = lVar10 + 1;
    } while( true );
  }
LAB_00401230:
  fputs("Can\'t initalize FreeType library\n",stderr);
  return 1;
}

