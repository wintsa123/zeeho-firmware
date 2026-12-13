// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0016b81c
// address: 0x16b81c
// body: available
// range: 0x16b81c-0x16b96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0016b81c(uint *param_1,void *param_2,ulong param_3)

{
  int iVar1;
  void *pvVar2;
  size_t __n;
  long lVar3;
  void *__src;
  
  __src = *(void **)(param_1 + 2);
  __n = *(long *)(param_1 + 4) - (long)__src;
  pvVar2 = param_2;
  if (__n < param_3) {
    if ((*param_1 >> 8 & 1) == 0) {
LAB_0016b864:
      iVar1 = FUN_0016b238(param_1);
      if (iVar1 != 0) {
        lVar3 = *(long *)(param_1 + 0x36);
        if (0xbcf < lVar3 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar3 = (**(code **)(lVar3 + 0x40))(param_1,param_2,param_3);
        return (long)pvVar2 + (lVar3 - (long)param_2);
      }
      __src = *(void **)(param_1 + 2);
      __n = *(long *)(param_1 + 4) - (long)__src;
      if (__n < param_3) {
        *param_1 = *param_1 | 0x10;
      }
      goto joined_r0x0016b894;
    }
    memcpy(param_2,__src,__n);
    param_3 = param_3 - __n;
    FUN_0016d5d8(param_1);
    pvVar2 = (void *)((long)param_2 + __n);
    __src = *(void **)(param_1 + 2);
    __n = *(long *)(param_1 + 4) - (long)__src;
    if (__n < param_3) goto LAB_0016b864;
  }
  else {
joined_r0x0016b894:
    if (__n == 0) goto LAB_0016b898;
  }
  if (param_3 < __n) {
    __n = param_3;
  }
  pvVar2 = memcpy(pvVar2,__src,__n);
  pvVar2 = (void *)((long)pvVar2 + __n);
  *(size_t *)(param_1 + 2) = (long)__src + __n;
LAB_0016b898:
  return (long)pvVar2 - (long)param_2;
}

