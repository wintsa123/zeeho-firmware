// 功能：功能未能确认；可见对 sysconf、mmap64 的调用。
// rea decompile_all
// name: FUN_00155590
// address: 0x155590
// body: available
// range: 0x155590-0x15569f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00155590(int *param_1)

{
  long lVar1;
  void *pvVar2;
  size_t __len;
  
  if (*(long *)(param_1 + 0x34) != 0) {
    return 0;
  }
  lVar1 = sysconf(0x1e);
  __len = (size_t)(int)lVar1;
  pvVar2 = mmap64((void *)0x0,__len,1,1,*param_1,0x80000000);
  if (pvVar2 == (void *)0xffffffffffffffff) {
    pvVar2 = (void *)0x0;
  }
  *(void **)(param_1 + 0x30) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    pvVar2 = mmap64((void *)0x0,__len,3,1,*param_1,0x81000000);
    if (pvVar2 == (void *)0xffffffffffffffff) {
      pvVar2 = (void *)0x0;
    }
    *(void **)(param_1 + 0x32) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      if ((param_1[1] & 1U) == 0) {
        lVar1 = 1;
      }
      else {
        lVar1 = (long)param_1[0x2f];
      }
      *(long *)((long)pvVar2 + 8) = lVar1;
      return 0;
    }
    munmap(*(void **)(param_1 + 0x30),__len);
    param_1[0x30] = 0;
    param_1[0x31] = 0;
  }
  pvVar2 = calloc(1,0x88);
  *(void **)(param_1 + 0x34) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    return 0xfffffff4;
  }
  *(long *)(param_1 + 0x30) = (long)pvVar2 + 8;
  *(long *)(param_1 + 0x32) = (long)pvVar2 + 0x48;
  if ((param_1[1] & 1U) == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = (long)param_1[0x2f];
  }
  *(long *)((long)pvVar2 + 0x50) = lVar1;
  FUN_00155430(param_1,0);
  return 0;
}

