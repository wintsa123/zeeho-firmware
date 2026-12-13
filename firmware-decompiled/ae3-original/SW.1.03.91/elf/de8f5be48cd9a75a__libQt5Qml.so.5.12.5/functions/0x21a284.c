// 功能：功能未能确认；可见对 operator_new__、memcpy 的调用。
// rea decompile_all
// name: FUN_0021a284
// address: 0x21a284
// body: available
// range: 0x21a284-0x21a337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021a284(long param_1)

{
  uint uVar1;
  undefined1 *__dest;
  undefined1 *puVar3;
  undefined1 *puVar2;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  void *__src;
  
  uVar1 = *(uint *)(param_1 + 4);
  lVar4 = *(long *)(*(long *)(param_1 + 0x18) + 0x18);
  if (uVar1 == 0) {
    uVar6 = 8;
    *(long *)(lVar4 + 0x170) = *(long *)(lVar4 + 0x170) + 8;
  }
  else {
    uVar5 = uVar1 << 1;
    if (0x3ffffffe < uVar1) {
      uVar5 = 0x7fffffff;
    }
    uVar6 = (ulong)uVar5;
    *(ulong *)(lVar4 + 0x170) = (ulong)(uVar5 - uVar1) + *(long *)(lVar4 + 0x170);
  }
  __dest = operator_new__(uVar6);
  puVar3 = __dest;
  do {
    puVar2 = puVar3 + 1;
    *puVar3 = 0;
    puVar3 = puVar2;
  } while (-1 < (long)(__dest + ~(ulong)puVar2 + uVar6));
  __src = *(void **)(param_1 + 0x10);
  if (__src != (void *)0x0) {
    memcpy(__dest,__src,(ulong)*(uint *)(param_1 + 4));
    operator_delete__(__src);
  }
  *(int *)(param_1 + 4) = (int)uVar6;
  *(undefined1 **)(param_1 + 0x10) = __dest;
  return;
}

