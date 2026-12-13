// 功能：功能未能确认；可见对 _mcount、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00116790
// address: 0x116790
// body: available
// range: 0x116790-0x116963 inclusive
// range: 0x116968-0x11696b inclusive
// range: 0x116978-0x1169d3 inclusive
// range: 0x1169d8-0x116a0b inclusive
// range: 0x116a10-0x116b33 inclusive
// range: 0x116b38-0x116bc3 inclusive
// range: 0x116bc8-0x116c93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00116790(long param_1,char param_2)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  long lVar9;
  uint *puVar10;
  long *plVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  uint *puVar15;
  ulong uVar16;
  
  lVar14 = param_1 + 0x880;
  _mcount();
  puVar15 = *(uint **)(param_1 + 0x9e0);
  *(long *)(param_1 + 0x15b8) = param_1 + 0xcc0;
  switch(*(undefined4 *)(param_1 + 0x14f0)) {
  case 0:
  case 8:
  case 9:
  case 0xd:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11696c);
    (*pcVar3)();
  default:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1167d8);
    (*pcVar3)();
  case 2:
  case 6:
    break;
  case 3:
    *(long *)(param_1 + 0xcb8) = param_1 + 0xd00;
    break;
  case 4:
    lVar9 = *(long *)(param_1 + 0xcb8);
    if (lVar9 == 0) {
      return -0x43;
    }
    lVar12 = *(long *)(lVar9 + 0x28);
    *(long *)(lVar12 + 8) = param_1 + 0xd00;
    *(long *)(param_1 + 0xd00) = lVar12;
    *(long *)(param_1 + 0xd08) = lVar9 + 0x28;
    *(long *)(lVar9 + 0x28) = param_1 + 0xd00;
  }
  uVar7 = 0;
  if (puVar15[0x8f] == 0) {
    *(undefined1 *)(puVar15 + 0xa1) = 1;
    DataMemoryBarrier(2,3);
    iVar6 = (**(code **)(*(long *)(puVar15 + 0x40) + 8))(puVar15);
    if (iVar6 != 0) goto LAB_0011699c;
    uVar7 = 0xffffffff;
  }
  piVar8 = *(int **)(param_1 + 0x318);
  if ((short)piVar8[1] == 0 && *piVar8 == 0) {
    piVar13 = *(int **)(puVar15 + 8);
    *piVar8 = *piVar13;
    *(undefined4 *)((long)piVar8 + 2) = *(undefined4 *)((long)piVar13 + 2);
    puVar10 = *(uint **)(param_1 + 0x318);
    *(uint *)(param_1 + 0x24e) = *puVar10;
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)((long)puVar10 + 2);
    if (((*puVar10 & 1) != 0) || ((short)puVar10[1] == 0 && *puVar10 == 0)) {
      if (puVar15[0x8f] != 0) {
        return -99;
      }
      (**(code **)(*(long *)(puVar15 + 0x40) + 0x10))(puVar15);
      puVar10 = puVar15 + 0xa8;
      Hint_Prefetch(puVar10,2,0,1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(puVar10,0x10);
        if (bVar2) {
          *puVar10 = *puVar10 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      uVar7 = (uint)*(undefined8 *)(puVar15 + 0xa6);
      while ((uVar7 >> 1 & 1) != 0) {
        uVar7 = (uint)*(undefined8 *)(puVar15 + 0xa6);
      }
      DataMemoryBarrier(2,3);
      DataMemoryBarrier(2,3);
      puVar10 = puVar15 + 0xa8;
      Hint_Prefetch(puVar10,2,0,1);
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(puVar10,0x10);
        if (bVar2) {
          *puVar10 = *puVar10 - 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      *(undefined1 *)(puVar15 + 0xa1) = 0;
      return -99;
    }
  }
  if (*(int *)(param_1 + 0x14f0) != 4) {
    if (*(int *)(param_1 + 0x14f0) == 6) {
      if ((*(uint *)(param_1 + 0xd00) >> 5 & 1) != 0) {
        puVar15[0x91] = puVar15[0x91] + 1;
        cVar1 = *(char *)(param_1 + 0x1268);
        goto joined_r0x00116894;
      }
      uVar5 = puVar15[0x90];
      puVar15[0x90] = uVar5 + 1;
      if (uVar5 + 1 == 1) {
        uVar7 = uVar7 | 8;
        *puVar15 = *puVar15 | 1;
      }
      ieee80211_adjust_monitor_flags(lVar14,1);
      ieee80211_configure_filter(lVar14);
      netif_carrier_on(param_1);
      *(long *)(puVar15 + 0x94) = lVar14;
      puVar15[0x92] = puVar15[0x92] + 1;
    }
    if (param_2 != '\0') {
      iVar6 = (**(code **)(*(long *)(puVar15 + 0x40) + 0x28))(puVar15,param_1 + 0x14f0);
      if (iVar6 == 0) {
        iVar6 = FUN_00113e58(lVar14);
        if (iVar6 == 0) goto LAB_00116858;
        (**(code **)(*(long *)(puVar15 + 0x40) + 0x38))(puVar15,param_1 + 0x14f0);
      }
      if (puVar15[0x8f] == 0) {
        (**(code **)(*(long *)(puVar15 + 0x40) + 0x10))(puVar15);
        puVar10 = puVar15 + 0xa8;
        Hint_Prefetch(puVar10,2,0,1);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(puVar10,0x10);
          if (bVar2) {
            *puVar10 = *puVar10 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        uVar7 = (uint)*(undefined8 *)(puVar15 + 0xa6);
        while ((uVar7 >> 1 & 1) != 0) {
          uVar7 = (uint)*(undefined8 *)(puVar15 + 0xa6);
        }
        DataMemoryBarrier(2,3);
        DataMemoryBarrier(2,3);
        puVar10 = puVar15 + 0xa8;
        Hint_Prefetch(puVar10,2,0,1);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(puVar10,0x10);
          if (bVar2) {
            *puVar10 = *puVar10 - 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        *(undefined1 *)(puVar15 + 0xa1) = 0;
      }
LAB_0011699c:
      *(undefined8 *)(param_1 + 0xcb8) = 0;
      if (*(int *)(param_1 + 0x14f0) == 4) {
        lVar14 = *(long *)(param_1 + 0xd00);
        plVar11 = *(long **)(param_1 + 0xd08);
        *(long **)(lVar14 + 8) = plVar11;
        *plVar11 = lVar14;
        *(undefined8 *)(param_1 + 0xd00) = 0xdead000000000100;
        *(undefined1 **)(param_1 + 0xd08) = &DAT_dead000000000200;
      }
      clear_bit(0,param_1 + 0x9f0);
      return iVar6;
    }
LAB_00116858:
    if (*(int *)(param_1 + 0x14f0) == 3) {
      ieee80211_configure_filter(lVar14);
      ieee80211_medium_traffic_start(lVar14);
    }
    uVar4 = ieee80211_reset_erp_info(lVar14);
    ieee80211_bss_info_change_notify(lVar14,uVar4);
    if (*(int *)(param_1 + 0x14f0) - 2U < 2) {
      netif_carrier_off(param_1);
    }
    else {
      netif_carrier_on();
    }
  }
  cVar1 = *(char *)(param_1 + 0x1268);
joined_r0x00116894:
  if (((cVar1 != '\0') && (((uint)*(undefined8 *)(param_1 + 0x9f0) >> 2 & 1) == 0)) &&
     (*(int *)(param_1 + 0x14f0) - 2U < 2)) {
    *(undefined2 *)(param_1 + 0x1264) = 0;
    *(undefined2 *)(param_1 + 0x1266) = 0;
    *(long *)(param_1 + 0x1250) = param_1 + 0x1250;
    *(long *)(param_1 + 0x1258) = param_1 + 0x1250;
    *(undefined4 *)(param_1 + 0x1260) = 0;
    if ((*(ulong *)(param_1 + 0x11b8) & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x116c94);
      (*pcVar3)();
    }
    DataMemoryBarrier(2,3);
    clear_bit(0,param_1 + 0x11b8);
    clear_bit(2,param_1 + 0x11b8);
    set_bit(2,param_1 + 0x9f0);
  }
  set_bit(0,param_1 + 0x9f0);
  mutex_lock(puVar15 + 0x396);
  uVar5 = __ieee80211_recalc_idle(puVar15);
  mutex_unlock(puVar15 + 0x396);
  if (param_2 != '\0') {
    puVar15[0x8f] = puVar15[0x8f] + 1;
  }
  if ((uVar7 | uVar5) != 0) {
    ieee80211_hw_config(puVar15,uVar7 | uVar5);
    ieee80211_set_wmm_default(lVar14);
  }
  uVar16 = 0;
  ieee80211_recalc_ps(puVar15,0xffffffff);
  if (*(int *)(param_1 + 0x408) != 0) {
    do {
      lVar14 = uVar16 * 0x200;
      uVar7 = (int)uVar16 + 1;
      uVar16 = (ulong)uVar7;
      clear_bit(0,*(long *)(param_1 + 0x400) + lVar14 + 0x90);
    } while (uVar7 < *(uint *)(param_1 + 0x408));
  }
  return 0;
}

