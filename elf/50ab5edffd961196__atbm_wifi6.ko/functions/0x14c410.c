// 功能：功能未能确认；可见对 _mcount、mutex_trylock 的调用。
// rea decompile_all
// name: __ieee80211_suspend
// address: 0x14c410
// body: available
// range: 0x14c410-0x14c47b inclusive
// range: 0x14c480-0x14c49b inclusive
// range: 0x14c4a0-0x14c5c3 inclusive
// range: 0x14c5c8-0x14c62b inclusive
// range: 0x14c630-0x14c6c3 inclusive
// range: 0x14c6c8-0x14c70b inclusive
// range: 0x14c710-0x14c713 inclusive
// range: 0x14c718-0x14c72f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __ieee80211_suspend(long param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  long *plVar8;
  
  _mcount();
  iVar3 = mutex_trylock(param_1 + 0xe58);
  if (iVar3 == 0) {
    printk(&DAT_002bf780,atbm_log);
    uVar4 = 0xfffffff0;
  }
  else {
    mutex_unlock(param_1 + 0xe58);
    if (*(int *)(param_1 + 0x23c) != 0) {
      plVar1 = (long *)(param_1 + 0xdf8);
      ieee80211_scan_cancel(param_1);
      for (plVar7 = *(long **)(param_1 + 0xdf8); plVar7 != plVar1; plVar7 = (long *)*plVar7) {
        cancel_work_sync(plVar7 + 0x7c);
        if ((plVar7[0x2e] & 1U) != 0) {
          lVar5 = *(long *)(param_1 + 0x13b8);
          if ((long *)lVar5 == plVar7 && lVar5 != 0) {
            uVar4 = *(undefined8 *)(param_1 + 0xf00);
            *(undefined8 *)(param_1 + 0xf00) = 0;
            *(undefined8 *)(param_1 + 0xef0) = uVar4;
            *(long *)(param_1 + 0x13b0) = lVar5;
            *(undefined8 *)(param_1 + 0x13b8) = 0;
            ieee80211_scan_cancel(param_1);
          }
          ieee80211_work_purge(plVar7,0,0x1a,1);
          ieee80211_roc_purge(plVar7);
          lVar5 = plVar7[0x2c];
          if (*(int *)(plVar7 + 0x18e) == 2) {
            if ((*(uint *)(plVar7 + 0x2d) >> 4 & 1) == 0) {
              ieee80211_connection_loss(plVar7 + 0x18e);
            }
          }
          else if (*(int *)(plVar7 + 0x18e) == 3) {
            mutex_lock(lVar5 + 0x310);
            for (plVar8 = *(long **)(lVar5 + 0x348); plVar8 != (long *)(lVar5 + 0x348);
                plVar8 = (long *)*plVar8) {
              if ((*(char *)((long)plVar8 + 0xab) != '\0') && ((long *)plVar8[4] == plVar7)) {
                cVar2 = ieee80211_rx_sta_cook_deauthen(plVar8);
                if (cVar2 == '\0') {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14c714);
                  (*pcVar6)();
                }
                cVar2 = ieee80211_tx_sta_deauthen(plVar8);
                if (cVar2 == '\0') {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14c70c);
                  (*pcVar6)();
                }
              }
            }
            mutex_unlock(lVar5 + 0x310);
          }
          flush_workqueue(*(undefined8 *)(lVar5 + 0x1b0));
          pcVar6 = *(code **)(*(long *)(lVar5 + 0x100) + 0x148);
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(lVar5,plVar7 + 0x18e,0);
          }
          sta_info_flush(lVar5,plVar7);
          synchronize_net();
        }
      }
      if ((*(uint *)(param_1 + 0x58) >> 9 & 1) != 0) {
        mutex_lock(param_1 + 0x310);
        for (plVar7 = *(long **)(param_1 + 0x348); plVar7 != (long *)(param_1 + 0x348);
            plVar7 = (long *)*plVar7) {
          set_bit(9,plVar7 + 0x16);
          ieee80211_sta_tear_down_BA_sessions(plVar7,1);
        }
        mutex_unlock(param_1 + 0x310);
      }
      ieee80211_stop_queues_by_reason(param_1,6);
      synchronize_net();
      for (plVar7 = *(long **)(param_1 + 0xdf8); plVar7 != plVar1; plVar7 = (long *)*plVar7) {
        pcVar6 = *(code **)(*(long *)(param_1 + 0x100) + 0x148);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(param_1,plVar7 + 0x18e,0);
        }
      }
      *(undefined1 *)(param_1 + 0x283) = 1;
      DataSynchronizationBarrier(3,3,0);
      flush_workqueue(*(undefined8 *)(param_1 + 0x1b0));
      del_timer_sync(param_1 + 3000);
      plVar7 = *(long **)(param_1 + 0xdf8);
      *(undefined1 *)(param_1 + 0x285) = 0;
      for (; plVar7 != plVar1; plVar7 = (long *)*plVar7) {
        while (cancel_work_sync(plVar7 + 0x7c), (plVar7[0x2e] & 1U) == 0) {
          plVar7 = (long *)*plVar7;
          if (plVar7 == plVar1) goto LAB_0014c60c;
        }
        ieee80211_work_purge(plVar7,0,0x1a,1);
        ieee80211_roc_purge(plVar7);
      }
LAB_0014c60c:
      ieee80211_scan_cancel(param_1);
      (**(code **)(*(long *)(param_1 + 0x100) + 0x18))(param_1,0);
    }
    *(undefined1 *)(param_1 + 0x281) = 1;
    uVar4 = 0;
    *(undefined1 *)(param_1 + 0x283) = 0;
  }
  return uVar4;
}

