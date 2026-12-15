// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00103d14
// address: 0x103d14
// body: available
// range: 0x103d14-0x103d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103d14(pthread_mutex_t *param_1,void *param_2,int param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  void *__dest;
  long *plVar5;
  
  plVar5 = *(long **)((long)param_1 + 0xc0);
  pthread_mutex_lock(param_1);
  puVar2 = (undefined8 *)(*plVar5 + (ulong)*(uint *)((long)plVar5 + 0xc) * 0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  uVar1 = *(uint *)((long)plVar5 + 0xc) + 1;
  lVar3 = *plVar5 + (ulong)*(uint *)((long)plVar5 + 0xc) * 0x20;
  lVar4 = plVar5[2];
  if (0xfff < uVar1) {
    uVar1 = 0;
  }
  *(undefined4 *)(lVar3 + 8) = 0xffffffff;
  *(int *)(lVar3 + 0x18) = param_3;
  *(undefined8 *)(lVar3 + 0x10) = 0;
  *(uint *)((long)plVar5 + 0xc) = uVar1;
  __dest = *(void **)((long)param_1 + 0xb0);
  *(int *)(plVar5 + 2) = (int)lVar4 + 1;
  memcpy(__dest,param_2,(long)param_3);
  *(int *)((long)param_1 + 0x80) = *(int *)((long)param_1 + 0x80) + param_3;
  *(int *)((long)param_1 + 0xa8) = *(int *)((long)param_1 + 0xa8) + param_3;
  *(long *)((long)param_1 + 0xb0) = *(long *)((long)param_1 + 0xb0) + (long)param_3;
  *(int *)((long)param_1 + 0xb8) = *(int *)((long)param_1 + 0xb8) - param_3;
  pthread_mutex_unlock(param_1);
  return 0;
}

