// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00400fe0
// address: 0x400fe0
// body: available
// range: 0x400fe0-0x4012d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ab026053e84bc64b9e5b59c769ce8c807831592774a4094dcf77c65932e0db1c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40116c to 0x400e60 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00400fe0(undefined4 param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  long *plVar12;
  
  bVar2 = false;
  pcVar10 = (char *)0x0;
  bVar4 = false;
  bVar3 = false;
  setlocale(6,"");
  while (iVar5 = getopt_long(param_1,param_2,"vbf:qVh",&PTR_s_verbose_00401548,0), iVar5 != -1) {
    if (iVar5 == 0x66) {
      pcVar10 = strdup(optarg);
    }
    else if (iVar5 < 0x67) {
      if (iVar5 == 0x56) {
        fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      if (iVar5 == 0x62) {
        bVar4 = true;
      }
      else {
LAB_00401104:
        uVar8 = 1;
LAB_00401128:
        FUN_004013d4(*param_2,uVar8);
LAB_00401130:
        bVar2 = true;
      }
    }
    else {
      if (iVar5 == 0x71) goto LAB_00401130;
      if (iVar5 != 0x76) {
        if (iVar5 != 0x68) goto LAB_00401104;
        uVar8 = 0;
        goto LAB_00401128;
      }
      bVar3 = true;
    }
  }
  lVar11 = (long)optind;
  if (param_2[lVar11] == 0) {
    lVar6 = FcPatternCreate();
    lVar9 = 0;
  }
  else {
    lVar6 = FcNameParse();
    if (lVar6 == 0) {
      fputs("Unable to parse the pattern\n",stderr);
      return true;
    }
    lVar9 = 0;
    for (plVar12 = param_2 + lVar11 + 1; *plVar12 != 0; plVar12 = plVar12 + 1) {
      if (lVar9 == 0) {
        lVar9 = FcObjectSetCreate();
      }
      FcObjectSetAdd(lVar9,*plVar12);
    }
  }
  if (lVar9 == 0 && bVar2) {
    lVar9 = FcObjectSetCreate();
  }
  if ((bVar3 || bVar4) || (pcVar10 != (char *)0x0 || lVar9 != 0)) {
    if (pcVar10 == (char *)0x0) goto LAB_004010dc;
  }
  else {
    lVar9 = FcObjectSetBuild("family","style",&DAT_00401882,0);
LAB_004010dc:
    pcVar10 = "%{=fclist}\n";
  }
  piVar7 = (int *)FcFontList(0,lVar6,lVar9);
  if (lVar9 != 0) {
    FcObjectSetDestroy(lVar9);
  }
  if (lVar6 != 0) {
    FcPatternDestroy(lVar6);
  }
  bVar1 = (bool)(bVar2 ^ 1);
  if (piVar7 == (int *)0x0) {
    bVar1 = false;
  }
  if (bVar1) {
    for (lVar11 = 0; (int)lVar11 < *piVar7; lVar11 = lVar11 + 1) {
      lVar6 = lVar11 * 8;
      if (bVar3 || bVar4) {
        if (bVar4) {
          FcPatternDel(*(undefined8 *)(*(long *)(piVar7 + 2) + lVar6),"charset");
          FcPatternDel(*(undefined8 *)(*(long *)(piVar7 + 2) + lVar6),&DAT_0040189c);
        }
        FcPatternPrint(*(undefined8 *)(*(long *)(piVar7 + 2) + lVar6));
      }
      else {
        lVar6 = FcPatternFormat(*(undefined8 *)(*(long *)(piVar7 + 2) + lVar6),pcVar10);
        if (lVar6 != 0) {
          printf("%s",lVar6);
          FcStrFree(lVar6);
        }
      }
    }
  }
  else if (piVar7 == (int *)0x0) {
    iVar5 = 0;
    goto LAB_00401280;
  }
  iVar5 = *piVar7;
  FcFontSetDestroy(piVar7);
LAB_00401280:
  FcFini();
  return iVar5 == 0 && bVar2;
}

