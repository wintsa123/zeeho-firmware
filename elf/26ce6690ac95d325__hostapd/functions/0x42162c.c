// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042162c
// address: 0x42162c
// body: available
// range: 0x42162c-0x421717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042162c(undefined8 param_1,long param_2,long param_3)

{
  void *__dest;
  undefined8 uVar1;
  void *__src;
  size_t __size;
  
  if (param_2 == 0 || param_3 == 0) {
    return;
  }
  if (*(long *)(param_2 + 0x80) != 0) {
    free(*(void **)(param_3 + 0x128));
    __size = *(size_t *)(param_2 + 0x88);
    __dest = malloc(__size);
    *(void **)(param_3 + 0x128) = __dest;
    if (__dest != (void *)0x0) {
      __src = *(void **)(param_2 + 0x80);
      *(size_t *)(param_3 + 0x130) = __size;
      memcpy(__dest,__src,__size);
    }
    FUN_004280ec(2,"STA identity from PMKSA",__dest,*(undefined8 *)(param_3 + 0x130));
  }
  if (*(long *)(param_2 + 0x90) != 0) {
    FUN_00428e10(*(undefined8 *)(param_3 + 0x150));
    uVar1 = FUN_00428ef0(*(undefined8 *)(param_2 + 0x90));
    *(undefined8 *)(param_3 + 0x150) = uVar1;
  }
  if (*(long *)(param_3 + 0x140) != 0) {
    FUN_00427ff0(2,"Copied %lu Class attribute(s) from PMKSA",*(undefined8 *)(param_3 + 0x148));
  }
  *(undefined1 *)(param_3 + 0x138) = *(undefined1 *)(param_2 + 0xa8);
  FUN_00418854(param_1,*(undefined8 *)(param_3 + 0x170),*(undefined8 *)(param_2 + 0xb0));
  *(undefined8 *)(param_3 + 0x180) = *(undefined8 *)(param_2 + 0xc0);
  return;
}

