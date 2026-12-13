// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00128a38
// address: 0x128a38
// body: available
// range: 0x128a38-0x128aa3 inclusive
// range: 0x128aa8-0x128b03 inclusive
// range: 0x128b08-0x128b73 inclusive
// range: 0x128b78-0x128bc3 inclusive
// range: 0x128bc8-0x128c23 inclusive
// range: 0x128c28-0x128c2b inclusive
// range: 0x128c30-0x128d0b inclusive
// range: 0x128d10-0x128d9b inclusive
// range: 0x128da0-0x128dfb inclusive
// range: 0x128e00-0x128e33 inclusive
// range: 0x128e38-0x128ee3 inclusive
// range: 0x128ee8-0x128f4b inclusive
// range: 0x128f50-0x128f77 inclusive
// range: 0x128f7c-0x128f7f inclusive
// range: 0x128f84-0x128f9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00128a38(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined1 uVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  long *plVar12;
  long lVar13;
  char cVar14;
  long *plVar15;
  undefined1 local_20;
  undefined1 local_1f;
  long local_18;
  undefined4 local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  
  plVar1 = (long *)(param_1 + 0x1a28);
  _mcount();
  if (plVar1 == *(long **)(param_1 + 0x1a28)) {
    *(undefined4 *)(param_1 + 0x1a20) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x1a20) == 1) {
    plVar12 = *(long **)(param_1 + 0x1a28);
    plVar15 = (long *)*plVar12;
    if (plVar1 != plVar12) {
      do {
        piVar10 = (int *)plVar12[2];
        switch(piVar10[-0x1c]) {
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x128c2c);
          (*pcVar4)();
        case 1:
          printk(&DAT_002b8bd0,atbm_log,piVar10 + -700);
          lVar8 = *plVar12;
          plVar2 = (long *)plVar12[1];
          *(long **)(lVar8 + 8) = plVar2;
          *plVar2 = lVar8;
          *plVar12 = -0x2152ffffffffff00;
          plVar12[1] = (long)&DAT_dead000000000200;
          FUN_00127ad8(piVar10 + -0x31c);
          atbm_mem_free(plVar12);
          break;
        case 2:
          if (((*(ulong *)(piVar10 + -0x2c0) & 1) != 0) &&
             (iVar6 = ieee80211_get_channel_mode(param_1,piVar10 + -0x31c), iVar6 != 2)) {
            if ((char)plVar12[3] == '\0') {
              if (*piVar10 == 2) {
LAB_00128d60:
                lVar13 = plVar12[4];
                lVar8 = __msecs_to_jiffies((uint)*(byte *)(plVar12 + 5) *
                                           (uint)*(ushort *)((long)piVar10 + 0x26));
                if ((*(byte *)(plVar12 + 5) < 2) || (-1 < _jiffies - (lVar8 + lVar13))) {
                  piVar10[-0x1c] = 6;
                }
                else {
                  piVar10[-0x1c] = 3;
                  DataMemoryBarrier(2,3);
                  mod_timer(piVar10 + -0x1a);
                  *(undefined8 *)(piVar10 + -10) = *(undefined8 *)(piVar10 + -0x16);
                }
                break;
              }
              uVar3 = 0;
              if (*piVar10 != 3) {
LAB_00128d30:
                printk(&DAT_002b8b10,atbm_log,piVar10 + -700);
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0x128d48);
                (*pcVar4)();
              }
            }
            else {
              ieee80211_stop_queues_by_reason(*(undefined8 *)(piVar10 + -0x2c4),3);
              if (*piVar10 == 2) goto LAB_00128d60;
              if (*piVar10 != 3) goto LAB_00128d30;
              uVar3 = (undefined1)plVar12[3];
            }
            local_10 = (undefined4)plVar12[7];
            local_18 = plVar12[6];
            local_a = (undefined1)plVar12[5];
            local_b = (undefined1)*(undefined2 *)(local_18 + 6);
            local_1f = *(undefined1 *)((long)plVar12 + 0x19);
            plVar12[4] = _jiffies;
            local_20 = 1;
            piVar10[-0x1c] = 3;
            DataMemoryBarrier(2,3);
            lVar13 = plVar12[4];
            local_c = uVar3;
            lVar8 = __msecs_to_jiffies((*(byte *)(plVar12 + 5) + 5) *
                                       (uint)*(ushort *)((long)piVar10 + 0x26));
            mod_timer(piVar10 + -0x1a,lVar13 + lVar8);
            *(undefined8 *)(piVar10 + -10) = *(undefined8 *)(piVar10 + -0x16);
            pcVar4 = *(code **)(*(long *)(*(long *)(piVar10 + -0x2c4) + 0x100) + 0x1f0);
            if ((pcVar4 == (code *)0x0) || (iVar6 = (*pcVar4)(piVar10,&local_20), iVar6 == 0))
            break;
          }
          piVar10[-0x1c] = 5;
        }
        if (plVar15 == plVar1) {
          plVar12 = *(long **)(param_1 + 0x1a28);
          break;
        }
        plVar12 = plVar15;
        plVar15 = (long *)*plVar15;
      } while( true );
    }
    *(undefined4 *)(param_1 + 0x1a20) = 2;
  }
  else {
    if (*(int *)(param_1 + 0x1a20) != 2) {
      return;
    }
    plVar12 = *(long **)(param_1 + 0x1a28);
  }
  if (plVar1 != plVar12) {
    lVar8 = plVar12[2];
    iVar6 = 0;
    uVar7 = *(ulong *)(lVar8 + -0xb00);
    plVar15 = (long *)*plVar12;
    do {
      plVar2 = plVar15;
      if ((uVar7 & 1) == 0) {
        del_timer_sync(lVar8 + -0x68);
        *(undefined4 *)(lVar8 + -0x70) = 1;
switchD_00128b00_caseD_1:
        lVar13 = *plVar12;
        plVar15 = (long *)plVar12[1];
        *(long **)(lVar13 + 8) = plVar15;
        *plVar15 = lVar13;
        *plVar12 = -0x2152ffffffffff00;
        plVar12[1] = (long)&DAT_dead000000000200;
        FUN_00127b68(plVar12[2],plVar12 + 3);
        FUN_00127ad8(lVar8 + -0xc70);
        atbm_mem_free(plVar12);
      }
      else {
        switch(*(undefined4 *)(lVar8 + -0x70)) {
        case 0:
        case 2:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x128b74);
          (*pcVar4)();
        case 1:
          goto switchD_00128b00_caseD_1;
        case 3:
          iVar6 = 2;
        }
      }
      if (plVar2 == plVar1) goto LAB_00128de0;
      lVar8 = plVar2[2];
      uVar7 = *(ulong *)(lVar8 + -0xb00);
      plVar15 = (long *)*plVar2;
      plVar12 = plVar2;
    } while( true );
  }
  *(undefined4 *)(param_1 + 0x1a20) = 0;
LAB_00128f54:
  plVar12 = plVar1;
LAB_00128ef8:
  for (; plVar1 != plVar12; plVar12 = (long *)*plVar12) {
    FUN_00127ad8(plVar12[2] + -0xc70);
  }
  ieee80211_csa_flush(param_1);
  *(undefined4 *)(param_1 + 0x1a20) = 0;
  if (plVar1 != *(long **)(param_1 + 0x1a28)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x128f80);
    (*pcVar4)();
  }
  if (param_1 + 0x1a38 != *(long *)(param_1 + 0x1a38)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x128f78);
    (*pcVar4)();
  }
  ieee80211_start_next_roc(param_1);
  ieee80211_queue_work(param_1,param_1 + 0x178);
  ieee880211_start_pending_scan(param_1);
  return;
LAB_00128de0:
  *(int *)(param_1 + 0x1a20) = iVar6;
  if (iVar6 != 0) {
    return;
  }
  plVar12 = *(long **)(param_1 + 0x1a28);
  if (plVar12 != plVar1) {
    cVar11 = '\0';
    cVar14 = '\0';
    do {
      cVar5 = FUN_00127b68(plVar12[2],plVar12 + 3);
      if (cVar5 == '\0') {
        cVar11 = cVar11 + '\x01';
      }
      else {
        cVar14 = cVar14 + '\x01';
      }
      plVar12 = (long *)*plVar12;
    } while (plVar1 != plVar12);
    plVar12 = *(long **)(param_1 + 0x1a28);
    if ((cVar11 == '\0') && (cVar14 != '\0')) {
      lVar13 = plVar12[2];
      *(long *)(param_1 + 0x13e8) = plVar12[6];
      ieee80211_hw_config(param_1,0);
      lVar8 = plVar12[6];
      *(undefined8 *)(param_1 + 0x13e8) = 0;
      *(long *)(param_1 + 0x13d8) = lVar8;
      ieee80211_hw_config(param_1,0);
      plVar12 = *(long **)(param_1 + 0x1a28);
      if (plVar1 == plVar12) {
        piVar10 = (int *)(lVar13 + -0xc70);
      }
      else {
        do {
          piVar9 = (int *)plVar12[2];
          piVar10 = piVar9 + -0x31c;
          ieee80211_set_channel_type(param_1,piVar10,(int)plVar12[7]);
          if (*piVar9 != 2) {
            if (*piVar9 != 3) {
              printk(&DAT_002b8b10,atbm_log,piVar9 + -700);
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0x128f74);
              (*pcVar4)();
            }
            FUN_001279b0(piVar10);
          }
          plVar12 = (long *)*plVar12;
        } while (plVar1 != plVar12);
      }
      if (cVar14 == '\x01') {
        ieee80211_bss_info_change_notify(piVar10,0x800000);
        plVar12 = *(long **)(param_1 + 0x1a28);
      }
      else {
        (**(code **)(*(long *)(param_1 + 0x100) + 0x1f8))(param_1,plVar1);
        plVar12 = *(long **)(param_1 + 0x1a28);
      }
    }
    goto LAB_00128ef8;
  }
  goto LAB_00128f54;
}

