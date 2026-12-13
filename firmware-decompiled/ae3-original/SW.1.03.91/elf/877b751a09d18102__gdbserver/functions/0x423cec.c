// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00423cec
// address: 0x423cec
// body: available
// range: 0x423cec-0x423e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00423cec(long param_1,int param_2,long *param_3,int *param_4)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  int local_8;
  int local_4;
  
  lVar3 = FUN_0040c014((long)param_2);
  *param_3 = lVar3;
  local_8 = 0;
  bVar2 = false;
  for (local_4 = 0; local_4 < param_2; local_4 = local_4 + 1) {
    bVar1 = *(byte *)(param_1 + local_4);
    if (bVar2) {
      *(byte *)(*param_3 + (long)local_8) = bVar1 ^ 0x20;
      bVar2 = false;
      local_8 = local_8 + 1;
    }
    else if (bVar1 == 0x7d) {
      bVar2 = true;
    }
    else {
      *(byte *)(*param_3 + (long)local_8) = bVar1;
      local_8 = local_8 + 1;
    }
  }
  if (bVar2) {
    free((void *)*param_3);
    uVar4 = 0xffffffff;
  }
  else {
    *param_4 = local_8;
    uVar4 = 0;
  }
  return uVar4;
}

