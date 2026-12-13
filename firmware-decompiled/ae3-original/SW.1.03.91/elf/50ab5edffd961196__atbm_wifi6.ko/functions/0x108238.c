// 功能：功能未能确认；可见对 _mcount、ieee80211_scan_rx 的调用。
// rea decompile_all
// name: ieee80211_scan_rx_internal
// address: 0x108238
// body: available
// range: 0x108238-0x108377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_scan_rx_internal(long param_1,long param_2)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  _mcount();
  iVar4 = FUN_00105340(*(undefined8 *)(param_1 + 0x160),param_2,0);
  if (iVar4 < 0) {
    return 3;
  }
  uVar2 = *(uint *)(*(long *)(param_1 + 0x160) + 0xf68);
  if ((uVar2 >> 0xd & 1) != 0) {
    uVar5 = ieee80211_scan_rx(param_1,param_2);
    return uVar5;
  }
  if ((uVar2 >> 4 & 1) == 0) {
    uVar5 = FUN_00107d10(param_1,param_2);
    return uVar5;
  }
  __rcu_read_lock();
  lVar6 = *(long *)(param_1 + 0x160);
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if (*(uint *)(param_2 + 0x78) < 2 || *(code **)(lVar6 + 0x1170) == (code *)0x0) {
    uVar5 = 1;
  }
  else {
    if ((((**(ushort **)(param_2 + 200) & 0xc) != 4 && 0x17 < *(uint *)(param_2 + 0x78)) &&
        (uVar1 = **(ushort **)(param_2 + 200) & 0xfc, uVar1 == 0x80 || uVar1 == 0x50)) &&
       (param_1 == *(long *)(lVar6 + 0x13b0))) {
      uVar5 = 3;
      local_8 = param_2;
      cVar3 = (**(code **)(lVar6 + 0x1170))(param_1,*(undefined8 *)(lVar6 + 0x1178),&local_48,0);
      if (cVar3 != '\0') goto LAB_0010832c;
    }
    uVar5 = 0;
  }
LAB_0010832c:
  __rcu_read_unlock();
  return uVar5;
}

