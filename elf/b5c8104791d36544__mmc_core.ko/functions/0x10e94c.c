// 功能：功能未能确认；可见对 _mcount、__pm_runtime_resume 的调用。
// rea decompile_all
// name: FUN_0010e94c
// address: 0x10e94c
// body: available
// range: 0x10e94c-0x10e9c3 inclusive
// range: 0x10e9c8-0x10ea43 inclusive
// range: 0x10ea48-0x10eaa3 inclusive
// range: 0x10eaa8-0x10eaab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e94c(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10eaa4);
    (*pcVar4)();
  }
  if (*(long *)(param_1 + 0x3a0) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10eaac);
    (*pcVar4)();
  }
  if (((*(uint *)(param_1 + 0x314) >> 0xd & 1) == 0) ||
     (iVar5 = __pm_runtime_resume(*(long *)(param_1 + 0x3a0) + 8,4), -1 < iVar5)) {
    __mmc_claim_host(param_1,0);
    iVar5 = _mmc_detect_card_removed(param_1);
    mmc_release_host(param_1);
    if ((*(uint *)(param_1 + 0x314) >> 0xd & 1) != 0) {
      __pm_runtime_idle(*(long *)(param_1 + 0x3a0) + 8,4);
    }
    if (iVar5 == 0) {
      return;
    }
  }
  else {
    iVar5 = *(int *)(*(long *)(param_1 + 0x3a0) + 0x178);
    if (iVar5 != 0) {
      piVar1 = (int *)(*(long *)(param_1 + 0x3a0) + 0x178);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar6 = *piVar1;
        if (*piVar1 != iVar5) goto LAB_0010ea04;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar6 = iVar5;
LAB_0010ea04:
      if (iVar5 != iVar6) {
        while (iVar6 != 0) {
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar5 = *piVar1;
            if (*piVar1 != iVar6) goto LAB_0010ea90;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar6 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          iVar5 = iVar6;
LAB_0010ea90:
          if (iVar5 == iVar6) break;
          iVar6 = iVar5;
        }
      }
    }
  }
  FUN_0010e8c0(param_1);
  __mmc_claim_host(param_1,0);
  mmc_detach_bus(param_1);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return;
}

