// 功能：功能未能确认；可见对 CallSupervisor、__pthread_enable_asynccancel 的调用。
// rea decompile_all
// name: waitpid
// address: 0x111400
// body: available
// range: 0x111400-0x1114d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  
  lVar4 = (long)__options;
  if (__pthread_multiple_threads == 0) {
    CallSupervisor(0);
    if (0xfffff000 < (uint)__pid) {
      puVar2 = PTR_00126f88;
      lVar4 = tpidr_el0;
      iVar1 = -__pid;
      __pid = -1;
      *(int *)(puVar2 + lVar4) = iVar1;
    }
    return __pid;
  }
  uVar3 = __pthread_enable_asynccancel();
  CallSupervisor(0);
  if (0xfffff000 < (uint)__pid) {
    __stat_loc = (int *)PTR_00126f88;
    lVar4 = tpidr_el0;
    iVar1 = -__pid;
    __pid = -1;
    *(int *)(lVar4 + (long)__stat_loc) = iVar1;
  }
  __pthread_disable_asynccancel(0x104,uVar3,__stat_loc,lVar4,0);
  return __pid;
}

