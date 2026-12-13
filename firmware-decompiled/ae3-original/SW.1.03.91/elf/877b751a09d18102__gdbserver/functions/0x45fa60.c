// 功能：功能未能确认；函数体调用了 FUN_0045c928、FUN_00409e20。
// rea decompile_all
// name: FUN_0045fa60
// address: 0x45fa60
// body: available
// range: 0x45fa60-0x45fb9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045fa60(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long local_10;
  undefined4 local_4;
  
  local_40 = param_2;
  local_38 = param_1;
  local_4 = FUN_0045c928(param_2);
  FUN_00409e20(&local_28,local_4,0,0);
  local_60 = local_28;
  uStack_58 = uStack_20;
  local_50 = local_18;
  local_10 = FUN_0045f900(&local_60);
  if (DAT_004ce358 != 0) {
    bVar1 = local_10 != 0;
    uVar2 = FUN_0045f970(local_4);
    uVar3 = FUN_004716a0(local_4);
    FUN_0040b5b8("leader_pid=%d, leader_lp!=NULL=%d, num_lwps=%d, zombie=%d\n",local_4,bVar1,uVar2,
                 uVar3);
  }
  if ((((local_10 == 0) || (*(int *)(local_10 + 0x10) != 0)) ||
      (iVar4 = FUN_0045e794(local_4), iVar4 != 0)) || (iVar4 = FUN_004716a0(local_4), iVar4 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("CZL: Thread group leader %d zombie (it exited, or another thread execd).\n",
                   local_4);
    }
    FUN_0045cd94(local_10);
  }
  return;
}

