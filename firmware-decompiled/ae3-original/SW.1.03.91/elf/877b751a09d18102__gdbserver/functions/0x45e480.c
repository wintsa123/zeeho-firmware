// 功能：功能未能确认；可见对 std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_0045e480
// address: 0x45e480
// body: available
// range: 0x45e480-0x45e727 inclusive
// range: 0x45e73c-0x45e747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045e480(ulong param_1)

{
  undefined8 uVar1;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulong local_b8;
  undefined1 auStack_b0 [32];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  uint local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  int local_1c;
  long local_18;
  long local_10;
  int local_4;
  
  local_b8 = param_1;
  FUN_00409e20(&local_70,param_1 & 0xffffffff,param_1,0);
  local_e0 = local_70;
  uStack_d8 = uStack_68;
  local_d0 = local_60;
  local_4 = FUN_0045e1e8(&local_e0);
  if (local_4 != 0) {
    local_e0 = local_70;
    uStack_d8 = uStack_68;
    local_d0 = local_60;
    FUN_00471be0(auStack_b0,&local_e0,local_4);
    uVar1 = std::__cxx11::string::c_str();
                    /* try { // try from 0045e528 to 0045e52b has its CatchHandler @ 0045e728 */
    FUN_0040d4f4("Cannot attach to process %ld: %s",local_b8,uVar1);
  }
  local_10 = FUN_0045ce68(local_b8,1);
  FUN_00409e20(&local_58,local_b8 & 0xffffffff,local_b8,0);
  local_e0 = local_58;
  uStack_d8 = uStack_50;
  local_d0 = local_48;
  local_18 = FUN_00424f00(&local_e0);
  *(undefined4 *)(local_18 + 0x28) = 2;
  FUN_00471818(local_b8 & 0xffffffff,FUN_0045e2e0);
  if (DAT_004d0748 != 0) {
    FUN_00409e20(&local_90,local_b8 & 0xffffffff,0,0);
    local_e0 = local_90;
    uStack_d8 = uStack_88;
    local_d0 = local_80;
    local_100 = local_90;
    uStack_f8 = uStack_88;
    local_f0 = local_80;
    local_1c = FUN_004611dc(&local_e0,&local_100,&local_74,0x40000000);
    if (local_1c < 1) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x4d1,"%s: Assertion `%s\' failed.","int linux_attach(long unsigned int)",
                   "lwpid > 0");
    }
    FUN_00409e20(&local_40,local_1c,0,0);
    local_100 = local_40;
    uStack_f8 = uStack_38;
    local_f0 = local_30;
    local_28 = FUN_0045f900(&local_100);
    if (((local_74 & 0xff) != 0x7f) || (((int)local_74 >> 8 & 0xffU) != 0x13)) {
      *(undefined4 *)(local_28 + 0x50) = 1;
      *(uint *)(local_28 + 0x54) = local_74;
    }
    *(undefined4 *)(local_18 + 0x28) = 0;
    FUN_004637a4();
    if (*(long *)(local_10 + 0x48) == 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x4df,"%s: Assertion `%s\' failed.","int linux_attach(long unsigned int)",
                   "proc->tdesc != NULL");
    }
  }
  return 0;
}

