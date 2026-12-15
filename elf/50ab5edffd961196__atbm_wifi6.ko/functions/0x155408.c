// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: wsm_flush_tx
// address: 0x155408
// body: available
// range: 0x155408-0x15550b inclusive
// range: 0x155510-0x1556b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte wsm_flush_tx(long param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  long lVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  undefined8 local_30;
  undefined1 auStack_28 [40];
  
  _mcount();
  local_30 = _jiffies;
  if (*(int *)(param_1 + 0x9a0) == 0) {
    printk(&DAT_002c0438,atbm_log,"wsm_flush_tx",0xb2a);
    return 0;
  }
  if (*(int *)(param_1 + 0x7d8) != 0) {
    if ((*(long *)(param_1 + 0x770) == 0) || (*(int *)(param_1 + 0x778) == 1)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x624) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x778) != 0) {
      return 0;
    }
    lVar10 = param_1 + 8;
    lVar1 = param_1 + 0x4c8;
    bVar8 = 0;
    lVar7 = lVar10;
    do {
      lVar2 = lVar7 + 0x130;
      bVar6 = atbm_queue_get_xmit_timestamp(lVar7,&local_30,0xffffffff);
      bVar8 = bVar6 | bVar8;
      lVar7 = lVar2;
    } while (lVar1 != lVar2);
    if (bVar8 != 0) {
      lVar7 = param_1 + 0x630;
      atbm_pm_stay_awake_lock(lVar7);
      if (*(int *)(param_1 + 0x7d8) == 0) {
        atbm_pm_stay_awake_unlock(lVar7);
        return 1;
      }
      lVar2 = param_1 + 0x798;
      lVar9 = 0x9c4;
      init_wait_entry(auStack_28,0);
      prepare_to_wait_event(lVar2,auStack_28,2);
      bVar5 = false;
      bVar4 = *(int *)(param_1 + 0x7d8) == 0;
      while ((bVar5 | bVar4) == 0) {
        lVar9 = schedule_timeout(lVar9);
        prepare_to_wait_event(lVar2,auStack_28,2);
        bVar4 = *(int *)(param_1 + 0x7d8) == 0;
        bVar5 = lVar9 == 0;
        if (bVar4 && bVar5) {
          finish_wait(lVar2,auStack_28);
          atbm_pm_stay_awake_unlock(lVar7);
          return 1;
        }
      }
      finish_wait(lVar2,auStack_28);
      atbm_pm_stay_awake_unlock(lVar7);
      if (lVar9 < 1) {
        printk(&DAT_002c0478,atbm_log,*(undefined4 *)(param_1 + 0x7d8),0x9c4);
        if (*(int *)(param_1 + 0x7d8) == 0) {
          do {
            lVar7 = lVar10 + 0x130;
            atbm_queue_get_xmit_timestamp(lVar10,&local_30,0xffffffff);
            lVar10 = lVar7;
          } while (lVar1 != lVar7);
        }
        else {
          printk(&DAT_002c0478,atbm_log,*(int *)(param_1 + 0x7d8),0x9c4);
          if (*(int *)(param_1 + 0x7d8) != 0) {
            printk(&DAT_002c0500,atbm_log,*(int *)(param_1 + 0x7d8),*(undefined4 *)(param_1 + 0x7ec)
                   ,0x9c4);
            printk(&DAT_002c0558,atbm_log,*(undefined4 *)(param_1 + 0x7d8),0x9c4);
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1556b4);
            (*pcVar3)();
          }
          do {
            lVar7 = lVar10 + 0x130;
            atbm_queue_get_xmit_timestamp(lVar10,&local_30,0xffffffff);
            lVar10 = lVar7;
          } while (lVar1 != lVar7);
        }
        printk(&DAT_002c04c0,atbm_log,1);
        return bVar5 | bVar4;
      }
    }
  }
  return 1;
}

