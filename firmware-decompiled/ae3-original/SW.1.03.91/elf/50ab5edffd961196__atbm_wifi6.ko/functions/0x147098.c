// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: ___ieee80211_stop_tx_ba_session
// address: 0x147098
// body: available
// range: 0x147098-0x14721b inclusive
// range: 0x147220-0x14727f inclusive
// range: 0x147288-0x1472ab inclusive
// range: 0x1472b0-0x1472cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint ___ieee80211_stop_tx_ba_session
               (long param_1,ushort param_2,undefined1 param_3,undefined1 param_4)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  lVar1 = param_1 + 0x80;
  _mcount();
  lVar5 = param_1 + (ulong)param_2 * 8;
  lVar8 = *(long *)(param_1 + 0x18);
  _raw_spin_lock_bh(lVar1);
  lVar7 = *(long *)(lVar5 + 0xc98);
  if (lVar7 != 0) {
    *(undefined8 *)(lVar5 + 0xc98) = 0;
    FUN_00146fb8(param_1,lVar7,param_2);
    kfree_call_rcu(lVar7,0);
  }
  lVar5 = *(long *)(lVar5 + 0xc18);
  if (lVar5 == 0) {
    uVar6 = 0xfffffffe;
    _raw_spin_unlock_bh(lVar1);
  }
  else {
    uVar2 = *(ulong *)(lVar5 + 0x70) >> 3;
    if ((uVar2 & 1) == 0) {
      if (((uint)*(undefined8 *)(lVar5 + 0x70) >> 4 & 1) != 0) {
        *(undefined8 *)(param_1 + ((long)(int)(uint)param_2 + 0x182) * 8 + 8) = 0;
        FUN_00146fb8(param_1,lVar5,param_2);
        _raw_spin_unlock_bh(lVar1);
        kfree_call_rcu(lVar5,0);
        return (uint)uVar2 & 1;
      }
      set_bit(3,lVar5 + 0x70);
      _raw_spin_unlock_bh(lVar1);
      del_timer_sync(lVar5 + 0x10);
      clear_bit(2,lVar5 + 0x70);
      synchronize_net();
      *(undefined1 *)(lVar5 + 0x7b) = param_3;
      *(undefined1 *)(lVar5 + 0x7c) = param_4;
      pcVar4 = *(code **)(*(long *)(lVar8 + 0x100) + 0x120);
      if ((pcVar4 == (code *)0x0) ||
         (iVar3 = (*pcVar4)(lVar8,*(long *)(param_1 + 0x20) + 0xc70,3,param_1 + 0x1000,param_2,0,0,
                            *(undefined1 *)(lVar5 + 0x81)), iVar3 != 0)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x147280);
        (*pcVar4)();
      }
      _raw_spin_lock_bh(lVar1);
      if ((*(char *)(lVar5 + 0x7b) == '\x01') && (*(char *)(lVar5 + 0x7c) != '\0')) {
        ieee80211_send_delba(*(undefined8 *)(param_1 + 0x20),param_1 + 0x1008,param_2,1,0x25);
      }
      FUN_00146df0(*(undefined8 *)(param_1 + 0x20),lVar5,param_2);
      *(undefined8 *)(param_1 + ((long)(int)(uint)param_2 + 0x182) * 8 + 8) = 0;
      FUN_00146f38(*(undefined8 *)(param_1 + 0x20),param_2);
      FUN_00146fb8(param_1,lVar5,param_2);
      kfree_call_rcu(lVar5,0);
      _raw_spin_unlock_bh(lVar1);
      return 0;
    }
    uVar6 = 0xffffff8e;
    _raw_spin_unlock_bh(lVar1);
  }
  return uVar6;
}

