// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: ieee80211_ble_dev_recv
// address: 0x14a060
// body: available
// range: 0x14a060-0x14a103 inclusive
// range: 0x14a108-0x14a10b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_ble_dev_recv(undefined8 param_1,void *param_2,ushort param_3)

{
  code *pcVar1;
  long lVar2;
  undefined1 *puVar3;
  
  _mcount();
  lVar2 = __netdev_alloc_skb(0,0x203,0x2080020);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x40) = 0;
    *(undefined8 *)(lVar2 + 0x48) = 0;
    *(ulong *)(lVar2 + 0x28) = (ulong)param_3;
    *(undefined8 *)(lVar2 + 0x30) = 4;
    puVar3 = *(undefined1 **)(lVar2 + 200);
    if (0x200 < param_3) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0x14a10c);
      (*pcVar1)();
    }
    memcpy(puVar3 + 3,param_2,(ulong)param_3);
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[2] = 0;
    skb_put(lVar2,0x203);
    ieee80211_ble_recv(param_1,lVar2);
  }
  return;
}

