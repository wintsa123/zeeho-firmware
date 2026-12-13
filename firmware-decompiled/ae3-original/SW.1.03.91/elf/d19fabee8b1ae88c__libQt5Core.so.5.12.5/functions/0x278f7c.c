// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00278f7c
// address: 0x278f7c
// body: available
// range: 0x278f7c-0x279033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00278f7c(undefined8 *param_1,long *param_2)

{
  void *__dest;
  byte bVar1;
  long lVar2;
  long *plVar3;
  undefined4 *puVar4;
  size_t __n;
  ulong __n_00;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)*param_1;
  lVar2 = *(long *)*puVar5;
  __n = (long)*(int *)(lVar2 + 4) * 2;
  memcpy((void *)*param_2,(void *)(lVar2 + *(long *)(lVar2 + 0x10)),__n);
  lVar2 = *param_2;
  __dest = (void *)(lVar2 + __n + 2);
  bVar1 = *(byte *)puVar5[1];
  *param_2 = (long)__dest;
  *(ushort *)(lVar2 + __n) = (ushort)bVar1;
  plVar3 = (long *)param_1[1];
  if ((long *)*plVar3 == (long *)0x0) {
    puVar4 = &QArrayData::shared_null;
    lVar2 = 0x18;
  }
  else {
    lVar2 = *(long *)*plVar3;
    puVar4 = (undefined4 *)(*(long *)(lVar2 + 0x10) + (long)(int)plVar3[1] * 2);
  }
  __n_00 = -(ulong)(*(uint *)((long)plVar3 + 0xc) >> 0x1f) & 0xfffffffe00000000 |
           (ulong)*(uint *)((long)plVar3 + 0xc) << 1;
  memcpy(__dest,(void *)((long)puVar4 + lVar2),__n_00);
  *param_2 = *param_2 + __n_00;
  return;
}

