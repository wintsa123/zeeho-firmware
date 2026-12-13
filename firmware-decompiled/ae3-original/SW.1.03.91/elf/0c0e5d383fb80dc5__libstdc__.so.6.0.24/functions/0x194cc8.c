// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_00194cc8
// address: 0x194cc8
// body: available
// range: 0x194cc8-0x194e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x194e04 to 0x192f28 FUN_00192f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00194cc8(long param_1)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 uVar6;
  long *plVar7;
  long local_8;
  
  pbVar5 = *(byte **)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x48);
  bVar2 = *pbVar5;
  if (bVar2 == 0x45) {
    *(byte **)(param_1 + 0x18) = pbVar5 + 1;
    uVar6 = FUN_00192f28(param_1,0x2f,0,0);
    return uVar6;
  }
  plVar7 = &local_8;
  local_8 = 0;
  do {
    uVar4 = (uint)bVar2;
    if (uVar4 == 0x4c) {
      lVar3 = FUN_00197170(param_1);
    }
    else if (uVar4 < 0x4d) {
      if (uVar4 - 0x49 < 2) {
        lVar3 = FUN_00194e08(param_1);
      }
      else {
LAB_00194db8:
        lVar3 = FUN_001953d0(param_1);
      }
    }
    else {
      if (uVar4 != 0x58) goto LAB_00194db8;
      uVar1 = *(undefined4 *)(param_1 + 0x54);
      *(byte **)(param_1 + 0x18) = pbVar5 + 1;
      *(undefined4 *)(param_1 + 0x54) = 1;
      lVar3 = FUN_00194590(param_1);
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      if (**(char **)(param_1 + 0x18) != 'E') {
        return 0;
      }
      *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
    }
    if (lVar3 == 0) {
      return 0;
    }
    lVar3 = FUN_00192f28(param_1,0x2f,lVar3,0);
    *plVar7 = lVar3;
    if (lVar3 == 0) {
      return 0;
    }
    pbVar5 = *(byte **)(param_1 + 0x18);
    plVar7 = (long *)(lVar3 + 0x10);
    bVar2 = *pbVar5;
    if (bVar2 == 0x45) {
      *(undefined8 *)(param_1 + 0x48) = uVar6;
      *(byte **)(param_1 + 0x18) = pbVar5 + 1;
      return local_8;
    }
  } while( true );
}

