// 功能：功能未能确认；函数体调用了 FUN_0013d090、FUN_00121fdc。
// rea decompile_all
// name: FUN_00129310
// address: 0x129310
// body: available
// range: 0x129310-0x1294b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00129310(long *param_1,char *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  undefined **ppuVar7;
  
  lVar6 = *param_1;
  do {
    for (; (iVar1 = FUN_0013d090(*param_2), iVar1 != 0 || (*param_2 == ',')); param_2 = param_2 + 1)
    {
    }
    pcVar5 = (char *)0x0;
    for (pcVar4 = param_2; *pcVar4 != ',' && *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
      iVar1 = FUN_0013d090();
      if (iVar1 == 0) {
        pcVar5 = pcVar4 + (1 - (long)param_2);
      }
    }
    if (param_3 == 0 || pcVar5 != (char *)0x7) {
      if (pcVar5 != (char *)0x0) goto LAB_001293a8;
    }
    else {
      iVar1 = FUN_00121fdc(param_2,"chunked",7);
      if (iVar1 == 0) {
LAB_001293a8:
        ppuVar7 = &PTR_PTR_0015ff48;
        while (((plVar3 = (long *)ppuVar7[-1], plVar3 != (long *)0x0 &&
                ((iVar1 = FUN_00121fdc(param_2,*plVar3,pcVar5), iVar1 == 0 ||
                 (pcVar5[*plVar3] != '\0')))) &&
               ((plVar3[1] == 0 ||
                ((iVar1 = FUN_00121fdc(param_2,plVar3[1],pcVar5), iVar1 == 0 ||
                 (pcVar5[plVar3[1]] != '\0'))))))) {
          ppuVar7 = ppuVar7 + 1;
        }
        if (*(long *)(lVar6 + 0x1a0) == 0) {
          lVar2 = FUN_001288d8(param_1,&DAT_0015ff90,0);
          *(long *)(lVar6 + 0x1a0) = lVar2;
          if (lVar2 == 0) {
            return 0x1b;
          }
        }
        if (plVar3 == (long *)0x0) {
          plVar3 = (long *)&DAT_0015ff60;
        }
        lVar2 = FUN_001288d8(param_1,plVar3,*(undefined8 *)(lVar6 + 0x1a0));
        if (lVar2 == 0) {
          return 0x1b;
        }
        *(long *)(lVar6 + 0x1a0) = lVar2;
      }
      else {
        *(byte *)(lVar6 + 0x660) = *(byte *)(lVar6 + 0x660) | 0x20;
        FUN_00123b2c(param_1);
      }
    }
    param_2 = pcVar4;
    if (*pcVar4 == '\0') {
      return 0;
    }
  } while( true );
}

