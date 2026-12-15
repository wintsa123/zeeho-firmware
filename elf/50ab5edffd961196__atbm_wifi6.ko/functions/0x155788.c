// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: wsm_vif_flush_tx
// address: 0x155788
// body: available
// range: 0x155788-0x15586b inclusive
// range: 0x155870-0x155933 inclusive
// range: 0x15593c-0x1559af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 wsm_vif_flush_tx(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_30;
  undefined1 auStack_28 [40];
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x730);
  iVar3 = *(int *)(param_1 + 8);
  local_30 = _jiffies;
  if (*(int *)(lVar8 + 0x9a0) == 0) {
    printk(&DAT_002c0438,atbm_log,"wsm_vif_flush_tx",0xb81);
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x155934);
    (*pcVar4)();
  }
  lVar1 = lVar8 + (long)iVar3 * 4;
  if (*(int *)(lVar1 + 0x7f0) != 0) {
    if (*(int *)(lVar8 + 0x778) != 0) {
      return 0;
    }
    lVar7 = lVar8 + 8;
    do {
      lVar2 = lVar7 + 0x130;
      atbm_queue_get_xmit_timestamp(lVar7,&local_30,iVar3,0xffffffff);
      lVar7 = lVar2;
    } while (lVar2 != lVar8 + 0x4c8);
    if (*(int *)(lVar1 + 0x7f0) != 0) {
      lVar7 = lVar8 + 0x630;
      atbm_pm_stay_awake_lock(lVar7);
      if (*(int *)(lVar1 + 0x7f0) == 0) {
        atbm_pm_stay_awake_unlock(lVar7);
        return 1;
      }
      lVar2 = lVar8 + 0x798;
      lVar9 = 0x9c4;
      init_wait_entry(auStack_28,0);
      prepare_to_wait_event(lVar2,auStack_28,2);
      bVar6 = false;
      bVar5 = *(int *)(lVar1 + 0x7f0) == 0;
      while (!bVar5 && !bVar6) {
        lVar9 = schedule_timeout(lVar9);
        prepare_to_wait_event(lVar2,auStack_28,2);
        bVar5 = *(int *)(lVar1 + 0x7f0) == 0;
        bVar6 = lVar9 == 0;
        if (bVar5 && bVar6) {
          finish_wait(lVar2,auStack_28);
          atbm_pm_stay_awake_unlock(lVar7);
          return 1;
        }
      }
      finish_wait(lVar2,auStack_28);
      atbm_pm_stay_awake_unlock(lVar7);
      if (lVar9 < 1) {
        printk(&DAT_002c05a0,atbm_log,"wsm_vif_flush_tx",
               *(undefined4 *)(lVar8 + ((long)*(int *)(param_1 + 8) + 0x1fc) * 4),
               *(undefined4 *)(lVar8 + 0x7d8),0x9c4);
        printk(&DAT_002c05e8,atbm_log,"wsm_vif_flush_tx",
               *(undefined4 *)(lVar8 + ((long)*(int *)(param_1 + 8) + 0x1fc) * 4),
               *(undefined4 *)(lVar8 + 0x7d8),0x9c4);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1559b0);
        (*pcVar4)();
      }
    }
  }
  return 1;
}

