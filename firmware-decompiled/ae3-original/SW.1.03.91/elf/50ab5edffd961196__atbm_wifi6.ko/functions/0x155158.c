// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: wsm_receive_indication_8023_frame
// address: 0x155158
// body: available
// range: 0x155158-0x15521b inclusive
// range: 0x155220-0x15526b inclusive
// range: 0x155270-0x155273 inclusive
// range: 0x155278-0x1552e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wsm_receive_indication_8023_frame(long param_1,long param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  _mcount();
  bVar1 = *(byte *)(param_2 + 0x52);
  __rcu_read_lock();
  if (2 < bVar1) {
    printk(&DAT_002c03c0,atbm_log,(ulong)bVar1);
    __rcu_read_unlock();
    goto LAB_00155250;
  }
  lVar5 = *(long *)(param_1 + ((ulong)bVar1 + 0xa6) * 8);
  if (lVar5 != 0) {
    if (0x11 < *(byte *)(param_2 + 0x53)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x155274);
      (*pcVar2)();
    }
    lVar4 = *(long *)(lVar5 + ((ulong)*(byte *)(param_2 + 0x53) + 0xe8) * 8 + 0x178);
    if (lVar4 != 0) goto LAB_001551b8;
    printk(&DAT_002c03d0,atbm_log);
    if (*(int *)(lVar5 + 0x3b0) == 4) {
      lVar4 = ieee80211_find_sta_by_ifaddr(*(undefined8 *)(lVar5 + 0x8a8),lVar5 + 0x3b4,0);
    }
    else {
      if (*(int *)(lVar5 + 0x3b0) != 5) {
        printk(&DAT_002c03f0,atbm_log);
        goto LAB_0015524c;
      }
      lVar4 = ieee80211_find_sta_by_ifaddr
                        (*(undefined8 *)(lVar5 + 0x8a8),*(long *)(param_2 + 200) + 6,0);
    }
    if (lVar4 != 0) {
LAB_001551b8:
      uVar3 = *(undefined8 *)(lVar5 + 0x8a8);
      *(byte *)(param_2 + 0x88) = *(byte *)(param_2 + 0x88) & 0xf8;
      lVar5 = sp_el0;
      if ((*(uint *)(lVar5 + 0x10) & 0xff00) == 0) {
        *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x200;
        ieee80211_rx_8023(uVar3,lVar4,param_2);
        __local_bh_enable_ip(0x1551f8,0x200);
      }
      else {
        ieee80211_rx_8023(uVar3,lVar4,param_2);
      }
      __rcu_read_unlock();
      return 0;
    }
    printk(&DAT_002c0418,atbm_log,*(long *)(param_2 + 200),*(long *)(param_2 + 200) + 6);
  }
LAB_0015524c:
  __rcu_read_unlock();
LAB_00155250:
  consume_skb(param_2);
  return 0xffffffff;
}

