// 功能：功能未能确认。
// rea decompile_all
// name: pthread_rwlock_init
// address: 0x10b708
// body: available
// range: 0x10b708-0x10b74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_rwlock_init(pthread_rwlock_t *__rwlock,pthread_rwlockattr_t *__attr)

{
  pthread_rwlockattr_t *ppVar1;
  uint uVar2;
  
  ppVar1 = (pthread_rwlockattr_t *)&default_rwlockattr;
  if (__attr != (pthread_rwlockattr_t *)0x0) {
    ppVar1 = (pthread_rwlockattr_t *)__attr->__size;
  }
  __rwlock->__align = 0;
  *(uint *)((long)&__rwlock->__data + 8) = 0;
  *(uint *)((long)&__rwlock->__data + 0xc) = 0;
  *(uint *)((long)&__rwlock->__data + 0x10) = 0;
  *(uint *)((long)&__rwlock->__data + 0x14) = 0;
  *(int *)((long)&__rwlock->__data + 0x18) = 0;
  *(int *)((long)&__rwlock->__data + 0x1c) = 0;
  (__rwlock->__data).__pad1 = 0;
  (__rwlock->__data).__pad2 = 0;
  *(undefined8 *)&(__rwlock->__data).__flags = 0;
  uVar2 = *(uint *)(ppVar1->__size + 4);
  (__rwlock->__data).__flags = *(uint *)ppVar1->__size;
  (__rwlock->__data).__shared = (uint)(uVar2 != 0);
  return 0;
}

