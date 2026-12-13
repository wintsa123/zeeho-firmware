// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00360fe4
// address: 0x360fe4
// body: available
// range: 0x360fe4-0x3610ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00360fe4(long param_1,long *param_2)

{
  void *__src;
  long lVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  undefined1 auStack_38 [56];
  
  if ((int)(param_2[1] - *param_2 >> 3) * -0x49249249 == 0) {
    return;
  }
  uVar3 = 0;
  while (lVar1 = *param_2, uVar3 < (int)(param_2[1] - lVar1 >> 3) * -0x49249249 - 1U) {
    uVar2 = (ulong)uVar3;
    uVar3 = uVar3 + 1;
    __src = (void *)(lVar1 + uVar2 * 0x38);
    if (((*(int *)(lVar1 + uVar2 * 0x38) == 4) && (*(int *)((long)__src + 0x20) == 0)) &&
       ((*(char *)(param_1 + 0xb6) == '\0' ||
        (((*(byte *)(*(long *)((long)__src + 8) + 0x68) >> 1 & 1) == 0 &&
         ((*(byte *)((long)__src + 4) >> 1 & 1) == 0)))))) {
      lVar4 = (ulong)uVar3 * 0x38;
      if ((*(int *)(lVar1 + lVar4) == 3) && (*(int *)(lVar1 + lVar4 + 0x20) == 0)) {
        memcpy(auStack_38,__src,0x38);
        FUN_00360f88(__src,lVar1 + lVar4);
        FUN_00360f88(*param_2 + lVar4,auStack_38);
      }
    }
  }
  return;
}

