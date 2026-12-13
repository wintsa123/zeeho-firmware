// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004c01b4
// address: 0x4c01b4
// body: available
// range: 0x4c01b4-0x4c0357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004c01b4(undefined8 param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char cVar12;
  long *plVar13;
  char *local_8;
  
  bVar2 = true;
  cVar12 = '\0';
  while( true ) {
    param_2 = param_2 + 1;
    pcVar7 = (char *)*param_2;
    if ((pcVar7 == (char *)0x0) || (*pcVar7 != '-')) break;
    pcVar7 = pcVar7 + 1;
    bVar3 = bVar2;
    cVar5 = cVar12;
    do {
      cVar1 = *pcVar7;
      if (cVar1 == 'n') {
        bVar3 = false;
      }
      else if (cVar1 == 'e') {
        cVar5 = '\\';
      }
      else if (cVar1 != 'E') goto LAB_004c0230;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    bVar2 = bVar3;
    cVar12 = cVar5;
  }
LAB_004c0230:
  iVar11 = 0;
  for (plVar13 = param_2; *plVar13 != 0; plVar13 = plVar13 + 1) {
    iVar6 = FUN_00401240();
    iVar11 = iVar11 + iVar6 + 1;
  }
  pcVar8 = (char *)FUN_004a593c(iVar11 + 1);
  pcVar7 = pcVar8;
  while( true ) {
    pcVar10 = (char *)*param_2;
    if (pcVar10 == (char *)0x0) break;
    pcVar9 = pcVar7;
    if (cVar12 == '\0') {
      pcVar9 = (char *)FUN_00401b40(pcVar7);
    }
    else {
      while( true ) {
        cVar5 = *pcVar10;
        pcVar7 = pcVar10 + 1;
        if (cVar5 == '\0') break;
        if (cVar5 == cVar12) {
          if (pcVar10[1] == 'c') goto LAB_004c0308;
          if (pcVar10[1] == '0') {
            if ((byte)(pcVar10[2] - 0x30U) < 8) {
              pcVar7 = pcVar10 + 2;
            }
          }
          local_8 = pcVar7;
          cVar5 = FUN_004c96e4(&local_8);
          pcVar7 = local_8;
        }
        pcVar10 = pcVar7;
        *pcVar9 = cVar5;
        pcVar9 = pcVar9 + 1;
      }
    }
    param_2 = param_2 + 1;
    pcVar7 = pcVar9;
    if (*param_2 == 0) break;
    *pcVar9 = ' ';
    pcVar7 = pcVar9 + 1;
  }
  pcVar9 = pcVar7;
  if (bVar2) {
    pcVar9 = pcVar7 + 1;
    *pcVar7 = '\n';
  }
LAB_004c0308:
  piVar4 = DAT_00529350;
  *DAT_00529350 = 0;
  FUN_004a6848(1,pcVar8,(long)pcVar9 - (long)pcVar8);
  FUN_00437fd0(pcVar8);
  iVar11 = *piVar4;
  if (iVar11 != 0) {
    FUN_004a4cf4("write error");
  }
  return iVar11 != 0;
}

