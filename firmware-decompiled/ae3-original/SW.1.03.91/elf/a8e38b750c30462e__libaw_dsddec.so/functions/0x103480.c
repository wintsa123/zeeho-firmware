// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: noise_shape_init
// address: 0x103480
// body: available
// range: 0x103480-0x103513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 noise_shape_init(uint *param_1,uint param_2,undefined8 param_3)

{
  void *__ptr;
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  ulong __size;
  
  __size = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 2) = param_3;
  __ptr = malloc(__size);
  *(void **)(param_1 + 4) = __ptr;
  if (__ptr == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    pvVar1 = malloc(__size);
    *(void **)(param_1 + 6) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
      uVar2 = 0xffffffff;
    }
    else {
      lVar3 = 0;
      if (0 < (int)param_2) {
        do {
          *(undefined4 *)((long)__ptr + lVar3 * 4) = 0;
          *(undefined4 *)((long)pvVar1 + lVar3 * 4) = 0;
          lVar3 = lVar3 + 1;
        } while ((int)lVar3 < (int)param_2);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

