// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3030 处的操作。
// rea decompile_all
// name: FUN_00113928
// address: 0x113928
// body: available
// range: 0x113928-0x1139f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113998 to 0x1343b4 FUN_001343b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139b8 to 0x13cfc4 FUN_0013cfc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139d4 to 0x133680 FUN_00133680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139d8 to 0x134cbc FUN_00134cbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139dc to 0x13b6a0 FUN_0013b6a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139e0 to 0x135804 FUN_00135804 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139e4 to 0x137064 FUN_00137064 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1139ec to 0x13c638 FUN_0013c638 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00113928(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  
  *(undefined8 *)(param_1 + 0x3030) = 0;
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  uVar3 = *(uint *)(param_1 + 0x2fc8) & 0x30000000;
  if (uVar3 == 0 || uVar3 == 0x30000000) {
    uVar3 = 0x10000000;
  }
  *(uint *)(param_1 + 0x2f8c) = uVar3;
  *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
  *(undefined8 *)(param_1 + 0x3038) = *(undefined8 *)(param_1 + 0x3018);
  if (uVar1 == 0x11) {
    uVar2 = FUN_00134cbc();
    return uVar2;
  }
  if (uVar1 < 0x12) {
    if (uVar1 == 6) {
      uVar2 = FUN_00135804();
      return uVar2;
    }
    if (uVar1 < 7) {
      if (uVar1 != 0) {
        uVar2 = FUN_00133680();
        return uVar2;
      }
    }
    else {
      if (uVar1 == 7) {
        uVar2 = FUN_00137064();
        return uVar2;
      }
      if (uVar1 == 0x10) {
        uVar2 = FUN_001343b4();
        return uVar2;
      }
    }
    return 1;
  }
  if (uVar1 == 0x40) {
    uVar2 = 0xc;
  }
  else {
    if (uVar1 < 0x41) {
      if (uVar1 == 0x20) {
        uVar2 = FUN_0013b6a0();
        return uVar2;
      }
      if (uVar1 == 0x21) {
        uVar2 = FUN_0013cfc4();
        return uVar2;
      }
      return 1;
    }
    if (uVar1 == 0x41) {
      uVar2 = 0x10;
    }
    else {
      if (uVar1 != 0x42) {
        return 1;
      }
      uVar2 = 0x18;
    }
  }
  uVar2 = FUN_0013c638(param_1,uVar2);
  return uVar2;
}

