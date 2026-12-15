// 功能：功能未能确认；通过 local_18 + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00476de4
// address: 0x476de4
// body: available
// range: 0x476de4-0x476f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00476de4(undefined8 *param_1,long param_2,long param_3,long *param_4)

{
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long *local_50;
  long local_48;
  long local_40;
  undefined8 *local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  int local_4;
  
  local_50 = param_4;
  local_48 = param_3;
  local_40 = param_2;
  local_38 = param_1;
  local_10 = FUN_004252ec(param_1);
  local_18 = *(long *)(*(long *)(local_10 + 0x50) + 8);
  if ((local_18 == 0) || (*(int *)(local_18 + 0x10) == 0)) {
    local_4 = 1;
  }
  else if ((*(long *)(local_18 + 0x40) == 0) ||
          ((local_48 == 0 && (*(long *)(local_18 + 0x48) == 0)))) {
    local_4 = -1;
  }
  else {
    local_20 = FUN_00425044(local_38);
    if (*(int *)(local_20 + 0xb8) == 0) {
      local_70 = *local_38;
      uStack_68 = local_38[1];
      local_60 = local_38[2];
      FUN_0047669c(&local_70);
    }
    if (*(int *)(local_20 + 0xb8) == 0) {
      local_4 = 2;
    }
    else {
      local_28 = DAT_004ce700;
      DAT_004ce700 = local_38;
      if (local_48 == 0) {
        local_4 = (**(code **)(local_18 + 0x48))(local_20 + 0xc0,1,&local_30);
        local_30 = local_30 + local_40;
      }
      else {
        local_4 = (**(code **)(local_18 + 0x40))(local_20 + 0xc0,local_48,local_40,&local_30);
      }
      DAT_004ce700 = (undefined8 *)local_28;
      if (local_4 == 0) {
        *local_50 = local_30;
        local_4 = 0;
      }
    }
  }
  return local_4;
}

