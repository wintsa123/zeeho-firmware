// 功能：功能未能确认；可见对 QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_00328968
// address: 0x328968
// body: available
// range: 0x328968-0x328a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00328968(long *param_1,undefined4 param_2,long *param_3,long *param_4,long *param_5)

{
  byte bVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = (long *)QHashData::allocateNode((QHashData *)*param_1,8);
  if (plVar3 != (long *)0x0) {
    *plVar3 = *param_5;
    lVar4 = param_3[1];
    plVar3[2] = *param_3;
    plVar3[3] = lVar4;
    lVar4 = *param_4;
    *(undefined4 *)(plVar3 + 1) = param_2;
    plVar3[4] = lVar4;
    FUN_001945ac();
    plVar3[5] = param_4[1];
    FUN_001945ac();
    bVar1 = *(byte *)(param_4 + 2);
    bVar2 = *(byte *)(plVar3 + 6);
    *(byte *)(plVar3 + 6) = bVar2 & 0xfe | bVar1 & 1;
    bVar1 = bVar1 & 1 | (*(byte *)(param_4 + 2) >> 1 & 1) << 1;
    *(byte *)(plVar3 + 6) = bVar2 & 0xfc | bVar1;
    bVar1 = bVar1 | (*(byte *)(param_4 + 2) >> 2 & 1) << 2;
    *(byte *)(plVar3 + 6) = bVar2 & 0xf8 | bVar1;
    bVar1 = bVar1 | (*(byte *)(param_4 + 2) >> 3 & 1) << 3;
    *(byte *)(plVar3 + 6) = bVar2 & 0xf0 | bVar1;
    *(byte *)(plVar3 + 6) = bVar2 & 0xe0 | bVar1 | (*(byte *)(param_4 + 2) >> 4 & 1) << 4;
  }
  *param_5 = (long)plVar3;
  *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  return plVar3;
}

