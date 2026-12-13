// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: pthread_setspecific
// address: 0x10e248
// body: available
// range: 0x10e248-0x10e34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  void *pvVar5;
  ulong uVar6;
  
  uVar3 = (ulong)__key;
  lVar2 = tpidr_el0;
  if (__key < 0x20) {
    uVar6 = (&__pthread_keys)[uVar3 * 2] & 0xffffffff;
    if (((&__pthread_keys)[uVar3 * 2] & 1) == 0) {
      return 0x16;
    }
    puVar4 = (ulong *)(lVar2 + uVar3 * 0x10 + -0x5e0);
    if (__pointer != (void *)0x0) {
      *(undefined1 *)(lVar2 + -0x2e0) = 1;
    }
  }
  else {
    if (0x3ff < __key) {
      return 0x16;
    }
    uVar6 = (&__pthread_keys)[uVar3 * 2] & 0xffffffff;
    if (((&__pthread_keys)[uVar3 * 2] & 1) == 0) {
      return 0x16;
    }
    lVar1 = lVar2 + (ulong)(__key >> 5) * 8;
    pvVar5 = *(void **)(lVar1 + -0x3e0);
    if (pvVar5 == (void *)0x0) {
      if (__pointer == (void *)0x0) {
        return 0;
      }
      pvVar5 = calloc(0x20,0x10);
      if (pvVar5 == (void *)0x0) {
        return 0xc;
      }
      *(void **)(lVar1 + -0x3e0) = pvVar5;
    }
    puVar4 = (ulong *)((long)pvVar5 + (ulong)(__key & 0x1f) * 0x10);
    *(undefined1 *)(lVar2 + -0x2e0) = 1;
  }
  *puVar4 = uVar6;
  puVar4[1] = (ulong)__pointer;
  return 0;
}

