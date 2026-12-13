// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_004545ac
// address: 0x4545ac
// body: available
// range: 0x4545ac-0x4546ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004545ac(int param_1,ulong param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulong local_40;
  int local_38;
  int local_34;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_4;
  
  local_4 = 0;
  local_40 = param_2;
  local_38 = param_3;
  if (param_1 == 0) {
    local_34 = param_1;
    FUN_00469134(&local_28);
    local_60 = local_28;
    uStack_58 = uStack_20;
    local_50 = local_18;
    local_10 = FUN_0042b710(&local_60);
    iVar1 = FUN_0042bf38(local_10,0);
    if (iVar1 == 8) {
      local_4 = 4;
    }
    else {
      local_4 = 2;
    }
  }
  else {
    local_4 = 8;
  }
  if ((local_4 - 1 & local_40) == 0) {
    if (((((DAT_004caf48 == '\x01') || (local_38 == 8)) || (local_38 == 4)) ||
        ((local_38 == 2 || (local_38 == 1)))) &&
       ((DAT_004caf48 == '\0' || ((0 < local_38 && (local_38 < 9)))))) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

