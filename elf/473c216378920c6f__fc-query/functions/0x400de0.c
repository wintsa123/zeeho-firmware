// 功能：功能未能确认；可见对 setlocale、getopt_long 的调用。
// rea decompile_all
// name: FUN_00400de0
// address: 0x400de0
// body: available
// range: 0x400de0-0x40100f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb4b76f5f5e8f39f7c02940af4df6856385b9e619850acf25e0651addd849893
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400f58 to 0x400cc0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400de0(int param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  iVar4 = 0x401514;
  pcVar9 = (char *)0x0;
  bVar1 = false;
  uVar10 = 0xffffffff;
  setlocale(6,"");
LAB_00400e34:
  while( true ) {
    iVar3 = getopt_long(param_1,param_2,iVar4,&PTR_s_index_00401270,0);
    iVar2 = optind;
    if (iVar3 == -1) {
      iVar4 = optind;
      if (param_1 != optind) {
        piVar5 = (int *)FcFontSetCreate();
        uVar11 = 0;
        for (lVar7 = (long)iVar2; (int)lVar7 < param_1; lVar7 = lVar7 + 1) {
          iVar4 = FcFreeTypeQueryAll(param_2[lVar7],uVar10,0,0,piVar5);
          if (iVar4 == 0) {
            uVar11 = 1;
            fprintf(stderr,"Can\'t query face %u of font file %s\n",(uint)uVar10,
                    (char *)param_2[lVar7]);
          }
        }
        for (lVar7 = 0; (int)lVar7 < *piVar5; lVar7 = lVar7 + 1) {
          uVar8 = *(undefined8 *)(*(long *)(piVar5 + 2) + lVar7 * 8);
          if (bVar1) {
            FcPatternDel(uVar8,"charset");
            FcPatternDel(uVar8,&DAT_00401549);
          }
          if (pcVar9 == (char *)0x0) {
            FcPatternPrint(uVar8);
          }
          else {
            lVar6 = FcPatternFormat(uVar8,pcVar9);
            if (lVar6 != 0) {
              printf("%s",lVar6);
              FcStrFree(lVar6);
            }
          }
        }
        FcFontSetDestroy(piVar5);
        FcFini();
        return uVar11;
      }
      goto LAB_00400ef4;
    }
    if (iVar3 != 0x66) break;
    pcVar9 = strdup(optarg);
  }
  if (iVar3 < 0x67) {
    if (iVar3 == 0x56) {
      fprintf(stderr,"fontconfig version %d.%d.%d\n",2,0xd,1);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    if (iVar3 != 0x62) {
LAB_00400ef4:
      uVar11 = 1;
      goto LAB_00400f60;
    }
  }
  else {
    if (iVar3 != 0x68) {
      if (iVar3 != 0x69) goto LAB_00400ef4;
      uVar10 = strtol(optarg,(char **)0x0,0);
      uVar10 = uVar10 & 0xffffffff;
      goto LAB_00400e34;
    }
    uVar11 = 0;
LAB_00400f60:
    FUN_0040110c(*param_2,uVar11);
  }
  bVar1 = true;
  goto LAB_00400e34;
}

