// 功能：功能未能确认；可见对 memcpy、strerror 的调用。
// rea decompile_all
// name: FUN_004273c0
// address: 0x4273c0
// body: available
// range: 0x4273c0-0x427533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004273c0(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined1 auStack_10 [12];
  int local_4;
  
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = FUN_00426f8c(param_1);
  local_4 = FUN_0043d2d4(uVar4,auStack_10,uVar1);
  if (local_4 == 0) {
    iVar2 = FUN_00426f8c(param_1);
    memcpy((void *)(param_1 + 0x1c),auStack_10,(long)iVar2);
    pcVar5 = *(code **)(DAT_004d0e18 + 0x78);
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    uVar4 = FUN_00426fc8(param_1);
    uVar1 = FUN_00426f8c(param_1);
    local_4 = (*pcVar5)(uVar6,uVar4,uVar1);
    if ((local_4 != 0) && (DAT_004ce358 != 0)) {
      uVar4 = FUN_0044d914(*(undefined8 *)(param_1 + 0x10));
      pcVar3 = strerror(local_4);
      FUN_0040b5b8("Failed to insert breakpoint at 0x%s (%s).\n",uVar4,pcVar3);
    }
  }
  else if (DAT_004ce358 != 0) {
    uVar4 = FUN_0044d914(*(undefined8 *)(param_1 + 0x10));
    pcVar3 = strerror(local_4);
    FUN_0040b5b8("Failed to read shadow memory of breakpoint at 0x%s (%s).\n",uVar4,pcVar3);
  }
  if (local_4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

