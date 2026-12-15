// 功能：功能未能确认；可见将 param_4 写入 lVar2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00145158
// address: 0x145158
// body: available
// range: 0x145158-0x1452d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1451b4 to 0x1407c0 FUN_001407c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00145158(long param_1,undefined8 param_2,byte param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  
  uVar5 = (uint)param_3;
  if (uVar5 == 4 || uVar5 == 8) {
    uVar5 = 2;
  }
  if (2 < uVar5 - 1) {
    uVar1 = FUN_001407c0(0x25ac6);
    return uVar1;
  }
  lVar2 = FUN_001270e8(param_1,uVar5,param_2,0);
  if ((lVar2 != 0) && (*(long *)(lVar2 + 0x18) != 0)) {
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_00144b9c(param_1,5,"unable to delete/modify collation sequence due to active statements");
      return 5;
    }
    FUN_00114e10(param_1,0);
    if ((*(byte *)(lVar2 + 8) & 0xfffffff7) == uVar5) {
      lVar3 = FUN_001137b4(param_1 + 0x208,param_2);
      pcVar4 = (char *)(lVar3 + 8);
      do {
        if (*pcVar4 == *(char *)(lVar2 + 8)) {
          if (*(code **)(pcVar4 + 0x18) != (code *)0x0) {
            (**(code **)(pcVar4 + 0x18))(*(undefined8 *)(pcVar4 + 8));
          }
          pcVar4[0x10] = '\0';
          pcVar4[0x11] = '\0';
          pcVar4[0x12] = '\0';
          pcVar4[0x13] = '\0';
          pcVar4[0x14] = '\0';
          pcVar4[0x15] = '\0';
          pcVar4[0x16] = '\0';
          pcVar4[0x17] = '\0';
        }
        pcVar4 = pcVar4 + 0x28;
      } while (pcVar4 != (char *)(lVar3 + 0x80));
    }
  }
  lVar2 = FUN_001270e8(param_1,uVar5,param_2,1);
  if (lVar2 == 0) {
    uVar1 = 7;
  }
  else {
    *(undefined8 *)(lVar2 + 0x10) = param_4;
    *(undefined8 *)(lVar2 + 0x18) = param_5;
    *(byte *)(lVar2 + 8) = param_3 & 8 | (byte)uVar5;
    *(undefined8 *)(lVar2 + 0x20) = param_6;
    FUN_0012761c(param_1,0);
    uVar1 = 0;
  }
  return uVar1;
}

