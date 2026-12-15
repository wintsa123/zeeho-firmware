// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: z_gzputc
// address: 0x2124b0
// body: available
// range: 0x2124b0-0x212587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong z_gzputc(long param_1,byte param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  byte local_8 [8];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0x18) == 0x79b1) && (*(int *)(param_1 + 0x6c) == 0)) {
    if (*(int *)(param_1 + 0x68) != 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      iVar1 = FUN_0021218c(param_1,*(undefined8 *)(param_1 + 0x60));
      if (iVar1 == -1) goto LAB_0021252c;
    }
    if (*(uint *)(param_1 + 0x28) == 0) {
LAB_002124f8:
      local_8[0] = param_2;
      lVar2 = FUN_00212248(param_1,local_8,1);
      if (lVar2 != 1) goto LAB_0021252c;
    }
    else {
      lVar2 = *(long *)(param_1 + 0x30);
      if (*(uint *)(param_1 + 0x80) == 0) {
        *(long *)(param_1 + 0x78) = lVar2;
      }
      uVar3 = (*(long *)(param_1 + 0x78) + (ulong)*(uint *)(param_1 + 0x80)) - lVar2;
      if (*(uint *)(param_1 + 0x28) <= (uint)uVar3) goto LAB_002124f8;
      *(byte *)(lVar2 + (uVar3 & 0xffffffff)) = param_2;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
    }
    uVar3 = (ulong)param_2;
  }
  else {
LAB_0021252c:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

