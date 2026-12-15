// 功能：功能未能确认；通过 DAT_004d0e18 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0043d0bc
// address: 0x43d0bc
// body: available
// range: 0x43d0bc-0x43d23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043d0bc(void)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long *local_70;
  long *plStack_68;
  long *local_60;
  long local_48;
  long local_40;
  long local_38;
  long *local_30;
  long *local_28;
  long *local_20;
  int local_14;
  long local_10;
  long local_8;
  
  local_10 = FUN_00430988();
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  DAT_004d0e20 = *(undefined8 *)(local_10 + 0x18);
  DAT_004d0e28 = *(undefined8 *)(local_10 + 0x20);
  DAT_004d0e30 = *(undefined8 *)(local_10 + 0x28);
  if ((*(long *)(DAT_004d0e18 + 0x60) != 0) &&
     (local_14 = (**(code **)(DAT_004d0e18 + 0x60))(), local_14 != 0)) {
    return local_14;
  }
  uVar3 = FUN_00425a0c(&DAT_004d0e20);
  local_70 = &local_40;
  plStack_68 = &local_38;
  local_60 = &local_48;
  local_30 = local_70;
  local_28 = plStack_68;
  local_20 = local_60;
  FUN_0043dc2c(uVar3,&local_70);
  lVar2 = local_10;
  if (local_40 == 0) {
    if (local_48 == 0) {
      if (local_38 == 0) {
        FUN_0043d23c();
        return 1;
      }
      local_8 = local_38;
    }
    else {
      local_8 = local_48;
    }
  }
  else {
    local_8 = local_40;
  }
  DAT_004ce700 = local_8;
  plVar1 = (long *)(local_10 + 0x18);
  FUN_0043ced4(&local_70,local_8);
  *plVar1 = (long)local_70;
  *(long **)(lVar2 + 0x20) = plStack_68;
  *(long **)(lVar2 + 0x28) = local_60;
  return 0;
}

