// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: atbm_tx_confirm_cb
// address: 0x14da08
// body: available
// range: 0x14da08-0x14db4b inclusive
// range: 0x14db50-0x14db53 inclusive
// range: 0x14db64-0x14db7b inclusive
// range: 0x14db80-0x14db83 inclusive
// range: 0x14dbb0-0x14dbb3 inclusive
// range: 0x14dbc0-0x14dbf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_tx_confirm_cb(long param_1,undefined4 *param_2)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long local_10;
  undefined1 auStack_8 [8];
  
  _mcount();
  uVar2 = *(ushort *)((long)param_2 + 2) & 0xf;
  lVar1 = param_1 + (long)(int)uVar2 * 0x130 + 8;
  if (lVar1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x14db84);
    (*pcVar3)();
  }
  iVar4 = param_2[9];
  __rcu_read_lock();
  if (iVar4 == -1 || 2 < iVar4) {
    printk(&DAT_002bfb80,atbm_log,iVar4);
    __rcu_read_unlock();
  }
  else {
    lVar5 = *(long *)(param_1 + ((long)iVar4 + 0xa6) * 8);
    if (lVar5 != 0) {
      if (*(int *)(lVar5 + 0x26c) == 0) {
        __rcu_read_unlock();
        return;
      }
      if (3 < uVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x14dbb4);
        (*pcVar3)();
      }
      iVar4 = atbm_queue_get_skb(lVar1,*param_2,&local_10,auStack_8);
      if (iVar4 != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x14db54);
        (*pcVar3)();
      }
      if (param_2[1] == 0) {
        *(uint *)(local_10 + 0x28) = *(uint *)(local_10 + 0x28) | 0x200;
        *(undefined4 *)(lVar5 + 0x25c) = 0;
      }
      if (((((*(ushort *)((long)param_2 + 10) >> 8 & 1) != 0) &&
           (lVar5 = *(long *)(lVar5 + ((ulong)(uint)param_2[8] + 0xe8) * 8 + 0x178), lVar5 != 0)) &&
          (lVar6 = *(long *)(lVar5 + 0xb0), lVar6 != 0)) &&
         (param_2[5] == (uint)*(byte *)(lVar5 + 0xa9))) {
        uVar7 = 0;
        lVar8 = *(long *)(param_2 + 6);
        while( true ) {
          *(undefined2 *)(lVar6 + uVar7 * 2) = *(undefined2 *)(lVar8 + uVar7 * 2);
          uVar7 = uVar7 + 1;
          if (((ulong)(param_2[5] + 2) & 0x7fffffff) << 1 <= uVar7) break;
          lVar6 = *(long *)(lVar5 + 0xb0);
        }
        ieee80211_sta_rate_status();
      }
      __rcu_read_unlock();
      atbm_queue_remove(lVar1,*param_2);
      return;
    }
    __rcu_read_unlock();
  }
  printk(&DAT_002bfbb0,atbm_log,param_2[9]);
  return;
}

