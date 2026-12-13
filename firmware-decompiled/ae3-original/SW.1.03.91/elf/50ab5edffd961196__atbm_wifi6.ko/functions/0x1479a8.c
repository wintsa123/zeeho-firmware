// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_process_addba_resp
// address: 0x1479a8
// body: available
// range: 0x1479a8-0x147b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_process_addba_resp(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  _mcount();
  uVar1 = *(ushort *)(param_3 + 0x1d);
  uVar6 = uVar1 >> 2 & 0xf;
  mutex_lock(param_2 + 0xb40);
  lVar5 = param_2 + (long)(int)uVar6 * 8;
  lVar4 = *(long *)(lVar5 + 0xc18);
  if ((((lVar4 != 0) && (*(char *)(param_3 + 0x1a) == *(char *)(lVar4 + 0x7a))) &&
      (del_timer_sync(lVar4 + 0x10), ((uint)*(undefined8 *)(lVar4 + 0x70) >> 5 & 1) == 0)) &&
     (((uint)*(undefined8 *)(lVar4 + 0x70) >> 3 & 1) == 0)) {
    uVar1 = uVar1 >> 6;
    if (*(short *)(param_3 + 0x1b) == 0 && (uVar1 & 0xff) != 0) {
      iVar2 = test_and_set_bit(1,lVar4 + 0x70);
      if (iVar2 == 0) {
        *(char *)(lVar4 + 0x7d) = (char)uVar1;
        if ((*(ulong *)(lVar4 + 0x70) & 1) != 0) {
          lVar5 = *(long *)(lVar5 + 0xc18);
          pcVar3 = *(code **)(*(long *)(param_1 + 0x100) + 0x120);
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(param_1,*(long *)(param_2 + 0x20) + 0xc70,4,param_2 + 0x1000,uVar6,0,
                      *(undefined1 *)(lVar5 + 0x7d),*(undefined1 *)(lVar5 + 0x81));
          }
          _raw_spin_lock_bh(param_2 + 0x80);
          FUN_00146df0(*(undefined8 *)(param_2 + 0x20),lVar5,uVar6);
          set_bit(2,lVar5 + 0x70);
          FUN_00146f38(*(undefined8 *)(param_2 + 0x20),uVar6);
          _raw_spin_unlock_bh(param_2 + 0x80);
        }
        *(undefined1 *)(param_2 + (int)uVar6 + 0xd18) = 0;
      }
    }
    else {
      ___ieee80211_stop_tx_ba_session(param_2,uVar6,1,1);
    }
  }
  mutex_unlock(param_2 + 0xb40);
  return;
}

