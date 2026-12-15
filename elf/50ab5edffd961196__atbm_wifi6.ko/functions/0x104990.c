// 功能：功能未能确认；可见对 _mcount、ieee80211_twt_sta_deinit 的调用。
// rea decompile_all
// name: FUN_00104990
// address: 0x104990
// body: available
// range: 0x104990-0x104a2b inclusive
// range: 0x104a30-0x104d23 inclusive
// range: 0x104d28-0x104e3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104990(long *param_1)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  
  _mcount();
  if (param_1 == (long *)0x0) {
    return 0xfffffffe;
  }
  plVar1 = param_1 + 0x16;
  lVar3 = param_1[3];
  lVar12 = param_1[4];
  ieee80211_twt_sta_deinit(param_1);
  lVar10 = lVar3 + 0x338;
  set_bit(9,plVar1);
  ieee80211_sta_tear_down_BA_sessions(param_1,1);
  uVar7 = _raw_spin_lock_irqsave(lVar10);
  lVar14 = lVar3 + ((ulong)*(byte *)((long)param_1 + 0x100d) + 0x6c) * 8;
  plVar9 = *(long **)(lVar14 + 8);
  if (plVar9 == (long *)0x0) {
LAB_00104cf0:
    _raw_spin_unlock_irqrestore(lVar10,uVar7);
    return 0xfffffffe;
  }
  if (param_1 == plVar9) {
    *(long *)(lVar14 + 8) = param_1[2];
  }
  else {
    if (plVar9[2] != 0) {
      plVar8 = (long *)plVar9[2];
      while ((param_1 != plVar8 && (plVar9 = (long *)plVar9[2], plVar9[2] != 0))) {
        plVar8 = (long *)plVar9[2];
      }
    }
    if (plVar9[2] == 0) goto LAB_00104cf0;
    plVar9[2] = param_1[2];
  }
  lVar14 = *param_1;
  plVar9 = (long *)param_1[1];
  *(long **)(lVar14 + 8) = plVar9;
  *plVar9 = lVar14;
  *param_1 = -0x2152ffffffffff00;
  param_1[1] = (long)&DAT_dead000000000200;
  _raw_spin_unlock_irqrestore(lVar10,uVar7);
  mutex_lock(lVar3 + 0xe30);
  plVar9 = param_1 + 5;
  do {
    plVar8 = plVar9 + 1;
    __ieee80211_key_free(*plVar9);
    plVar9 = plVar8;
  } while (plVar8 != param_1 + 9);
  if (param_1[0xb] != 0) {
    __ieee80211_key_free();
  }
  mutex_unlock(lVar3 + 0xe30);
  *(undefined1 *)((long)param_1 + 0xaa) = 1;
  if ((((uint)param_1[0x16] >> 2 & 1) != 0) || (((uint)param_1[0x16] >> 10 & 1) != 0)) {
    if (*(long *)(lVar12 + 0x438) == 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0x800,0x104da0);
      (*pcVar11)();
    }
    clear_bit(2,plVar1);
    clear_bit(10,plVar1);
    piVar2 = (int *)(*(long *)(lVar12 + 0x438) + 0x150);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    sta_info_recalc_tim(param_1);
  }
  *(int *)(lVar3 + 0xc00) = *(int *)(lVar3 + 0xc00) + 1;
  *(long *)(lVar3 + 0x340) = *(long *)(lVar3 + 0x340) + -1;
  if (*(int *)(lVar12 + 0xc70) == 4) {
    *(undefined8 *)(lVar12 + 0x490) = 0;
    if (*(char *)((long)param_1 + 0xab) == '\0') goto LAB_00104b3c;
    lVar12 = *(long *)(lVar12 + 0x438) + -0x480;
  }
  else if (*(char *)((long)param_1 + 0xab) == '\0') goto LAB_00104b3c;
  pcVar11 = *(code **)(*(long *)(lVar3 + 0x100) + 0xe8);
  if (pcVar11 != (code *)0x0) {
    (*pcVar11)(lVar3,lVar12 + 0xc70,param_1 + 0x200);
  }
  lVar12 = param_1[4];
LAB_00104b3c:
  plVar1 = param_1 + 0x201;
  iVar15 = *(int *)(lVar12 + 0x330);
  iVar13 = 4;
  do {
    iVar15 = iVar15 + -1;
    if (iVar15 < 0) {
      iVar15 = 3;
    }
    lVar14 = (long)iVar15;
    lVar10 = lVar12 + lVar14 * 0x48;
    plVar9 = (long *)(lVar10 + 0x228);
    plVar8 = *(long **)(lVar10 + 0x228);
    if (plVar9 != plVar8) {
      lVar10 = plVar8[0x19];
      if ((((short)param_1[0x201] == *(short *)(lVar10 + 4) &&
           *(short *)((long)param_1 + 0x100a) == *(short *)(lVar10 + 6)) &&
           *(short *)((long)param_1 + 0x100c) == *(short *)(lVar10 + 8)) ||
         (((short)param_1[0x201] == *(short *)(lVar10 + 10) &&
          *(short *)((long)param_1 + 0x100a) == *(short *)(lVar10 + 0xc)) &&
          *(short *)((long)param_1 + 0x100c) == *(short *)(lVar10 + 0xe))) {
        printk(&DAT_002b6160,atbm_log,"sta_info_flush_cache_frag",plVar1);
        plVar8 = *(long **)(lVar12 + lVar14 * 0x48 + 0x228);
        if (plVar9 != plVar8 && plVar8 != (long *)0x0) {
          lVar10 = lVar12 + lVar14 * 0x48;
          do {
            *(int *)(lVar10 + 0x238) = *(int *)(lVar10 + 0x238) + -1;
            lVar14 = *plVar8;
            plVar4 = (long *)plVar8[1];
            *plVar8 = 0;
            plVar8[1] = 0;
            *(long **)(lVar14 + 8) = plVar4;
            *plVar4 = lVar14;
            kfree_skb(plVar8);
            plVar8 = *(long **)(lVar10 + 0x228);
          } while (plVar9 != plVar8 && plVar8 != (long *)0x0);
        }
        printk(&DAT_002b6188,atbm_log,"sta_info_flush_cache_frag",plVar1);
      }
    }
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  if (*(int *)(lVar12 + 0xc70) == 2) {
    cfg80211_del_sta_sinfo(*(undefined8 *)(lVar12 + 0x158),plVar1,0,0x24000c0);
    call_rcu(param_1 + 0xc,sta_info_free_rcu);
    return 0;
  }
  plVar9 = param_1 + 0x17;
  synchronize_rcu();
  do {
    *(int *)(lVar3 + 0x141c) = *(int *)(lVar3 + 0x141c) - (int)plVar9[2];
    plVar8 = (long *)*plVar9;
    if (plVar8 != (long *)0x0 && plVar8 != plVar9) {
      do {
        *(int *)(plVar9 + 2) = (int)plVar9[2] + -1;
        lVar10 = *plVar8;
        plVar4 = (long *)plVar8[1];
        *plVar8 = 0;
        plVar8[1] = 0;
        *(long **)(lVar10 + 8) = plVar4;
        *plVar4 = lVar10;
        kfree_skb(plVar8);
        plVar8 = (long *)*plVar9;
      } while (plVar8 != plVar9 && plVar8 != (long *)0x0);
    }
    plVar8 = (long *)plVar9[0xc];
    if (plVar8 != plVar9 + 0xc && plVar8 != (long *)0x0) {
      do {
        *(int *)(plVar9 + 0xe) = (int)plVar9[0xe] + -1;
        lVar10 = *plVar8;
        plVar4 = (long *)plVar8[1];
        *plVar8 = 0;
        plVar8[1] = 0;
        *(long **)(lVar10 + 8) = plVar4;
        *plVar4 = lVar10;
        kfree_skb(plVar8);
        plVar8 = (long *)plVar9[0xc];
      } while (plVar8 != plVar9 + 0xc && plVar8 != (long *)0x0);
    }
    plVar9 = plVar9 + 3;
  } while (param_1 + 0x23 != plVar9);
  cfg80211_del_sta_sinfo(*(undefined8 *)(lVar12 + 0x158),plVar1,0,0x24000c0);
  FUN_001047a0(param_1);
  return 0;
}

