// 功能：功能未能确认；可见对 syscall、__errno_location 的调用。
// rea decompile_all
// name: FUN_00131c44
// address: 0x131c44
// body: available
// range: 0x131c44-0x131d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00131c44(void)

{
  cpu_set_t *__set;
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  size_t local_8;
  
  __set = (cpu_set_t *)FUN_00131be4(0x800,&local_8,0);
  if (__set != (cpu_set_t *)0x0) {
    iVar4 = 10;
    iVar3 = 0x800;
    do {
      memset(__set,0,local_8);
      lVar1 = syscall(0x7b,0,local_8,__set);
      if (((-1 < (int)lVar1) || (piVar2 = __errno_location(), *piVar2 != 0x16)) ||
         (iVar4 = iVar4 + -1, iVar4 == 0)) {
        __sched_cpufree(__set);
        return (int)lVar1 << 3;
      }
      iVar3 = iVar3 << 1;
      __sched_cpufree(__set);
      __set = (cpu_set_t *)FUN_00131be4(iVar3,&local_8,0);
    } while (__set != (cpu_set_t *)0x0);
  }
  return -1;
}

