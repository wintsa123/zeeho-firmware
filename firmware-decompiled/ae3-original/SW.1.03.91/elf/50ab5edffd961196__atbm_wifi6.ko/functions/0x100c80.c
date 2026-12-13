// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: ieee80211_restart_hw_sync
// address: 0x100c80
// body: available
// range: 0x100c80-0x100eb3 inclusive
// range: 0x100eb8-0x100f1b inclusive
// range: 0x100f20-0x100fdb inclusive
// range: 0x100fe0-0x101033 inclusive
// range: 0x101038-0x10105b inclusive
// range: 0x101060-0x101063 inclusive
// range: 0x101068-0x10106b inclusive
// range: 0x101070-0x10109f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ieee80211_restart_hw_sync(long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  long *plVar9;
  long *plVar10;
  
  _mcount();
  *(undefined1 *)(param_1 + 0x281) = 0;
  DataSynchronizationBarrier(3,3,0);
  lVar6 = *(long *)(param_1 + 0x100);
  lVar7 = *(long *)(param_1 + 0x20);
  if (*(code **)(lVar6 + 0xd0) != (code *)0x0) {
    (**(code **)(lVar6 + 0xd0))(param_1,*(undefined4 *)(lVar7 + 0x74));
    lVar7 = *(long *)(param_1 + 0x20);
    lVar6 = *(long *)(param_1 + 0x100);
  }
  if (*(code **)(lVar6 + 0x138) != (code *)0x0) {
    (**(code **)(lVar6 + 0x138))(param_1,*(undefined1 *)(lVar7 + 0x7c));
  }
  iVar4 = 0;
  if (*(int *)(param_1 + 0x23c) == 0) goto LAB_00100cf4;
  *(undefined1 *)(param_1 + 0x284) = 1;
  DataMemoryBarrier(2,3);
  iVar4 = (**(code **)(*(long *)(param_1 + 0x100) + 8))(param_1);
  if (iVar4 != 0) goto LAB_00100cf4;
  plVar9 = *(long **)(param_1 + 0xdf8);
  plVar1 = (long *)(param_1 + 0xdf8);
  if (plVar9 != plVar1) {
    do {
      while (((*(uint *)(plVar9 + 0x18e) & 0xfffffffd) == 4 || ((plVar9[0x2e] & 1U) == 0))) {
        plVar9 = (long *)*plVar9;
        if (plVar9 == plVar1) goto LAB_00100dc0;
      }
      iVar4 = (**(code **)(*(long *)(param_1 + 0x100) + 0x28))(param_1,plVar9 + 0x18e);
      plVar9 = (long *)*plVar9;
    } while (plVar9 != plVar1);
LAB_00100dc0:
    if (3 < *(ushort *)(param_1 + 0x6c)) {
      for (plVar9 = *(long **)(param_1 + 0xdf8); plVar9 != plVar1; plVar9 = (long *)*plVar9) {
        if (((*(uint *)(plVar9 + 0x18e) & 0xfffffffd) != 4) && ((plVar9[0x2e] & 1U) != 0)) {
          lVar6 = (long)(plVar9 + 0x75);
          iVar5 = 0;
          do {
            pcVar8 = *(code **)(*(long *)(param_1 + 0x100) + 0xf8);
            if (pcVar8 != (code *)0x0) {
              (*pcVar8)(param_1,plVar9 + 0x18e,iVar5,lVar6);
            }
            iVar5 = iVar5 + 1;
            lVar6 = lVar6 + 0xe;
          } while (iVar5 != 4);
        }
      }
    }
  }
  ieee80211_hw_config(param_1,0xffffffff);
  plVar9 = *(long **)(param_1 + 0xdf8);
  if (plVar9 == plVar1) {
LAB_00101070:
    plVar10 = (long *)0x0;
    mutex_lock(param_1 + 0x310);
    plVar9 = *(long **)(param_1 + 0x348);
    if (plVar9 != (long *)(param_1 + 0x348)) {
LAB_00100fc0:
      do {
        if (*(char *)((long)plVar9 + 0xab) != '\0') {
          lVar6 = plVar9[4];
          if (*(int *)(lVar6 + 0xc70) == 4) {
            lVar6 = *(long *)(lVar6 + 0x438) + -0x480;
          }
          pcVar8 = *(code **)(*(long *)(param_1 + 0x100) + 0xe0);
          if ((pcVar8 != (code *)0x0) &&
             (iVar5 = (*pcVar8)(param_1,lVar6 + 0xc70,plVar9 + 0x200), iVar5 != 0)) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0x101064);
            (*pcVar8)();
          }
          if (*(int *)(lVar6 + 0xc70) == 3) {
            cVar3 = ieee80211_rx_sta_cook_deauthen(plVar9);
            if (cVar3 == '\0') {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x1010a0);
              (*pcVar8)();
            }
            cVar3 = ieee80211_tx_sta_deauthen(plVar9);
            if (cVar3 == '\0') {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x10105c);
              (*pcVar8)();
            }
          }
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)(param_1 + 0x348));
      goto LAB_00100ef0;
    }
    mutex_unlock(param_1 + 0x310);
  }
  else {
    do {
      ieee80211_configure_filter(plVar9);
      plVar9 = (long *)*plVar9;
    } while (plVar9 != plVar1);
    plVar9 = *(long **)(param_1 + 0xdf8);
    if (plVar9 == plVar1) goto LAB_00101070;
    plVar10 = (long *)0x0;
    do {
      if ((plVar9[0x2e] & 1U) != 0) {
        switch((int)plVar9[0x18e]) {
        case 0:
        case 8:
        case 9:
        case 0xd:
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0x101034);
          (*pcVar8)();
        case 2:
          mutex_lock(plVar9 + 0xa7);
          uVar2 = 0x8124fe;
          if ((*(char *)((long)plVar9 + 0xc8c) != '\0') &&
             (uVar2 = 0xa134ff, *(char *)((long)plVar9 + 0xced) == '\0')) {
            uVar2 = 0xa124ff;
          }
          ieee80211_bss_info_change_notify(plVar9,uVar2);
          mutex_unlock(plVar9 + 0xa7);
          ieee80211_connection_loss(plVar9 + 0x18e);
          flush_workqueue(*(undefined8 *)(param_1 + 0x1b0));
          break;
        case 3:
          ieee80211_bss_info_change_notify(plVar9,0x81a7fe);
          plVar10 = plVar9;
        }
      }
      plVar9 = (long *)*plVar9;
    } while (plVar9 != plVar1);
    mutex_lock(param_1 + 0x310);
    plVar9 = *(long **)(param_1 + 0x348);
    if (plVar9 != (long *)(param_1 + 0x348)) goto LAB_00100fc0;
LAB_00100ef0:
    mutex_unlock(param_1 + 0x310);
    if ((plVar10 != (long *)0x0) &&
       (cVar3 = ieee80211_tx_multicast_deauthen(plVar10), cVar3 == '\0')) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0x10106c);
      (*pcVar8)();
    }
  }
  plVar9 = *(long **)(param_1 + 0xdf8);
  if (plVar9 != plVar1) {
    do {
      while ((plVar9[0x2e] & 1U) == 0) {
        plVar9 = (long *)*plVar9;
        if (plVar9 == plVar1) goto LAB_00100f48;
      }
      ieee80211_enable_keys(plVar9);
      plVar9 = (long *)*plVar9;
    } while (plVar9 != plVar1);
LAB_00100f48:
    for (plVar9 = *(long **)(param_1 + 0xdf8); plVar9 != plVar1; plVar9 = (long *)*plVar9) {
      pcVar8 = *(code **)(*(long *)(param_1 + 0x100) + 0xd8);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(param_1,plVar9 + 0x18e,*(undefined4 *)((long)plVar9 + 0xd44));
      }
    }
  }
LAB_00100cf4:
  mod_timer(param_1 + 3000,_jiffies + 1);
  *(undefined8 *)(param_1 + 0xbf8) = *(undefined8 *)(param_1 + 0xbc8);
  ieee80211_wake_queues_by_reason(param_1,6);
  return iVar4;
}

