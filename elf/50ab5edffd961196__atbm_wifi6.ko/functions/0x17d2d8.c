// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: FUN_0017d2d8
// address: 0x17d2d8
// body: available
// range: 0x17d2d8-0x17d7d3 inclusive
// range: 0x17d7d8-0x17d8e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0017d2d8(long param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined *puVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  undefined2 local_2a;
  undefined1 auStack_28 [40];
  
  piVar1 = (int *)(param_1 + 0x754);
  piVar2 = (int *)(param_1 + 0x758);
  piVar3 = (int *)(param_1 + 0x75c);
  _mcount();
  local_2a = 0;
LAB_0017d314:
  __rcu_read_lock();
LAB_0017d324:
  __rcu_read_unlock(*(undefined8 *)(param_1 + 0x540));
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar10 = *piVar1;
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = 0;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  DataMemoryBarrier(2,3);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar5 = *piVar2;
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = 0;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  DataMemoryBarrier(2,3);
  Hint_Prefetch(piVar3,2,0,1);
  do {
    iVar16 = *piVar3;
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar6) {
      *piVar3 = 0;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  DataMemoryBarrier(2,3);
  iVar14 = *(int *)(param_1 + 0x760);
  if ((((iVar10 == 0 && iVar5 == 0) && (iVar14 == 0 && iVar16 == 0)) &&
      (*(int *)(param_1 + 0x778) == 0)) && (*(int *)(param_1 + 0x764) == 0)) {
    lVar15 = 1000;
    init_wait_entry(auStack_28,0);
    do {
      lVar11 = prepare_to_wait_event(param_1 + 0x780,auStack_28,1);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        cVar9 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar5 = *piVar2;
        cVar9 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = 0;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        iVar16 = *piVar3;
        cVar9 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = 0;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      iVar14 = *(int *)(param_1 + 0x760);
      if ((((iVar14 != 0 || iVar16 != 0) || (iVar10 != 0 || iVar5 != 0)) ||
          (*(int *)(param_1 + 0x778) != 0)) || (*(int *)(param_1 + 0x764) != 0)) {
        if (lVar15 == 0) {
          uVar12 = 0;
          lVar11 = 1;
        }
        else {
          uVar12 = (uint)((ulong)lVar15 >> 0x3f);
          lVar11 = lVar15;
        }
LAB_0017d470:
        finish_wait(param_1 + 0x780,auStack_28);
        goto LAB_0017d47c;
      }
      if (lVar15 == 0) {
        uVar12 = 0;
        lVar11 = lVar15;
        goto LAB_0017d470;
      }
      if (lVar11 != 0) goto LAB_0017d688;
      lVar15 = schedule_timeout(lVar15);
    } while( true );
  }
  lVar11 = 1000;
  if (iVar16 != 0) goto LAB_0017d5c0;
  goto LAB_0017d48c;
LAB_0017d688:
  uVar12 = (uint)((ulong)lVar11 >> 0x3f);
LAB_0017d47c:
  if (uVar12 != 0 || iVar16 != 0) {
LAB_0017d5c0:
    atbm_bh_read_ctrl_reg(param_1,&local_2a);
    printk(&DAT_002c7598,atbm_log,"atbm_bh",lVar11,iVar16,*(undefined4 *)(param_1 + 0x778),local_2a)
    ;
    if (iVar16 == 0) goto LAB_0017d700;
    printk(&DAT_002c76d8,atbm_log);
    cVar9 = cancel_delayed_work_sync(param_1 + 0xbf0);
    goto joined_r0x0017d60c;
  }
LAB_0017d48c:
  puVar7 = atbm_log;
  if (*(int *)(param_1 + 0x778) != 0) {
    atbm_bh_read_ctrl_reg(param_1,&local_2a);
    printk(&DAT_002c7598,atbm_log,"atbm_bh",lVar11,0,*(undefined4 *)(param_1 + 0x778),local_2a);
    goto LAB_0017d700;
  }
  if (*(int *)(param_1 + 0x764) != 0) {
    *(undefined4 *)(param_1 + 0x624) = 0;
    printk(&DAT_002c75c8,puVar7,"atbm_bh");
    iVar10 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0x80))(*(undefined8 *)(param_1 + 0x5c8));
    if (iVar10 != 0) goto code_r0x0017d800;
  }
  if (iVar14 == 0 || lVar11 == 0) goto LAB_0017d314;
  printk(&DAT_002c75d8,atbm_log);
  __rcu_read_lock();
  __rcu_read_unlock(*(undefined8 *)(param_1 + 0x540));
  *(undefined4 *)(param_1 + 0x760) = 2;
  __wake_up(param_1 + 0x798,3,1,0);
  printk(&DAT_002c75f8,atbm_log);
  if (*(int *)(param_1 + 0x760) != 3) {
    lVar15 = param_1 + 0x780;
    init_wait_entry(auStack_28,0);
    lVar11 = prepare_to_wait_event(lVar15,auStack_28,1);
    iVar10 = *(int *)(param_1 + 0x760);
    while (iVar10 != 3) {
      if (lVar11 != 0) {
        if (-1 < (int)lVar11) goto LAB_0017d55c;
        printk(&DAT_002c7610,atbm_log,"atbm_bh");
        goto LAB_0017d700;
      }
      schedule();
      lVar11 = prepare_to_wait_event(lVar15,auStack_28,1);
      iVar10 = *(int *)(param_1 + 0x760);
    }
    finish_wait(lVar15,auStack_28);
  }
LAB_0017d55c:
  printk(&DAT_002c7640,atbm_log);
  *(undefined4 *)(param_1 + 0x760) = 0;
  __wake_up(param_1 + 0x798,3,1,0);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  __rcu_read_lock();
  goto LAB_0017d324;
code_r0x0017d800:
  puVar4 = (undefined4 *)(param_1 + 0x764);
  Hint_Prefetch(puVar4,2,0,1);
  do {
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(puVar4,0x10);
    if (bVar6) {
      *puVar4 = 0;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 0x75c) = 1;
  *(undefined4 *)(param_1 + 0x778) = 1;
LAB_0017d700:
  iVar10 = 3;
  printk(&DAT_002c7660,atbm_log);
  *(undefined4 *)(param_1 + 0x778) = 1;
  do {
    atbm_monitor_pc(param_1);
    msleep(10);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  __rcu_read_lock();
  __rcu_read_unlock(*(undefined8 *)(param_1 + 0x540));
  atbm_pm_stay_awake(param_1 + 0x630,0x2ee);
  printk(&DAT_002c7688,atbm_log);
  do {
    Hint_Prefetch(piVar3,2,0,1);
    do {
      iVar10 = *piVar3;
      cVar9 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar6) {
        *piVar3 = 0;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar10 != 0) {
LAB_0017d780:
      printk(&DAT_002c76b0,atbm_log);
      printk(&DAT_002c76d8,atbm_log);
      cVar9 = cancel_delayed_work_sync(param_1 + 0xbf0);
joined_r0x0017d60c:
      if (cVar9 != '\0') {
        atbm_rem_chan_timeout(param_1 + 0xbf0);
      }
      plVar13 = (long *)(param_1 + 0x530);
      cVar9 = '\0';
      do {
        lVar15 = *plVar13;
        if (lVar15 == 0) {
          if (cVar9 == '\x02') goto LAB_0017d698;
        }
        else {
          if (cVar9 == '\x02') {
LAB_0017d698:
            while (cVar9 = kthread_should_stop(), cVar9 == '\0') {
              schedule_timeout_uninterruptible(0x19);
            }
            goto LAB_0017d6a8;
          }
          cVar8 = cancel_work_sync(lVar15 + 0x7f0);
          if (cVar8 != '\0') {
            atbm_set_tim_work(lVar15 + 0x7f0);
          }
          cVar8 = cancel_work_sync(lVar15 + 0x810);
          if (cVar8 == '\0') {
            cVar8 = cancel_work_sync(lVar15 + 0x830);
          }
          else {
            atbm_multicast_start_work(lVar15 + 0x810);
            cVar8 = cancel_work_sync(lVar15 + 0x830);
          }
          if (cVar8 != '\0') {
            atbm_multicast_stop_work(lVar15 + 0x830);
          }
          del_timer_sync(lVar15 + 0x850);
        }
        cVar9 = cVar9 + '\x01';
        plVar13 = plVar13 + 1;
      } while( true );
    }
    init_wait_entry(auStack_28,0);
    while( true ) {
      lVar15 = prepare_to_wait_event(param_1 + 0x780,auStack_28,1);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        iVar10 = *piVar3;
        cVar9 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = 0;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar10 != 0) {
        finish_wait(param_1 + 0x780,auStack_28);
        goto LAB_0017d780;
      }
      if (lVar15 != 0) break;
      schedule();
    }
    printk(&DAT_002c76b0,atbm_log);
  } while ((int)lVar15 == 0);
  printk(&DAT_002c76d8,atbm_log);
LAB_0017d6a8:
  printk(&DAT_002c7700,atbm_log);
  return 0;
}

