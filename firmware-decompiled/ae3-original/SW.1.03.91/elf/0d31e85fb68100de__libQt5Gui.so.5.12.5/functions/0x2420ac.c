// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002420ac
// address: 0x2420ac
// body: available
// range: 0x2420ac-0x242153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002420ac(long param_1,long param_2)

{
  void *__src;
  void *__dest;
  int iVar1;
  long lVar2;
  code *pcVar3;
  
  lVar2 = *(long *)(param_2 + 0x28);
  __dest = *(void **)(param_1 + 0x28);
  pcVar3 = *(code **)(&DAT_0049c5f8 + (long)*(int *)(param_2 + 0x30) * 0x40);
  for (iVar1 = 0; iVar1 < *(int *)(param_2 + 8); iVar1 = iVar1 + 1) {
    __src = (void *)(*pcVar3)(__dest,lVar2,0,*(undefined4 *)(param_2 + 4),0,0);
    if (__dest != __src) {
      memcpy(__dest,__src,*(size_t *)(param_1 + 0x38));
    }
    lVar2 = lVar2 + *(long *)(param_2 + 0x38);
    __dest = (void *)((long)__dest + *(long *)(param_1 + 0x38));
  }
  return;
}

