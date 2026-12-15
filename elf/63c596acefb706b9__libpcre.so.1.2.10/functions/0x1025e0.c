// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001025e0
// address: 0x1025e0
// body: available
// range: 0x1025e0-0x1026af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001025e0(long param_1)

{
  int iVar1;
  int iVar2;
  void *__dest;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x6c);
  if (0x63fff < iVar2) {
    return 0x48;
  }
  iVar1 = iVar2 * 2;
  if (0x64000 < iVar2 * 2) {
    iVar1 = 0x64000;
  }
  if (iVar1 - iVar2 < 100) {
    uVar3 = 0x48;
  }
  else {
    __dest = (void *)(*(code *)pcre_malloc)((long)iVar1);
    if (__dest == (void *)0x0) {
      uVar3 = 0x15;
    }
    else {
      memcpy(__dest,*(void **)(param_1 + 0x20),(long)*(int *)(param_1 + 0x6c));
      *(long *)(param_1 + 0x40) =
           (long)__dest + (*(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x20));
      if (0x1000 < *(int *)(param_1 + 0x6c)) {
        (*(code *)pcre_free)();
      }
      uVar3 = 0;
      *(void **)(param_1 + 0x20) = __dest;
      *(int *)(param_1 + 0x6c) = iVar1;
    }
  }
  return uVar3;
}

