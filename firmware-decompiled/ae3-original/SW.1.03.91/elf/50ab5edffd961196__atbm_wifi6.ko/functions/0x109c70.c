// 功能：功能未能确认；可见对 _mcount、net_ratelimit 的调用。
// rea decompile_all
// name: ieee80211_process_delba
// address: 0x109c70
// body: available
// range: 0x109c70-0x109d13 inclusive
// range: 0x109d18-0x109d6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_process_delba(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  char *pcVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  
  _mcount();
  uVar4 = *(ushort *)(param_3 + 0x1a) >> 0xb;
  uVar5 = *(ushort *)(param_3 + 0x1a) >> 0xc;
  iVar6 = net_ratelimit();
  if (iVar6 != 0) {
    pcVar3 = "recipient";
    if ((uVar4 & 1) != 0) {
      pcVar3 = "initiator";
    }
    printk(&DAT_002b6720,atbm_log,param_3 + 10,pcVar3,uVar5,*(undefined2 *)(param_3 + 0x1c));
  }
  if ((uVar4 & 1) == 0) {
    __ieee80211_stop_tx_ba_session(param_2,uVar5,0,1);
    _raw_spin_lock_bh(param_2 + 0x80);
    lVar1 = param_2 + (long)(int)(uint)uVar5 * 0x28;
    puVar2 = (undefined8 *)(param_2 + (long)(int)(uint)uVar5 * 0x28 + 0xd30);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined4 *)(lVar1 + 0xd34) = 50000;
    *(undefined4 *)(lVar1 + 0xd38) = 2;
    _raw_spin_unlock_bh(param_2 + 0x80);
    return;
  }
  __ieee80211_stop_rx_ba_session(param_2,uVar5,uVar4 & 1,0,uVar4 & 1);
  return;
}

