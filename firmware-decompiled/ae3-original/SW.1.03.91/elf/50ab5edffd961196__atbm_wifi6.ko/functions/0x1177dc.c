// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_001177dc
// address: 0x1177dc
// body: available
// range: 0x1177dc-0x1177df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001177dc(undefined8 *param_1)

{
  undefined8 *__dest;
  undefined8 *puVar1;
  long lVar2;
  
  _mcount();
  puVar1 = (undefined8 *)atbm_mem_zalloc(param_1[6] + param_1[7] + param_1[8] + 0x38,0x24000c0);
  if (puVar1 != (undefined8 *)0x0) {
    __dest = puVar1 + 7;
    *puVar1 = __dest;
    lVar2 = param_1[6];
    puVar1[1] = (void *)((long)__dest + lVar2);
    *(int *)(puVar1 + 2) = (int)param_1[6];
    *(int *)((long)puVar1 + 0x14) = (int)param_1[7];
    memcpy(__dest,(void *)*param_1,param_1[6]);
    memcpy((void *)((long)__dest + lVar2),(void *)param_1[1],param_1[7]);
    if ((void *)param_1[2] != (void *)0x0) {
      memcpy((void *)(puVar1[1] + (long)*(int *)((long)puVar1 + 0x14)),(void *)param_1[2],param_1[8]
            );
      *(int *)((long)puVar1 + 0x14) = *(int *)((long)puVar1 + 0x14) + (int)param_1[8];
    }
  }
  return puVar1;
}

