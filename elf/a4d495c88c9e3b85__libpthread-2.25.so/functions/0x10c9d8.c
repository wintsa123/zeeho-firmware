// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: pthread_cond_init
// address: 0x10c9d8
// body: available
// range: 0x10c9d8-0x10ca13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  uint uVar1;
  
  __cond->__align = 0;
  (__cond->__data).__total_seq = 0;
  (__cond->__data).__wakeup_seq = 0;
  (__cond->__data).__woken_seq = 0;
  (__cond->__data).__mutex = (void *)0x0;
  *(uint *)((long)&__cond->__data + 0x28) = 0;
  *(uint *)((long)&__cond->__data + 0x2c) = 0;
  if (__cond_attr != (pthread_condattr_t *)0x0) {
    uVar1 = __cond_attr->__align;
    if ((uVar1 & 1) != 0) {
      *(uint *)((long)&(__cond->__data).__mutex + 4) =
           *(uint *)((long)&(__cond->__data).__mutex + 4) | 1;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      *(uint *)((long)&(__cond->__data).__mutex + 4) =
           *(uint *)((long)&(__cond->__data).__mutex + 4) | 2;
    }
  }
  return 0;
}

