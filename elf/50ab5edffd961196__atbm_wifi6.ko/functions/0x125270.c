// 功能：功能未能确认；可见对 _mcount、ieee802_11_parse_elems_crc 的调用。
// rea decompile_all
// name: ieee80211_ap_rx_queued_mgmt_special
// address: 0x125270
// body: available
// range: 0x125270-0x125323 inclusive
// range: 0x125328-0x1253cb inclusive
// range: 0x1253d0-0x1253df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_ap_rx_queued_mgmt_special(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined6 local_2f0;
  undefined2 uStack_2ea;
  undefined6 uStack_2e8;
  undefined1 local_2e2;
  undefined1 auStack_1f0 [48];
  undefined1 *local_1c0;
  char local_35;
  
  _mcount();
  if ((0x17 < *(uint *)(param_2 + 0x78)) &&
     (puVar4 = *(ushort **)(param_2 + 200), (*puVar4 & 0xfc) == 0x40)) {
    puVar3 = puVar4 + 0xc;
    ieee802_11_parse_elems_crc
              (puVar3,*(uint *)(param_2 + 0x78) - 0x18,0,auStack_1f0,0,0,puVar4 + 8,0);
    if ((local_1c0 != (undefined1 *)0x0) && (local_35 == '\x01')) {
      ieee80211_channel_to_frequency(*local_1c0,*(undefined1 *)(param_2 + 0x30));
    }
    iVar2 = *(int *)(param_2 + 0x78) + -0x18;
    if (iVar2 < 3) {
LAB_00125354:
      if (iVar2 != 2) {
        return;
      }
    }
    else {
      cVar1 = (char)puVar4[0xc];
      while (cVar1 != -0x17) {
        iVar2 = iVar2 - (*(byte *)((long)puVar3 + 1) + 2);
        puVar3 = (ushort *)((long)puVar3 + (ulong)*(byte *)((long)puVar3 + 1) + 2);
        if (iVar2 < 3) goto LAB_00125354;
        cVar1 = (char)*puVar3;
      }
    }
    if ((int)(*(byte *)((long)puVar3 + 1) + 2) <= iVar2 && puVar3 != (ushort *)0x0) {
      memset(&local_2f0,0,0xff);
      memcpy(&local_2f0,puVar3 + 1,(ulong)*(byte *)((long)puVar3 + 1));
      local_2e2 = 0;
      local_2f0 = 0x505f56434552;
      uStack_2ea = 0x4f52;
      uStack_2e8 = 0x5145525f4542;
      if (*(int *)(param_1 + 0xc70) == 3) {
        FUN_001230d8(param_1,puVar4 + 5,&local_2f0,0xe);
      }
    }
  }
  return;
}

