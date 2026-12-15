// 功能：功能未能确认；通过 lVar2 + 0x78 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00123a60
// address: 0x123a60
// body: available
// range: 0x123a60-0x123b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00123a60(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 local_8;
  
  iVar1 = *(int *)(param_2 + 0x90);
  if (iVar1 == 0x62697473) {
    return 0;
  }
  local_8 = 0;
  if (iVar1 == 0x6f75746c) {
    local_8 = *(undefined8 *)(param_1 + 0x118);
    lVar2 = *(long *)(param_1 + 0x128);
  }
  else {
    lVar2 = FUN_00123a0c(param_1,iVar1,&local_8);
  }
  uVar4 = 7;
  while (lVar2 != 0) {
    uVar3 = (**(code **)(lVar2 + 0x78))(lVar2,param_2,param_3,0);
    uVar4 = uVar3 & 0xffffffff;
    if (((uint)uVar3 == 0) || (((uint)uVar3 & 0xff) != 0x13)) break;
    lVar2 = FUN_00123a0c(param_1,*(undefined4 *)(param_2 + 0x90),&local_8);
  }
  return uVar4 & 0xffffffff;
}

