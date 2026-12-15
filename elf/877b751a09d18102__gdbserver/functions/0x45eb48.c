// 功能：功能未能确认；通过 DAT_004d0e18 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0045eb48
// address: 0x45eb48
// body: available
// range: 0x45eb48-0x45ec2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045eb48(undefined4 param_1)

{
  undefined8 uVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_34 [3];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  local_34[0] = param_1;
  local_8 = FUN_00425204(param_1);
  if (local_8 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_004641d8(0,0);
    FUN_0046960c(local_34[0],local_34);
    FUN_00409e20(&local_28,local_34[0],0,0);
    local_60 = local_28;
    uStack_58 = uStack_20;
    local_50 = local_18;
    local_10 = FUN_0045f900(&local_60);
    if (local_10 == 0) {
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("lk_1: cannot find lwp for pid: %d\n",local_34[0]);
      }
    }
    else {
      FUN_0045e950(local_10);
    }
    (**(code **)(DAT_004d0e18 + 0x28))(local_8);
    FUN_004664a0(0,0);
    uVar1 = 0;
  }
  return uVar1;
}

