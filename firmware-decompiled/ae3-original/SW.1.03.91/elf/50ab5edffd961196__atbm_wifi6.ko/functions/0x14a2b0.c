// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_0014a2b0
// address: 0x14a2b0
// body: available
// range: 0x14a2b0-0x14a35b inclusive
// range: 0x14a360-0x14a447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014a2b0(long param_1)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  undefined1 auStack_1f0 [48];
  undefined1 *local_1c0;
  char local_35;
  
  _mcount();
  puVar5 = *(ushort **)(param_1 + 200);
  if ((*puVar5 & 0xfc) == 0x80) {
    uVar4 = *(uint *)(param_1 + 0x78);
    if (uVar4 < 0x24) {
      printk(&DAT_002bf400,atbm_log);
      uVar4 = *(uint *)(param_1 + 0x78);
    }
    puVar1 = puVar5 + 0x12;
    ieee802_11_parse_elems(puVar1,uVar4 - 0x24,0,auStack_1f0,0,0);
    if ((local_1c0 != (undefined1 *)0x0) && (local_35 == '\x01')) {
      ieee80211_channel_to_frequency(*local_1c0,*(undefined1 *)(param_1 + 0x30));
    }
    iVar3 = *(int *)(param_1 + 0x78) + -0x24;
    if (2 < iVar3) {
      cVar2 = (char)puVar5[0x12];
      while (cVar2 != -0x17) {
        iVar3 = iVar3 - (*(byte *)((long)puVar1 + 1) + 2);
        puVar1 = (ushort *)((long)puVar1 + (ulong)*(byte *)((long)puVar1 + 1) + 2);
        if (iVar3 < 3) {
          consume_skb(param_1);
          return;
        }
        cVar2 = (char)*puVar1;
      }
    }
  }
  else if ((*puVar5 & 0xfc) == 0x40) {
    uVar4 = *(uint *)(param_1 + 0x78);
    if (uVar4 < 0x18) {
      printk(&DAT_002bf400,atbm_log);
      uVar4 = *(uint *)(param_1 + 0x78);
    }
    ieee802_11_parse_elems(puVar5 + 0xc,uVar4 - 0x18,0,auStack_1f0,0,0);
    if ((local_1c0 != (undefined1 *)0x0) && (local_35 == '\x01')) {
      ieee80211_channel_to_frequency(*local_1c0,*(undefined1 *)(param_1 + 0x30));
    }
  }
  consume_skb(param_1);
  return;
}

