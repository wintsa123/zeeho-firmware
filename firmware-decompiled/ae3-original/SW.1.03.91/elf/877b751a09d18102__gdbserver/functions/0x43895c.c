// 功能：功能未能确认；通过 DAT_004d0e18 + 0x1a0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0043895c
// address: 0x43895c
// body: available
// range: 0x43895c-0x438b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043895c(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 unaff_w19;
  undefined4 unaff_w20;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 *local_38;
  undefined8 *local_18;
  long local_10;
  undefined8 *local_8;
  
  local_38 = param_1;
  local_10 = FUN_00430988();
  FUN_0043b784(unaff_w20);
  if (DAT_004d0748 == 0) {
    local_8 = (undefined8 *)0x0;
    if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1a0))(0);
    }
    if (*(long *)(DAT_004d0e18 + 0x1b0) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1b0))();
    }
    FUN_004388b0();
    FUN_0043b6f8(FUN_004388d0);
    if (((*(int *)(local_10 + 0x518) != 0xb) && (*(int *)(local_10 + 0x518) != 0)) &&
       (*(int *)(local_10 + 0x518) != 2)) {
      local_60 = *(undefined8 *)(local_10 + 0x538);
      uStack_58 = *(undefined8 *)(local_10 + 0x540);
      local_50 = *(undefined8 *)(local_10 + 0x548);
      local_8 = (undefined8 *)FUN_00424f00(&local_60);
    }
    if (local_8 == (undefined8 *)0x0) {
      local_8 = (undefined8 *)FUN_0043b810(unaff_w19);
    }
    if (local_8 == (undefined8 *)0x0) {
      local_8 = (undefined8 *)FUN_00424e84();
    }
    if (local_8 == (undefined8 *)0x0) {
      *local_38 = 0x303057;
    }
    else {
      local_18 = local_8;
      *(undefined4 *)(local_8 + 10) = 0;
      uVar1 = local_8[1];
      *(undefined8 *)(local_10 + 0x18) = *local_8;
      *(undefined8 *)(local_10 + 0x20) = uVar1;
      *(undefined8 *)(local_10 + 0x28) = local_8[2];
      FUN_0043cf04();
      if (*(int *)(local_18 + 6) == 0xb) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/server.c"
                     ,0xd3e,"%s: Assertion `%s\' failed.","void handle_status(char*)",
                     "tp->last_status.kind != TARGET_WAITKIND_IGNORE");
      }
      local_60 = *local_18;
      uStack_58 = local_18[1];
      local_50 = local_18[2];
      FUN_0042e6f8(local_38,&local_60,local_18 + 6);
    }
  }
  else {
    FUN_0043b6f8(FUN_0043869c);
    FUN_0042b210(&PTR_s_vStopped_004ca928,*(undefined8 *)(local_10 + 0x550));
  }
  return;
}

