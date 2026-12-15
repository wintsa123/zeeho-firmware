// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002493c8
// address: 0x2493c8
// body: available
// range: 0x2493c8-0x249493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002493c8(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint *__src;
  
  uVar1 = param_1[1];
  if (uVar1 == *param_1) {
    uVar2 = uVar1 * 2;
    __src = *(uint **)(param_1 + 2);
    if (uVar1 != uVar2) {
      if ((int)uVar2 < 9) {
        *param_1 = 8;
        *(uint **)(param_1 + 2) = param_1 + 4;
      }
      else {
        pvVar3 = malloc(-(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                        (ulong)uVar2 << 3);
        *param_1 = uVar2;
        *(void **)(param_1 + 2) = pvVar3;
      }
      param_1[1] = 0;
      memcpy(*(void **)(param_1 + 2),__src,
             -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    }
    param_1[1] = uVar1;
    if ((__src != param_1 + 4) && (*(uint **)(param_1 + 2) != __src)) {
      free(__src);
    }
    param_1[1] = uVar1;
  }
  uVar1 = param_1[1];
  param_1[1] = uVar1 + 1;
  *(undefined8 *)(*(long *)(param_1 + 2) + (long)(int)uVar1 * 8) = *param_2;
  return;
}

