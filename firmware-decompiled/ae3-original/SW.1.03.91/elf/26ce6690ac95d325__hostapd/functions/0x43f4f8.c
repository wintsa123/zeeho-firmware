// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043f4f8
// address: 0x43f4f8
// body: available
// range: 0x43f4f8-0x43f5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043f4f8(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 *__ptr;
  void *__src;
  
  lVar2 = *(long *)(param_1 + 0x40) + *(long *)(param_1 + 0x50);
  uVar1 = lVar2 + 0xd;
  if (uVar1 < 0x30) {
    uVar1 = 0x30;
  }
  __ptr = (undefined4 *)FUN_00429770(uVar1);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0x38);
    *__ptr = 0xc;
    *(char *)(__ptr + 3) = (char)lVar2;
    if (__src != (void *)0x0) {
      memcpy((void *)((long)__ptr + 0xd),__src,*(size_t *)(param_1 + 0x40));
    }
    if (*(void **)(param_1 + 0x48) != (void *)0x0) {
      memcpy((void *)((long)__ptr + *(long *)(param_1 + 0x40) + 0xd),*(void **)(param_1 + 0x48),
             *(size_t *)(param_1 + 0x50));
    }
    FUN_00428090(2,"hostap: Set generic IE",(void *)((long)__ptr + 0xd),lVar2);
    uVar3 = FUN_0043f46c(param_1,__ptr,uVar1 & 0xffffffff);
    free(__ptr);
  }
  return uVar3;
}

