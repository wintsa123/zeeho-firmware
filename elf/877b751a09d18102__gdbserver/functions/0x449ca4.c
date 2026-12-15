// 功能：功能未能确认；可见将 param_3 写入 DAT_004d0f08 的操作。
// rea decompile_all
// name: FUN_00449ca4
// address: 0x449ca4
// body: available
// range: 0x449ca4-0x449e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00449ca4(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  uint local_4;
  
  *(long *)(param_3 + 0x10) = *(long *)(param_3 + 0x10) + 1;
  if ((((*(long *)(param_3 + 8) != 0) && (*(ulong *)(param_3 + 8) <= *(ulong *)(param_3 + 0x10))) &&
      (*(long *)(param_3 + 6) == 0)) && (DAT_004d0f08 == (undefined4 *)0x0)) {
    DAT_004d0f08 = param_3;
  }
  if (0 < DAT_004ce358) {
    uVar1 = *param_3;
    uVar2 = FUN_0044d914(*(undefined8 *)(param_3 + 2));
    FUN_0040b5b8("Making new traceframe for tracepoint %d at 0x%s, hit %lu",uVar1,uVar2,
                 *(undefined8 *)(param_3 + 0x10));
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  lVar3 = FUN_00444154(param_3);
  if (lVar3 != 0) {
    for (local_4 = 0; local_4 < (uint)param_3[0xc]; local_4 = local_4 + 1) {
      if (0 < DAT_004ce358) {
        uVar1 = *param_3;
        uVar2 = FUN_0044d914(*(undefined8 *)(param_3 + 2));
        FUN_0040b5b8("Tracepoint %d at 0x%s about to do action \'%s\'",uVar1,uVar2,
                     *(undefined8 *)(*(long *)(param_3 + 0x18) + (long)(int)local_4 * 8));
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      FUN_0044a0bc(param_1,param_2,param_3,lVar3,
                   *(undefined8 *)(*(long *)(param_3 + 0xe) + (long)(int)local_4 * 8));
    }
    FUN_00444354(lVar3);
  }
  if ((lVar3 == 0) && (DAT_004d0f64 != 0)) {
    DAT_004d0f10 = 1;
  }
  return;
}

