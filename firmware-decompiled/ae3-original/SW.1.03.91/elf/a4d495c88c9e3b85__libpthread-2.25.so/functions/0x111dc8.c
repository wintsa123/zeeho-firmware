// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: pthread_attr_getaffinity_np
// address: 0x111dc8
// body: available
// range: 0x111dc8-0x111ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_attr_getaffinity_np(pthread_attr_t *__attr,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  size_t __n;
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  ulong uVar4;
  
  pvVar2 = *(void **)((long)__attr + 0x28);
  if (pvVar2 == (void *)0x0) {
    memset(__cpuset,-1,__cpusetsize);
    return 0;
  }
  uVar4 = *(ulong *)((long)__attr + 0x30);
  if (uVar4 <= __cpusetsize) {
LAB_00111e20:
    __n = __cpusetsize;
    if (uVar4 < __cpusetsize) {
      __n = uVar4;
    }
    pvVar2 = memcpy(__cpuset,pvVar2,__n);
    if (*(ulong *)((long)__attr + 0x30) < __cpusetsize) {
      memset((void *)((long)pvVar2 + __n),0,__cpusetsize - *(ulong *)((long)__attr + 0x30));
      return 0;
    }
    return 0;
  }
  if (*(char *)((long)pvVar2 + __cpusetsize) == '\0') {
    pcVar3 = (char *)((long)pvVar2 + __cpusetsize + 1);
    do {
      if (pcVar3 == (char *)((long)pvVar2 + uVar4)) goto LAB_00111e20;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 == '\0');
  }
  return 0x16;
}

