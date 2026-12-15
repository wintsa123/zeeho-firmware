// 功能：功能未能确认；可见对 z_adler32 的调用。
// rea decompile_all
// name: z_inflateSetDictionary
// address: 0x2155dc
// body: available
// range: 0x2155dc-0x215693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 z_inflateSetDictionary(long param_1,long param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  param_3 = param_3 & 0xffffffff;
  iVar2 = FUN_00213de4();
  if (iVar2 != 0) {
    return 0xfffffffe;
  }
  lVar5 = *(long *)(param_1 + 0x38);
  bVar1 = *(int *)(lVar5 + 8) != 0x3f3e;
  if (*(int *)(lVar5 + 0x10) == 0) {
    if (bVar1) goto LAB_00215628;
  }
  else if (bVar1) {
    return 0xfffffffe;
  }
  uVar3 = z_adler32(0,0,0);
  lVar4 = z_adler32(uVar3,param_2,param_3);
  if (*(long *)(lVar5 + 0x20) != lVar4) {
    return 0xfffffffd;
  }
LAB_00215628:
  uVar3 = FUN_00213cc4(param_1,param_2 + param_3,param_3);
  if ((int)uVar3 == 0) {
    *(undefined4 *)(lVar5 + 0x14) = 1;
  }
  else {
    *(undefined4 *)(lVar5 + 8) = 0x3f52;
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}

