// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_remove_interface
// address: 0x15a330
// body: available
// range: 0x15a330-0x15a4bb inclusive
// range: 0x15a4c0-0x15a4d3 inclusive
// range: 0x15a4d8-0x15a4e3 inclusive
// range: 0x15a4e8-0x15a533 inclusive
// range: 0x15a538-0x15a543 inclusive
// range: 0x15a548-0x15a54b inclusive
// range: 0x15a550-0x15a573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_remove_interface(long param_1,long param_2)

{
  int *__s;
  int *piVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  undefined4 local_c;
  ulong local_8;
  
  __s = (int *)(param_2 + 0x170);
  _mcount();
  if (param_2 == 0) {
    __s = (int *)0x0;
  }
  lVar6 = *(long *)(param_1 + 0x50);
  local_8 = 0x100000000;
  if ((*__s == 0) || (lVar6 != *(long *)(__s + 0x1cc))) {
    printk(&DAT_002c0e70,atbm_log,param_2 + -0xaf0);
  }
  else {
    *__s = 0;
    down(lVar6 + 0x9b0);
    mutex_lock(lVar6 + 0x598);
    wsm_lock_tx_async(lVar6);
    if (((*(long *)(lVar6 + 0x770) != 0) && (*(int *)(lVar6 + 0x778) != 1)) &&
       (*(int *)(lVar6 + 0x624) != 0)) {
      wsm_flush_tx(lVar6);
      switch(__s[0x90]) {
      case 1:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x15a54c);
        (*pcVar4)();
      case 2:
        atbm_disable_listening(__s);
        break;
      case 3:
        wsm_reset(lVar6,&local_8,__s[2]);
        break;
      case 5:
        local_8 = local_8 & 0xffffffff00000000;
        wsm_reset(lVar6,&local_8,__s[2]);
        local_c = 0x12;
        wsm_write_mib(lVar6,0x1006,&local_c,4,__s[2]);
        break;
      case 6:
        atbm_stop_monitor_mode(__s);
      }
    }
    iVar5 = __atbm_flush(lVar6,1,__s[2]);
    if (iVar5 == 0) {
      wsm_unlock_tx(lVar6);
    }
    del_timer_sync(__s + 0x1b8);
    __s[0x90] = 0;
    wsm_unlock_tx(lVar6);
    atbm_clear_priv_queue_cap(__s);
    _raw_spin_lock_bh(lVar6 + 0x54c);
    *(undefined8 *)(lVar6 + ((long)__s[2] + 0xa6) * 8) = 0;
    piVar1 = (int *)(lVar6 + 0x548);
    *(uint *)(lVar6 + 0x550) =
         *(uint *)(lVar6 + 0x550) & ((uint)(1L << ((ulong)(uint)__s[2] & 0x3f)) ^ 0xffffffff);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (*(int *)(lVar6 + 0x548) == 0) {
      atbm_free_keys(lVar6);
      *(undefined2 *)(lVar6 + 0x604) = 0;
      *(undefined4 *)(lVar6 + 0x600) = 0;
    }
    _raw_spin_unlock_bh(lVar6 + 0x54c);
    *(undefined1 *)((long)__s + 0x12d) = 0;
    synchronize_rcu();
    mutex_unlock(lVar6 + 0x598);
    up(lVar6 + 0x9b0);
    flush_workqueue(*(undefined8 *)(lVar6 + 0x560));
    memset(__s,0,0x7f8);
  }
  return;
}

