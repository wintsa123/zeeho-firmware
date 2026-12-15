// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: AudioOGGaw_v_block_ripcord
// address: 0x1096e0
// body: available
// range: 0x1096e0-0x109753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioOGGaw_v_block_ripcord(long param_1)

{
  undefined8 *puVar1;
  undefined8 *__ptr;
  void *pvVar2;
  
  __ptr = *(undefined8 **)(param_1 + 0x80);
  while (__ptr != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)__ptr[1];
    free((void *)*__ptr);
    free(__ptr);
    __ptr = puVar1;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    pvVar2 = realloc(*(void **)(param_1 + 0x68),
                     (ulong)(uint)(*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x74)));
    *(void **)(param_1 + 0x68) = pvVar2;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  return;
}

