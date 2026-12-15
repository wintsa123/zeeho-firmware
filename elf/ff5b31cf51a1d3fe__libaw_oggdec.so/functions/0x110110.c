// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: AudioOGG_sync_bufferin
// address: 0x110110
// body: available
// range: 0x110110-0x1101db inclusive
// range: 0x1101e0-0x1101f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long AudioOGG_sync_bufferin(undefined8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0010f9d8(*param_1);
    param_1[1] = puVar5;
    param_1[2] = puVar5;
    lVar4 = *(long *)*puVar5;
  }
  else {
    plVar6 = (long *)*puVar5;
    iVar2 = *(int *)(puVar5 + 1);
    iVar1 = *(int *)((long)puVar5 + 0xc);
    if (param_2 <= ((int)plVar6[1] - iVar1) - iVar2) {
      return *plVar6 + (long)iVar2 + (long)iVar1;
    }
    if (iVar1 != 0) {
      puVar5 = (undefined8 *)FUN_0010f9d8(*param_1);
      plVar6 = (long *)*puVar5;
      *(undefined8 **)(param_1[1] + 0x10) = puVar5;
      param_1[1] = puVar5;
      return *plVar6;
    }
    if ((int)plVar6[1] < param_2) {
      pvVar3 = realloc((void *)*plVar6,(long)param_2);
      puVar5 = (undefined8 *)param_1[1];
      *plVar6 = (long)pvVar3;
      *(int *)(plVar6 + 1) = param_2;
      iVar2 = *(int *)(puVar5 + 1);
      plVar6 = (long *)*puVar5;
    }
    lVar4 = *plVar6 + (long)iVar2;
  }
  return lVar4;
}

