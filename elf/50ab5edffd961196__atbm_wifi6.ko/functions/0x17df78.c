// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_irq_handler
// address: 0x17df78
// body: available
// range: 0x17df78-0x17dfc3 inclusive
// range: 0x17dfc8-0x17e0b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_irq_handler(long *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  
  _mcount();
  lVar8 = param_1[6];
  if (*(int *)(lVar8 + 0x5d0) == 0) {
    printk(&DAT_002c7770,atbm_log);
  }
  else if (((*(long *)(lVar8 + 0x770) != 0) && (*(int *)(lVar8 + 0x778) != 1)) &&
          (*(int *)(lVar8 + 0x624) != 0)) {
    lVar6 = sp_el0;
    uVar2 = *(uint *)(lVar6 + 0x10) & 0x1fff00;
    *(bool *)(lVar8 + 0x768) = uVar2 != 0;
    if (uVar2 == 0) {
      __atbm_irq_enable(lVar8,0);
      *param_1 = lVar8;
      FUN_0017da30(param_1);
      if (((*(long *)(lVar8 + 0x770) == 0) || (*(int *)(lVar8 + 0x778) == 1)) ||
         ((*(int *)(lVar8 + 0x624) == 0 || (*(int *)(lVar8 + 0x75c) != 0)))) {
        __wake_up(lVar8 + 0x780,3,1,0);
      }
      __atbm_irq_enable(lVar8,1);
      return;
    }
    pcVar7 = *(code **)(*(long *)(lVar8 + 0x5c0) + 0x100);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(*(undefined8 *)(lVar8 + 0x5c8));
      return;
    }
    piVar1 = (int *)(lVar8 + 0x754);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + 1 == 1) {
      __wake_up(lVar8 + 0x780,3,1,0);
    }
  }
  return;
}

