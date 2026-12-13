// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: __atbm_flush
// address: 0x1593a8
// body: available
// range: 0x1593a8-0x159483 inclusive
// range: 0x159488-0x1594eb inclusive
// range: 0x1594f0-0x15952b inclusive
// range: 0x159530-0x1596a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __atbm_flush(long param_1,char param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  undefined1 auStack_28 [40];
  
  _mcount();
  if (param_3 == -1 || 2 < param_3) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0x1594f4);
    (*pcVar8)();
  }
  lVar16 = (long)param_3;
  lVar14 = *(long *)(param_1 + (lVar16 + 0xa6) * 8);
  if (lVar14 == 0) {
LAB_0015950c:
    printk(&DAT_002c0c90,atbm_log,"__atbm_flush",param_3);
    return 0xffffffff;
  }
  lVar14 = lVar14 + 0x170;
  if (*(long *)(param_1 + 0x770) != 0) {
    if (*(int *)(param_1 + 0x778) == 1) {
      param_2 = '\x01';
      goto LAB_00159418;
    }
    if (*(int *)(param_1 + 0x624) != 0) {
      if (lVar14 == 0) goto LAB_0015950c;
      goto LAB_00159418;
    }
  }
  param_2 = '\x01';
LAB_00159418:
  lVar3 = param_1 + 0x4c8;
  lVar4 = param_1 + 0x630;
  lVar5 = param_1 + 0x4f0;
  do {
    if (param_2 == '\0') {
      atbm_pm_stay_awake_lock(lVar4);
      cVar10 = atbm_queue_stats_is_empty(lVar3,0xffffffff,param_3);
      if (cVar10 == '\0') {
        lVar13 = 0x6d6;
        init_wait_entry(auStack_28,0);
        prepare_to_wait_event(lVar5,auStack_28,2);
        bVar11 = atbm_queue_stats_is_empty(lVar3,0xffffffff,param_3);
        bVar9 = false;
        do {
          if (bVar11 != 0 || bVar9) {
            finish_wait(lVar5,auStack_28);
            atbm_pm_stay_awake_unlock(lVar4);
            if ((int)lVar13 < 1) {
              wsm_vif_lock_tx(lVar14);
              if (*(int *)(param_1 + 0x7d8) != 0) {
                lVar14 = param_1 + lVar16 * 4;
                puVar15 = (undefined4 *)(param_1 + 0x20);
                printk(&DAT_002c0cb8,atbm_log,*(int *)(param_1 + 0x7d8),
                       *(undefined4 *)(param_1 + 0x9a0));
                iVar12 = 0;
                do {
                  puVar1 = (undefined4 *)(lVar14 + 0x24);
                  uVar7 = *puVar15;
                  iVar2 = iVar12 + 1;
                  lVar14 = lVar14 + 0x130;
                  puVar15 = puVar15 + 0x4c;
                  printk(&DAT_002c0d00,atbm_log,"__atbm_flush",iVar12,uVar7,param_3,*puVar1,
                         *(undefined4 *)(param_1 + (lVar16 + 0x134) * 4 + 0x10));
                  iVar12 = iVar2;
                } while (iVar2 != 4);
                lVar14 = 1000;
                do {
                  __const_udelay(0x418958);
                  lVar14 = lVar14 + -1;
                } while (lVar14 != 0);
                wsm_unlock_tx(param_1);
                return 0xffffff92;
              }
              lVar13 = param_1 + 8;
              do {
                lVar6 = lVar13 + 0x130;
                atbm_queue_clear(lVar13,param_3);
                lVar13 = lVar6;
              } while (lVar3 != lVar6);
              wsm_unlock_tx(param_1);
            }
            goto LAB_00159444;
          }
          lVar13 = schedule_timeout(lVar13);
          prepare_to_wait_event(lVar5,auStack_28,2);
          bVar11 = atbm_queue_stats_is_empty(lVar3,0xffffffff,param_3);
          bVar9 = lVar13 == 0;
        } while ((bVar11 & bVar9) == 0);
        finish_wait(lVar5,auStack_28);
      }
      atbm_pm_stay_awake_unlock(lVar4);
      wsm_vif_lock_tx(lVar14);
      cVar10 = atbm_queue_stats_is_empty(lVar3,0xffffffff,param_3);
    }
    else {
      lVar13 = param_1 + 8;
      do {
        lVar6 = lVar13 + 0x130;
        atbm_queue_clear(lVar13,param_3);
        lVar13 = lVar6;
      } while (lVar3 != lVar6);
LAB_00159444:
      wsm_vif_lock_tx(lVar14);
      cVar10 = atbm_queue_stats_is_empty(lVar3,0xffffffff,param_3);
    }
    if (cVar10 != '\0') {
      return 0;
    }
    wsm_unlock_tx(param_1);
  } while( true );
}

