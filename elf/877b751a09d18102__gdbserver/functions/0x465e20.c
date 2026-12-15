// 功能：功能未能确认；函数体调用了 FUN_00420664、FUN_0040b5b8。
// rea decompile_all
// name: FUN_00465e20
// address: 0x465e20
// body: available
// range: 0x465e20-0x465fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00465e20(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_a;
  bool local_9;
  long local_8;
  
  local_8 = 0;
  local_20 = param_2;
  local_18 = param_1;
  if (DAT_004ce358 != 0) {
    FUN_00420664("void linux_resume(thread_resume*, size_t)");
    FUN_0040b5b8("linux_resume:\n");
  }
  FUN_0046a4fc(&local_18,&local_20);
  local_9 = false;
  if (DAT_004d0748 == 0) {
    lVar3 = FUN_0046a0a0(FUN_004652a0);
    local_9 = lVar3 != 0;
  }
  if ((local_9 == true) || (iVar2 = FUN_0045cbb0(), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    local_8 = FUN_0046a0a0(FUN_004652ec);
  }
  if ((local_8 == 0) && (local_9 == false)) {
    local_a = 0;
  }
  else {
    local_a = 1;
  }
  if (DAT_004ce358 != 0) {
    if (local_8 == 0) {
      if (local_9 == false) {
        FUN_0040b5b8("Resuming, no pending status or step over needed\n");
      }
      else {
        FUN_0040b5b8("Not resuming, all-stop and found an LWP with pending status\n");
      }
    }
    else {
      FUN_0040b5b8("Not resuming all, need step over\n");
    }
  }
  FUN_0046a588(&local_a);
  if (local_8 != 0) {
    FUN_00425044(local_8);
    FUN_00465718();
  }
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("linux_resume done\n");
    FUN_00420698("void linux_resume(thread_resume*, size_t)");
  }
  if (DAT_004cb048 != -1) {
    FUN_004637a4();
  }
  return;
}

