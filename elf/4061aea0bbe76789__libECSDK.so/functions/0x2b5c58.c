// 功能：功能未能确认；可见将 1 写入 plVar2 偏移 3 处的操作。
// rea decompile_all
// name: MemoryPool_Clear
// address: 0x2b5c58
// body: available
// range: 0x2b5c58-0x2b5cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long MemoryPool_Clear(long param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x30));
      plVar1 = *(long **)(param_1 + 0x28);
      iVar3 = *(int *)(param_1 + 8);
      goto joined_r0x002b5cd4;
    }
    plVar1 = *(long **)(param_1 + 0x28);
    iVar3 = 0;
    if (plVar1 != (long *)0x0) {
      do {
        plVar2 = (long *)*plVar1;
        plVar1[3] = 0;
        plVar1[4] = 0;
        plVar1[5] = (long)plVar2;
        *plVar2 = plVar1[2];
        plVar2[1] = 0;
        plVar2[2] = 0;
        *(undefined4 *)(plVar2 + 3) = 1;
        plVar1[6] = 0;
        plVar1 = (long *)plVar1[7];
joined_r0x002b5cd4:
      } while (plVar1 != (long *)0x0);
      if (iVar3 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x30));
      }
    }
  }
  return param_1;
}

