// 功能：功能未能确认；可见对 _pthread_cleanup_push、do_futex_wait_constprop_1 的调用。
// rea decompile_all
// name: __new_sem_wait_slow.constprop.0
// address: 0x10f6e8
// body: available
// range: 0x10f6e8-0x10f7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __new_sem_wait_slow_constprop_0(long *param_1)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_20 [32];
  
  do {
    lVar7 = *param_1;
    cVar1 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = lVar7 + 0x100000000;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  _pthread_cleanup_push(auStack_20,__sem_wait_cleanup,param_1);
  do {
    while ((int)lVar7 == 0) {
      iVar4 = do_futex_wait_constprop_1(param_1);
      if (iVar4 == 0x6e || iVar4 == 4) {
        puVar2 = PTR_00126f88;
        lVar7 = tpidr_el0;
        *(int *)(puVar2 + lVar7) = iVar4;
        do {
          cVar1 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar3) {
            *param_1 = *param_1 + -0x100000000;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        uVar6 = 0xffffffff;
LAB_0010f750:
        _pthread_cleanup_pop(auStack_20,0);
        return uVar6;
      }
      lVar7 = *param_1;
    }
    lVar5 = *param_1;
    bVar3 = false;
    if (lVar5 == lVar7) {
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = lVar7 + -0x100000001;
        cVar1 = ExclusiveMonitorsStatus();
      }
      bVar3 = cVar1 == '\0';
    }
    if (bVar3) {
      uVar6 = 0;
      goto LAB_0010f750;
    }
    lVar7 = lVar5;
  } while( true );
}

