// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00437784
// address: 0x437784
// body: available
// range: 0x437784-0x4379f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00437784(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  local_20 = param_2;
  local_18 = param_1;
  local_8 = FUN_00430988();
  if (DAT_004d0748 == 0) {
    local_10 = FUN_0043b624(&local_18,&local_20);
    if (local_10 != 0) {
      return;
    }
    FUN_0042df64();
  }
  (**(code **)(DAT_004d0e18 + 0x40))(local_18,local_20);
  lVar3 = local_8;
  if (DAT_004d0748 == 0) {
    puVar1 = (undefined8 *)(local_8 + 0x538);
    local_60 = DAT_004ca8c8;
    uStack_58 = DAT_004ca8d0;
    local_50 = DAT_004ca8d8;
    FUN_0043d494(&local_40,&local_60,local_8 + 0x518,0,1);
    *puVar1 = local_40;
    *(undefined8 *)(lVar3 + 0x540) = uStack_38;
    *(undefined8 *)(lVar3 + 0x548) = local_30;
    lVar3 = DAT_004ce700;
    if ((*(int *)(local_8 + 0x518) == 0xd) && (DAT_004d07ec == 0)) {
      builtin_strncpy(*(char **)(local_8 + 0x550),"E.No unwaited-for children left.",0x21);
      FUN_0042dfa8();
    }
    else {
      if ((*(int *)(local_8 + 0x518) != 0) &&
         ((*(int *)(local_8 + 0x518) != 2 && (*(int *)(local_8 + 0x518) != 0xd)))) {
        uVar2 = *(undefined8 *)(local_8 + 0x520);
        *(undefined8 *)(DAT_004ce700 + 0x30) = *(undefined8 *)(local_8 + 0x518);
        *(undefined8 *)(lVar3 + 0x38) = uVar2;
        uVar2 = *(undefined8 *)(local_8 + 0x530);
        *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)(local_8 + 0x528);
        *(undefined8 *)(lVar3 + 0x48) = uVar2;
      }
      FUN_004388b0();
      local_60 = *(undefined8 *)(local_8 + 0x538);
      uStack_58 = *(undefined8 *)(local_8 + 0x540);
      local_50 = *(undefined8 *)(local_8 + 0x548);
      FUN_0042e6f8(*(undefined8 *)(local_8 + 0x550),&local_60,local_8 + 0x518);
      FUN_0042dfa8();
      if ((*(int *)(local_8 + 0x518) == 0) || (*(int *)(local_8 + 0x518) == 2)) {
        local_60 = *(undefined8 *)(local_8 + 0x538);
        uStack_58 = *(undefined8 *)(local_8 + 0x540);
        local_50 = *(undefined8 *)(local_8 + 0x548);
        FUN_0043d734(&local_60);
      }
    }
  }
  else {
    FUN_0042e538(*(undefined8 *)(local_8 + 0x550));
  }
  return;
}

