// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00401030
// address: 0x401030
// body: available
// range: 0x401030-0x401277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e433a7a25c35c594937315e90e931b313a98b0a37f323c6739fcddef7c72f55b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401184 to 0x400ea0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00401030(int param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  
  iVar4 = 0x4016fb;
  pcVar10 = (char *)0x0;
  bVar1 = false;
  setlocale(6,"");
  do {
    while (iVar3 = getopt_long(param_1,param_2,iVar4,&PTR_s_brief_004014c8,0), iVar2 = optind,
          iVar3 == -1) {
      iVar4 = optind;
      if (param_1 != optind) {
        piVar5 = (int *)FcFontSetCreate();
        for (lVar8 = (long)iVar2; (int)lVar8 < param_1; lVar8 = lVar8 + 1) {
          lVar7 = param_2[lVar8];
          iVar4 = FcFileIsDir(lVar7);
          if (iVar4 == 0) {
            FcFileScan(piVar5,0,0,0,lVar7,1);
          }
          else {
            uVar9 = FcStrSetCreate();
            uVar6 = FcStrListCreate();
            do {
              FcDirScan(piVar5,uVar9,0,0,lVar7,1);
              lVar7 = FcStrListNext(uVar6);
            } while (lVar7 != 0);
            FcStrListDone(uVar6);
            FcStrSetDestroy(uVar9);
          }
        }
        for (lVar8 = 0; (int)lVar8 < *piVar5; lVar8 = lVar8 + 1) {
          uVar9 = *(undefined8 *)(*(long *)(piVar5 + 2) + lVar8 * 8);
          if (bVar1) {
            FcPatternDel(uVar9,"charset");
            FcPatternDel(uVar9,&DAT_00401709);
          }
          if (pcVar10 == (char *)0x0) {
            FcPatternPrint(uVar9);
          }
          else {
            lVar7 = FcPatternFormat(uVar9,pcVar10);
            if (lVar7 != 0) {
              printf("%s",lVar7);
              FcStrFree(lVar7);
            }
          }
        }
        FcFontSetDestroy(piVar5);
        FcFini();
        return (int)lVar8 < 1;
      }
LAB_0040112c:
      uVar9 = 1;
LAB_00401148:
      FUN_00401374(*param_2,uVar9);
LAB_00401150:
      pcVar10 = strdup(optarg);
    }
    if (iVar3 != 0x62) {
      if (iVar3 < 99) {
        if (iVar3 == 0x56) {
          fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        goto LAB_0040112c;
      }
      if (iVar3 != 0x66) {
        if (iVar3 != 0x68) goto LAB_0040112c;
        uVar9 = 0;
        goto LAB_00401148;
      }
      goto LAB_00401150;
    }
    bVar1 = true;
  } while( true );
}

