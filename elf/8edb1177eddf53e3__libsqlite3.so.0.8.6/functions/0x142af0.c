// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00142af0
// address: 0x142af0
// body: available
// range: 0x142af0-0x142c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142c30 to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x142c78 to 0x1429b8 FUN_001429b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00142af0(byte *param_1)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  
  if ((char)param_1[0x54] < '\0') {
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_00142b78;
    if (2 < *param_1) {
      if (*param_1 == 4) {
        return (ulong)*(uint *)(param_1 + 4);
      }
      sqlite3_free(*(undefined8 *)(param_1 + 0x18));
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      *param_1 = 1;
    }
    uVar6 = FUN_001428b8(*(undefined8 *)(*(long *)(param_1 + 8) + 8),*(undefined4 *)(param_1 + 0x50)
                         ,param_1 + 0x88,0,param_1[2]);
    if ((int)uVar6 != 0) {
      *param_1 = 1;
      return uVar6;
    }
    param_1[0x54] = 0;
    param_1[0x55] = *(byte *)(*(long *)(param_1 + 0x88) + 2);
LAB_00142bfc:
    if ((**(char **)(param_1 + 0x88) == '\0') ||
       ((*(long *)(param_1 + 0x80) == 0) != (bool)(*(char **)(param_1 + 0x88))[2])) {
      uVar3 = 0x8ac;
      goto LAB_00142c24;
    }
  }
  else {
    if (param_1[0x54] == 0) goto LAB_00142bfc;
    lVar5 = *(long *)(param_1 + 0x88);
    while( true ) {
      FUN_00114270(*(undefined8 *)(lVar5 + 0x70));
      bVar2 = param_1[0x54] - 1;
      param_1[0x54] = bVar2;
      if ((char)bVar2 == 0) break;
      lVar5 = *(long *)(param_1 + (long)(int)(char)bVar2 * 8 + 0x90);
    }
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x90);
  }
  lVar5 = *(long *)(param_1 + 0x88);
  param_1[1] = param_1[1] & 0xf1;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  sVar1 = *(short *)(lVar5 + 0x16);
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  if (sVar1 != 0) {
    *param_1 = 0;
    return 0;
  }
  if (*(char *)(lVar5 + 8) != '\0') {
LAB_00142b78:
    *param_1 = 1;
    return 0x10;
  }
  if (*(int *)(lVar5 + 4) == 1) {
    uVar4 = FUN_0011349c(*(long *)(lVar5 + 0x50) + (ulong)*(byte *)(lVar5 + 9) + 8);
    *param_1 = 0;
    uVar6 = FUN_001429b8(param_1,uVar4);
    return uVar6;
  }
  uVar3 = 0x8b9;
LAB_00142c24:
  uVar6 = FUN_00142210(uVar3 | 0x10000);
  return uVar6;
}

