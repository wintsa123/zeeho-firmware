// 功能：功能未能确认；可见调用方 QByteArray::toLower_helper。
// rea decompile_all
// name: FUN_001b0b30
// address: 0x1b0b30
// body: available
// range: 0x1b0b30-0x1b0bef inclusive
// range: 0x1b0c04-0x1b0c37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001b0b30(long *param_1,long *param_2,long param_3)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)*param_2;
  pbVar1 = (byte *)((long)local_8 + *(long *)(local_8 + 4));
  pbVar4 = pbVar1;
  while( true ) {
    if (pbVar4 == (byte *)((long)local_8 + (long)(int)local_8[1] + *(long *)(local_8 + 4))) {
      *param_1 = (long)local_8;
      *param_2 = (long)&QArrayData::shared_null;
      return param_1;
    }
    if (*(byte *)(param_3 + (ulong)*pbVar4) != *pbVar4) break;
    pbVar4 = pbVar4 + 1;
  }
  *param_2 = (long)&QArrayData::shared_null;
                    /* try { // try from 001b0c30 to 001b0c33 has its CatchHandler @ 001b0bf0 */
  FUN_0019d338(&local_8);
  lVar3 = *(long *)(local_8 + 4);
  iVar2 = local_8[1];
  for (pbVar4 = pbVar4 + (long)local_8 + (lVar3 - (long)pbVar1);
      pbVar4 != (byte *)((long)local_8 + iVar2 + lVar3); pbVar4 = pbVar4 + 1) {
    *pbVar4 = *(byte *)(param_3 + (ulong)*pbVar4);
  }
  *param_1 = (long)local_8;
  local_8 = &QArrayData::shared_null;
  FUN_00198484(&local_8);
  return param_1;
}

