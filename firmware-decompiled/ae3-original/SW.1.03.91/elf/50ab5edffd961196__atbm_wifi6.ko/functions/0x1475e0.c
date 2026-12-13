// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: ieee80211_start_tx_ba_session
// address: 0x1475e0
// body: available
// range: 0x1475e0-0x14779b inclusive
// range: 0x1477a0-0x1477bb inclusive
// range: 0x1477c0-0x1477c3 inclusive
// range: 0x1477e0-0x1477eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_start_tx_ba_session(long param_1,ulong param_2,undefined2 param_3)

{
  long lVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  _mcount();
  lVar8 = *(long *)(*(long *)(param_1 + -0xfe0) + 0x160);
  if (*(long *)(*(long *)(lVar8 + 0x100) + 0x120) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1477c4);
    (*pcVar3)();
  }
  if (((0xf < (ushort)param_2) || (2 < *(int *)(*(long *)(param_1 + -0xfe0) + 0xc70) - 2U)) ||
     (((uint)*(undefined8 *)(param_1 + -0xf50) >> 9 & 1) != 0)) {
    return 0xffffffea;
  }
  lVar7 = (long)(int)(uint)(ushort)param_2;
  uVar6 = 0xfffffff0;
  _raw_spin_lock_bh(param_1 + -0xf80);
  iVar4 = ___ratelimit(param_1 + -0x1000 + lVar7 * 0x28 + 0xd30,"ieee80211_tx_ba_session_limit");
  if (iVar4 != 0) {
    lVar1 = param_1 + (param_2 & 0xffff) * 8;
    uVar6 = 0xfffffff5;
    if ((*(long *)(lVar1 + -1000) == 0) && (*(long *)(lVar1 + -0x368) == 0)) {
      lVar5 = atbm_mem_zalloc(0x88,0x2080020);
      if (lVar5 == 0) {
        uVar6 = 0xfffffff4;
      }
      else {
        *(undefined2 *)(lVar5 + 0x6c) = 0;
        *(undefined2 *)(lVar5 + 0x6e) = 0;
        *(long *)(lVar5 + 0x58) = lVar5 + 0x58;
        *(long *)(lVar5 + 0x60) = lVar5 + 0x58;
        *(undefined4 *)(lVar5 + 0x68) = 0;
        *(code **)(lVar5 + 0x40) = FUN_00147940;
        *(long *)(lVar5 + 0x48) = param_1 + -0x1000 + lVar7 + 0xfb0;
        *(ulong *)(lVar5 + 0x70) = *(ulong *)(lVar5 + 0x70) | 0x10;
        *(undefined **)(lVar5 + 0x28) = &DAT_00146dc8;
        *(undefined2 *)(lVar5 + 0x78) = param_3;
        *(undefined8 *)(lVar5 + 0x50) = 0;
        *(long *)(lVar5 + 0x30) = lVar5 + 0x10;
        init_timer_key(lVar5 + 0x10,0,0,0);
        cVar2 = *(char *)(param_1 + -0x2d8) + '\x01';
        *(char *)(param_1 + -0x2d8) = cVar2;
        *(char *)(lVar5 + 0x7a) = cVar2;
        *(long *)(lVar1 + -0x368) = lVar5;
        iVar4 = test_and_set_bit(6,lVar5 + 0x70);
        if (iVar4 != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1477ec);
          (*pcVar3)();
        }
        ieee80211_stop_queue_by_reason
                  (*(undefined8 *)(*(long *)(param_1 + -0xfe0) + 0x160),
                   *(undefined1 *)
                    (*(long *)(param_1 + -0xfe0) +
                     (long)*(int *)(&ieee802_1d_to_ac + (param_2 & 7) * 2) + 0xda9),5);
        printk(&DAT_002bee08,atbm_log);
        uVar6 = 0;
        ieee80211_queue_work(lVar8,param_1 + -0x408);
      }
    }
  }
  _raw_spin_unlock_bh(param_1 + -0xf80);
  return uVar6;
}

