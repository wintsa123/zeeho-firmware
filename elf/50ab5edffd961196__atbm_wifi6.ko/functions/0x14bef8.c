// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_sw_roc_work
// address: 0x14bef8
// body: available
// range: 0x14bef8-0x14bffb inclusive
// range: 0x14c000-0x14c0b3 inclusive
// range: 0x14c0b8-0x14c0bb inclusive
// range: 0x14c0c0-0x14c0cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_sw_roc_work(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = param_1 + -0x20;
  _mcount();
  lVar9 = *(long *)(param_1 + 0x60);
  lVar6 = *(long *)(lVar9 + 0x160);
  lVar1 = lVar6 + 0xe58;
  mutex_lock(lVar1);
  if (*(char *)(param_1 + 0x71) == '\0') {
    if (lVar6 + 0x1458 == *(long *)(lVar6 + 0x1458)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x14c0b4);
      (*pcVar5)();
    }
    if (lVar8 != *(long *)(lVar6 + 0x1458)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x14c0bc);
      (*pcVar5)();
    }
    if (*(char *)(param_1 + 0x70) == '\0') {
      ieee80211_recalc_idle(lVar6);
      *(undefined8 *)(lVar6 + 0x14d0) = *(undefined8 *)(param_1 + 0x68);
      ieee80211_hw_config(lVar6,0);
      if (*(char *)(param_1 + 0x73) == '\0') {
        FUN_0014b740(lVar8);
      }
      for (plVar7 = *(long **)(param_1 + -0x10); (long *)(param_1 + -0x10) != plVar7;
          plVar7 = (long *)*plVar7) {
        while (*(char *)((long)plVar7 + 0x93) != '\0') {
          plVar7 = (long *)*plVar7;
          if ((long *)(param_1 + -0x10) == plVar7) goto LAB_0014c088;
        }
        FUN_0014b740(plVar7);
      }
LAB_0014c088:
      if (*(int *)(param_1 + 0x88) != 0) {
        *(undefined1 *)(param_1 + 0x70) = 1;
        uVar4 = __msecs_to_jiffies();
        ieee80211_queue_delayed_work(lVar6,param_1,uVar4);
        goto LAB_0014c008;
      }
    }
  }
  lVar2 = *(long *)(param_1 + -0x20);
  plVar7 = *(long **)(param_1 + -0x18);
  *(long **)(lVar2 + 8) = plVar7;
  *plVar7 = lVar2;
  *(undefined8 *)(param_1 + -0x20) = 0xdead000000000100;
  *(undefined1 **)(param_1 + -0x18) = &DAT_dead000000000200;
  cVar3 = *(char *)(param_1 + 0x70);
  ieee80211_roc_notify_destroy(lVar8);
  if (cVar3 != '\0') {
    pcVar5 = *(code **)(*(long *)(lVar6 + 0x100) + 0x148);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(lVar6,lVar9 + 0xc70,0);
    }
    *(undefined8 *)(lVar6 + 0x14d0) = 0;
    ieee80211_hw_config(lVar6,0);
    ieee80211_offchannel_return(lVar6,1);
    ieee80211_recalc_idle(lVar6);
    ieee80211_start_next_roc(lVar6);
    mutex_unlock(lVar1);
    return;
  }
  ieee80211_recalc_idle(lVar6);
LAB_0014c008:
  mutex_unlock(lVar1);
  return;
}

