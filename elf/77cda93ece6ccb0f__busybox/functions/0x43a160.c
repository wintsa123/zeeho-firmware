// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0043a160
// address: 0x43a160
// body: available
// range: 0x43a160-0x43a1eb inclusive
// range: 0x43a1f0-0x43a23b inclusive
// range: 0x43a240-0x43a25b inclusive
// range: 0x43a260-0x43a27b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043a160(long param_1,char *param_2,ulong param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = (char *)(param_1 + -1);
  if (3 < param_3) {
    pcVar1 = param_2 + (param_3 & 0xfffffffffffffffc);
    pcVar4 = param_2;
    do {
      cVar2 = *pcVar4;
      pcVar3[1] = cVar2;
      if (cVar2 == '\0') {
        pcVar3 = pcVar3 + 1;
LAB_0043a1c8:
        FUN_00401980(pcVar3 + 1,0,param_3 - ((long)(pcVar3 + 1) - param_1));
        return param_1;
      }
      cVar2 = pcVar4[1];
      pcVar3[2] = cVar2;
      if (cVar2 == '\0') {
        FUN_00401980(pcVar3 + 3,0,param_3 - ((long)(pcVar3 + 3) - param_1));
        return param_1;
      }
      param_2 = pcVar4 + 4;
      cVar2 = pcVar4[2];
      pcVar3[3] = cVar2;
      if (cVar2 == '\0') {
        FUN_00401980(pcVar3 + 4,0,param_3 - ((long)(pcVar3 + 4) - param_1));
        return param_1;
      }
      cVar2 = pcVar4[3];
      pcVar3 = pcVar3 + 4;
      *pcVar3 = cVar2;
      if (cVar2 == '\0') goto LAB_0043a1c8;
      pcVar4 = param_2;
    } while (pcVar1 != param_2);
  }
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    cVar2 = *param_2;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = cVar2;
    while (param_3 = param_3 - 1, param_3 != 0) {
      if (cVar2 == '\0') {
        FUN_00401980(pcVar3 + 1,0);
        return param_1;
      }
      param_2 = param_2 + 1;
      cVar2 = *param_2;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = cVar2;
    }
  }
  return param_1;
}

