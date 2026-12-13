// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_0015fa18
// address: 0x15fa18
// body: available
// range: 0x15fa18-0x15fb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15faac to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15faf4 to 0x142a80 FUN_00142a80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x15fb40 to 0x15fb4c FUN_0015fb4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015fa18(byte *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  
  if (*param_1 != 0) {
    if ((2 < *param_1) && (uVar4 = FUN_0015f4e4(), (int)uVar4 != 0)) {
      return uVar4;
    }
    if (*param_1 == 1) {
      return 0x65;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      *param_1 = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      if (0 < iVar1) {
        return 0;
      }
    }
  }
  sVar2 = *(short *)(param_1 + 0x56);
  pcVar5 = *(char **)(param_1 + 0x88);
  *(ushort *)(param_1 + 0x56) = sVar2 + 1U;
  if (*pcVar5 == '\0') {
    uVar4 = FUN_00142210(0x10aba);
    return uVar4;
  }
  if ((ushort)(sVar2 + 1U) < *(ushort *)(pcVar5 + 0x16)) {
    if (pcVar5[8] == '\0') goto LAB_0015fae8;
  }
  else {
    if (pcVar5[8] == '\0') {
      uVar3 = FUN_0011349c(*(long *)(pcVar5 + 0x50) + (ulong)(byte)pcVar5[9] + 8);
      uVar4 = FUN_001429b8(param_1,uVar3);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
LAB_0015fae8:
      uVar4 = FUN_00142a80(param_1);
      return uVar4;
    }
    do {
      if (param_1[0x54] == 0) {
        *param_1 = 1;
        return 0x65;
      }
      FUN_00114978(param_1);
    } while (*(ushort *)(*(long *)(param_1 + 0x88) + 0x16) <= *(ushort *)(param_1 + 0x56));
    if (*(char *)(*(long *)(param_1 + 0x88) + 2) != '\0') {
      uVar4 = FUN_0015fb4c(param_1,0);
      return uVar4;
    }
  }
  return 0;
}

