// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00400fa0
// address: 0x400fa0
// body: available
// range: 0x400fa0-0x4011c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 615534c870e5f90b07186402ab201436b32ca5d90edf0454b19b79a7397564e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401164 to 0x400e30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400fa0(undefined4 param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  
  pcVar9 = (char *)0x0;
  bVar2 = false;
  bVar1 = false;
  setlocale(6,"");
LAB_00400ff0:
  do {
    while( true ) {
      iVar3 = getopt_long(param_1,param_2,"cdf:Vh",&PTR_s_config_00401428,0);
      if (iVar3 == -1) {
        lVar7 = (long)optind;
        if (param_2[lVar7] == 0) {
          lVar4 = FcPatternCreate();
          if (lVar4 == 0) {
            return 1;
          }
          lVar8 = 0;
        }
        else {
          lVar4 = FcNameParse();
          if (lVar4 == 0) {
            fputs("Unable to parse the pattern\n",stderr);
            return 1;
          }
          lVar8 = 0;
          for (plVar6 = param_2 + lVar7 + 1; *plVar6 != 0; plVar6 = plVar6 + 1) {
            if (lVar8 == 0) {
              lVar8 = FcObjectSetCreate();
            }
            FcObjectSetAdd(lVar8,*plVar6);
          }
        }
        if (bVar1) {
          FcConfigSubstitute(0,lVar4,0);
        }
        if (bVar2) {
          FcDefaultSubstitute(lVar4);
        }
        lVar7 = lVar4;
        if (lVar8 != 0) {
          lVar7 = FcPatternFilter(lVar4,lVar8);
          FcPatternDestroy(lVar4);
        }
        if (pcVar9 == (char *)0x0) {
          FcPatternPrint(lVar7);
        }
        else {
          lVar4 = FcPatternFormat(lVar7,pcVar9);
          if (lVar4 != 0) {
            printf("%s",lVar4);
            FcStrFree(lVar4);
          }
        }
        FcPatternDestroy(lVar7);
        if (lVar8 != 0) {
          FcObjectSetDestroy(lVar8);
        }
        FcFini();
        return 0;
      }
      if (iVar3 != 100) break;
LAB_00401128:
      bVar2 = true;
    }
    if (iVar3 < 0x65) {
      if (iVar3 == 0x56) {
        fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      if (iVar3 != 99) {
LAB_00401104:
        uVar5 = 1;
LAB_00401120:
        FUN_004012c4(*param_2,uVar5);
        goto LAB_00401128;
      }
      bVar1 = true;
      goto LAB_00400ff0;
    }
    if (iVar3 != 0x66) {
      if (iVar3 != 0x68) goto LAB_00401104;
      uVar5 = 0;
      goto LAB_00401120;
    }
    pcVar9 = strdup(optarg);
  } while( true );
}

