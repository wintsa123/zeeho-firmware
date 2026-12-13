// 功能：功能未能确认；可见对 _mcount、__pm_runtime_resume 的调用。
// rea decompile_all
// name: FUN_0010f420
// address: 0x10f420
// body: available
// range: 0x10f420-0x10f4bb inclusive
// range: 0x10f4c0-0x10f56f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010f420(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = param_1 + -8;
  _mcount();
  lVar7 = *(long *)(param_1 + 0x90);
  if ((*(uint *)(**(long **)(param_1 + -8) + 0x314) >> 0xd & 1) != 0) {
    __pm_runtime_resume(param_1,4);
  }
  (**(code **)(lVar7 + -8))(lVar6);
  if (*(long *)(param_1 + 0x2b0) != 0) {
    printk(&DAT_00117a60,*(undefined8 *)(lVar7 + -0x20));
    sdio_claim_host(lVar6);
    sdio_release_irq(lVar6);
    sdio_release_host(lVar6);
  }
  if ((*(uint *)(**(long **)(param_1 + -8) + 0x314) >> 0xd & 1) != 0) {
    iVar5 = *(int *)(param_1 + 0x170);
    if (iVar5 != 0) {
      piVar1 = (int *)(param_1 + 0x170);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar4 = *piVar1;
        if (*piVar1 != iVar5) goto LAB_0010f4b0;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar4 = iVar5;
LAB_0010f4b0:
      if (iVar5 != iVar4) {
        do {
          if (iVar4 == 0) break;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar5 = *piVar1;
            if (*piVar1 != iVar4) goto LAB_0010f4e4;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          iVar5 = iVar4;
LAB_0010f4e4:
          bVar3 = iVar5 != iVar4;
          iVar4 = iVar5;
        } while (bVar3);
      }
      if ((*(uint *)(**(long **)(param_1 + -8) + 0x314) >> 0xd & 1) == 0) goto LAB_0010f518;
    }
    __pm_runtime_idle(param_1,4);
  }
LAB_0010f518:
  dev_pm_domain_detach(param_1,0);
  return 0;
}

