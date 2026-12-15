// 功能：功能未能确认。
// rea decompile_all
// name: std::__add_grouping<char>
// address: 0x3a43f8
// body: available
// range: 0x3a43f8-0x3a4533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__add_grouping<char>(char*, char, char const*, unsigned long, char const*, char
   const*) */

char * std::__add_grouping<char>
                 (char *param_1,char param_2,char *param_3,ulong param_4,char *param_5,char *param_6
                 )

{
  char *pcVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  byte bVar9;
  
  bVar9 = *param_3;
  lVar8 = 0;
  uVar7 = (ulong)bVar9;
  uVar6 = 0;
  while (lVar5 = (long)param_6 - (long)param_5, (long)uVar7 < lVar5) {
    while( true ) {
      if ((char)bVar9 < '\x01') goto LAB_003a4450;
      param_6 = param_6 + -uVar7;
      if (param_4 - 1 <= uVar6) break;
      uVar6 = uVar6 + 1;
      lVar5 = (long)param_6 - (long)param_5;
      bVar9 = param_3[uVar6];
      uVar7 = (ulong)bVar9;
      if (lVar5 <= (long)uVar7) goto LAB_003a4450;
    }
    lVar8 = lVar8 + 1;
  }
LAB_003a4450:
  lVar2 = 0;
  if (param_6 != param_5) {
    do {
      param_1[lVar2] = param_5[lVar2];
      lVar2 = lVar2 + 1;
    } while (lVar2 != lVar5);
    param_1 = param_1 + ((long)param_6 - (long)param_5);
    param_5 = param_5 + ((long)param_6 - (long)param_5);
  }
  while (lVar8 != 0) {
    while( true ) {
      lVar8 = lVar8 + -1;
      *param_1 = param_2;
      param_1 = param_1 + 1;
      if (param_3[uVar6] == '\0') break;
      lVar5 = (ulong)(byte)(param_3[uVar6] - 1) + 1;
      pcVar1 = param_5 + lVar5;
      pcVar3 = param_1;
      pcVar4 = param_5;
      do {
        param_5 = pcVar4 + 1;
        *pcVar3 = *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = param_5;
      } while (param_5 != pcVar1);
      param_1 = param_1 + lVar5;
      if (lVar8 == 0) goto joined_r0x003a44e0;
    }
  }
joined_r0x003a44e0:
  while (uVar6 != 0) {
    uVar6 = uVar6 - 1;
    *param_1 = param_2;
    param_1 = param_1 + 1;
    if (param_3[uVar6] != '\0') {
      lVar8 = (ulong)(byte)(param_3[uVar6] - 1) + 1;
      pcVar1 = param_5 + lVar8;
      pcVar3 = param_1;
      pcVar4 = param_5;
      do {
        param_5 = pcVar4 + 1;
        *pcVar3 = *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = param_5;
      } while (param_5 != pcVar1);
      param_1 = param_1 + lVar8;
    }
  }
  return param_1;
}

