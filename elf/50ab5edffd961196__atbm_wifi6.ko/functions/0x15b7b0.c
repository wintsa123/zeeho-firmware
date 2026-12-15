// 功能：功能未能确认；可见对 _mcount、ieee80211_beacon_get_tim 的调用。
// rea decompile_all
// name: FUN_0015b7b0
// address: 0x15b7b0
// body: available
// range: 0x15b7b0-0x15b853 inclusive
// range: 0x15b858-0x15b893 inclusive
// range: 0x15b898-0x15b8ab inclusive
// range: 0x15b8b0-0x15b8b3 inclusive
// range: 0x15b8b8-0x15b8e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015b7b0(long param_1,char param_2)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ushort local_1c;
  ushort local_1a;
  undefined8 local_18;
  long local_10;
  ulong local_8;
  
  _mcount();
  uVar6 = *(undefined8 *)(param_1 + 0x730);
  local_10 = 0;
  local_18 = 0x10001;
  local_8 = 0;
  lVar4 = ieee80211_beacon_get_tim
                    (*(undefined8 *)(param_1 + 0x738),*(undefined8 *)(param_1 + 0x728),&local_1c,
                     &local_1a);
  if (lVar4 == 0) {
    printk(&DAT_002c0ff0,atbm_log,"atbm_set_tim_impl",*(undefined4 *)(param_1 + 8),
           *(long *)(param_1 + 0x728) + -0xaf0);
    uVar6 = 0xfffffffe;
  }
  else {
    if ((local_1c != 0) && (5 < local_1a)) {
      *(undefined1 *)(*(long *)(lVar4 + 200) + (ulong)local_1c + 2) = 0;
      lVar5 = *(long *)(lVar4 + 200);
      lVar1 = (ulong)local_1c + 4;
      if (param_2 == '\0') {
        *(byte *)(lVar5 + lVar1) = *(byte *)(lVar5 + lVar1) & 0xfe;
      }
      else {
        *(byte *)(lVar5 + lVar1) = *(byte *)(lVar5 + lVar1) | 1;
      }
    }
    local_8 = (ulong)local_1a;
    local_10 = *(long *)(lVar4 + 200) + (ulong)local_1c;
    iVar3 = wsm_update_ie(uVar6,&local_18,*(undefined4 *)(param_1 + 8));
    if (iVar3 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x15b8b4);
      (*pcVar2)();
    }
    consume_skb(lVar4);
    uVar6 = 0;
  }
  return uVar6;
}

