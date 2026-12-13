// 功能：功能未能确认；可见对 _mcount、ieee80211_connection_loss 的调用。
// rea decompile_all
// name: FUN_00122a70
// address: 0x122a70
// body: available
// range: 0x122a70-0x122afb inclusive
// range: 0x122b00-0x122b73 inclusive
// range: 0x122b78-0x122ba3 inclusive
// range: 0x122ba8-0x122caf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00122a70(long param_1)

{
  code *pcVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x20);
  switch(*(undefined4 *)(param_1 + 0x88)) {
  case 1:
    if ((*(ulong *)(lVar4 + 0x170) & 1) != 0) {
      if ((*(int *)(param_1 + 0x8c) == 2) && ((atbm_80M_adapter & 1) != 0)) {
        *(undefined1 *)(lVar4 + 0xc51) = 0;
      }
      ieee80211_connection_loss(lVar4 + 0xc70);
    }
    break;
  case 7:
    *(undefined1 *)(lVar4 + 0x58a) = 0;
    mutex_lock(*(long *)(lVar4 + 0x160) + 0xe08);
    ieee80211_recalc_ps(*(undefined8 *)(lVar4 + 0x160),0xffffffff);
    mutex_unlock(*(long *)(lVar4 + 0x160) + 0xe08);
    return 0;
  case 9:
    if ((*(int *)(lVar4 + 0xc70) == 3) && (uVar5 = *(uint *)(param_1 + 0x8c), uVar5 != 0)) {
      lVar6 = *(long *)(lVar4 + 0x160);
      uVar7 = 1;
      do {
        for (; (uVar5 >> (uVar7 & 0x3f) & 1) == 0; uVar7 = (ulong)(byte)((char)uVar7 + 1)) {
        }
        mutex_lock(lVar6 + 0x310);
        for (plVar3 = *(long **)(lVar6 + 0x348); plVar3 != (long *)(lVar6 + 0x348);
            plVar3 = (long *)*plVar3) {
          if (((*(char *)((long)plVar3 + 0xab) != '\0') && (lVar4 == plVar3[4])) &&
             (*(short *)((long)plVar3 + 0x100e) == (short)uVar7)) {
            printk(&DAT_002b87a8,atbm_log,plVar3 + 0x201);
            cVar2 = ieee80211_rx_sta_cook_deauthen(plVar3);
            if (cVar2 == '\0') {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0x122c64);
              (*pcVar1)();
            }
            cVar2 = ieee80211_tx_sta_deauthen(plVar3);
            if (cVar2 == '\0') {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0x122c78);
              (*pcVar1)();
            }
            break;
          }
        }
        mutex_unlock(lVar6 + 0x310);
        uVar5 = uVar5 & ((uint)(1L << (uVar7 & 0x3f)) ^ 0xffffffff);
        uVar7 = (ulong)(byte)((char)uVar7 + 1);
      } while (uVar5 != 0);
    }
    break;
  case 10:
    ieee80211_twt_sta_suspend_state_work(lVar4,*(undefined4 *)(param_1 + 0x8c));
    return 0;
  case 0xb:
    ieee80211_event_csa_done(lVar4,*(undefined4 *)(param_1 + 0x8c));
    return 0;
  }
  return 0;
}

