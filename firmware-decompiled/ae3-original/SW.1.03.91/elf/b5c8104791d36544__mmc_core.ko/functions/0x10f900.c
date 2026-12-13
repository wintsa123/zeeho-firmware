// 功能：功能未能确认；可见对 _mcount、dev_pm_domain_attach 的调用。
// rea decompile_all
// name: FUN_0010f900
// address: 0x10f900
// body: available
// range: 0x10f900-0x10f9eb inclusive
// range: 0x10f9f0-0x10fa87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010f900(long param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = param_1 + -8;
  _mcount();
  lVar11 = *(long *)(param_1 + 0x90);
  lVar6 = FUN_0010f808(lVar10,*(undefined8 *)(lVar11 + -0x18));
  if (lVar6 == 0) {
    return 0xffffffed;
  }
  uVar7 = dev_pm_domain_attach(param_1,0);
  if ((int)uVar7 == -0x205) {
    return uVar7;
  }
  if (((*(uint *)(**(long **)(param_1 + -8) + 0x314) >> 0xd & 1) == 0) ||
     (uVar5 = __pm_runtime_resume(param_1,4), -1 < (int)uVar5)) {
    sdio_claim_host(lVar10);
    uVar5 = sdio_set_block_size(lVar10,0);
    sdio_release_host(lVar10);
    if (uVar5 == 0) {
      uVar5 = (**(code **)(lVar11 + -0x10))(lVar10,lVar6);
      if (uVar5 == 0) {
        return 0;
      }
      uVar2 = *(uint *)(**(long **)(param_1 + -8) + 0x314);
      goto joined_r0x0010fa78;
    }
  }
  uVar2 = *(uint *)(**(long **)(param_1 + -8) + 0x314);
joined_r0x0010fa78:
  if (((uVar2 >> 0xd & 1) != 0) && (iVar9 = *(int *)(param_1 + 0x170), iVar9 != 0)) {
    piVar1 = (int *)(param_1 + 0x170);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar8 = *piVar1;
      if (*piVar1 != iVar9) goto LAB_0010f9e0;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    iVar8 = iVar9;
LAB_0010f9e0:
    if (iVar9 != iVar8) {
      do {
        if (iVar8 == 0) break;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar9 = *piVar1;
          if (*piVar1 != iVar8) goto LAB_0010fa14;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        iVar9 = iVar8;
LAB_0010fa14:
        bVar4 = iVar9 != iVar8;
        iVar8 = iVar9;
      } while (bVar4);
    }
  }
  dev_pm_domain_detach(param_1,0);
  return (ulong)uVar5;
}

