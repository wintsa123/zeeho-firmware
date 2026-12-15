// 功能：功能未能确认；可见对 strlen、fopen64 的调用。
// rea decompile_all
// name: FUN_001067cc
// address: 0x1067cc
// body: available
// range: 0x1067cc-0x10691f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001067cc(char *param_1)

{
  char cVar1;
  size_t sVar2;
  FILE *__stream;
  char *pcVar3;
  long lVar4;
  int iVar5;
  char acStack_200 [512];
  
  sVar2 = strlen(param_1);
  __stream = fopen64("/proc/net/dev","r");
  if (__stream == (FILE *)0x0) {
    lVar4 = 0;
  }
  else {
    iVar5 = 3;
    do {
      while( true ) {
        pcVar3 = fgets(acStack_200,0x200,__stream);
        if (pcVar3 == (char *)0x0) goto LAB_00106894;
        if ((iVar5 == 4) || (pcVar3 = strstr(acStack_200,"bytes"), pcVar3 == (char *)0x0)) break;
        iVar5 = 4;
      }
      pcVar3 = strstr(acStack_200,param_1);
    } while ((pcVar3 == (char *)0x0) ||
            (((pcVar3 != acStack_200 && (pcVar3[-1] != ' ')) || (pcVar3[(int)sVar2] != ':'))));
    pcVar3 = pcVar3 + (long)(int)sVar2 + 1;
LAB_00106884:
    iVar5 = iVar5 + -1;
    if (iVar5 != 0) {
      if (*pcVar3 == '\0') goto LAB_00106894;
      do {
        cVar1 = *pcVar3;
        if (cVar1 == '\0') goto LAB_00106884;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 == ' ');
      do {
        cVar1 = *pcVar3;
        if (cVar1 == '\0') break;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != ' ');
      goto LAB_00106884;
    }
    for (; *pcVar3 == ' '; pcVar3 = pcVar3 + 1) {
    }
    if (*pcVar3 == '\0') {
LAB_00106894:
      lVar4 = 0;
    }
    else {
      lVar4 = strtol(pcVar3,(char **)0x0,10);
    }
    fclose(__stream);
  }
  return lVar4;
}

