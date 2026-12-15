// 功能：功能未能确认；函数体调用了 FUN_0012102c。
// rea decompile_all
// name: FUN_0012126c
// address: 0x12126c
// body: available
// range: 0x12126c-0x121323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012126c(undefined8 *param_1,int param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  long extraout_x9;
  undefined8 *extraout_x10;
  uint *puVar5;
  uint *extraout_x11;
  char *pcVar6;
  char *extraout_x12;
  ulong extraout_x13;
  uint local_4;
  
  param_3 = param_3 & 0xffffffff;
  pcVar3 = (char *)*param_1;
  pcVar6 = pcVar3 + param_2;
  puVar5 = &local_4;
  local_4 = 0;
  while( true ) {
    pcVar4 = pcVar3;
    if ((int)(uint)param_3 <= (int)local_4) break;
    while (pcVar3 = pcVar4, *pcVar4 != '\x01') {
      do {
        pcVar4 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar4;
      } while (cVar1 < '\0');
      if (pcVar6 <= pcVar4) goto LAB_0012131c;
    }
    *param_1 = pcVar4;
    pcVar3 = pcVar4 + 2;
    local_4 = (uint)(byte)pcVar4[1];
    if (pcVar4[1] < '\0') {
      iVar2 = FUN_0012102c(pcVar4 + 1,puVar5);
      pcVar3 = (char *)(extraout_x9 + iVar2);
      param_1 = extraout_x10;
      puVar5 = extraout_x11;
      pcVar6 = extraout_x12;
      param_3 = extraout_x13;
    }
  }
  if (local_4 == (uint)param_3) {
    while ((pcVar3 < pcVar6 && (pcVar4 = pcVar3, *pcVar3 != '\x01'))) {
      do {
        pcVar3 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar3;
      } while (cVar1 < '\0');
    }
    iVar2 = (int)pcVar3 - (int)*param_1;
  }
  else {
LAB_0012131c:
    iVar2 = 0;
  }
  return iVar2;
}

