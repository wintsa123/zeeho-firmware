// 功能：功能未能确认；可见对 __lll_lock_wait_private、__twalk 的调用。
// rea decompile_all
// name: sem_close
// address: 0x10f3a8
// body: available
// range: 0x10f3a8-0x10f4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sem_close(sem_t *__sem)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  void *pvVar6;
  int iVar7;
  
  do {
    iVar7 = __sem_mappings_lock;
    if (__sem_mappings_lock != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b2f4,0x10);
    if (bVar2) {
      __sem_mappings_lock = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar7 != 0) {
    __lll_lock_wait_private();
  }
  rec = (void *)0x0;
  the_sem = __sem;
  __twalk(__sem_mappings,walker);
  pvVar6 = rec;
  if (rec == (void *)0x0) {
    puVar5 = PTR_00126f88;
    lVar4 = tpidr_el0;
    iVar7 = -1;
    *(undefined4 *)(puVar5 + lVar4) = 0x16;
  }
  else {
    iVar7 = 0;
    iVar3 = *(int *)((long)rec + 0x10) + -1;
    *(int *)((long)rec + 0x10) = iVar3;
    if (iVar3 == 0) {
      __tdelete(pvVar6,&__sem_mappings,__sem_search);
      iVar7 = munmap(*(void **)((long)rec + 0x18),0x20);
      free(rec);
    }
  }
  do {
    iVar3 = __sem_mappings_lock;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b2f4,0x10);
    if (bVar2) {
      __sem_mappings_lock = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    return iVar7;
  }
  CallSupervisor(0);
  return iVar7;
}

