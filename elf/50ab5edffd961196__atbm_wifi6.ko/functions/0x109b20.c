// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: ieee80211_send_delba
// address: 0x109b20
// body: available
// range: 0x109b20-0x109c3b inclusive
// range: 0x109c40-0x109c53 inclusive
// range: 0x109c58-0x109c6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_send_delba
               (long param_1,undefined4 *param_2,short param_3,short param_4,undefined2 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x160);
  lVar2 = __netdev_alloc_skb(0,*(int *)(lVar4 + 0x5c) + 0x2c,0x2080020);
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar4 + 0x5c);
    *(int *)(lVar2 + 0xb8) = *(int *)(lVar2 + 0xb8) + iVar1;
    *(long *)(lVar2 + 200) = *(long *)(lVar2 + 200) + (long)iVar1;
    puVar3 = (undefined8 *)skb_put(lVar2,0x18);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined4 *)((long)puVar3 + 4) = *param_2;
    *(undefined4 *)((long)puVar3 + 6) = *(undefined4 *)((long)param_2 + 2);
    *(undefined4 *)((long)puVar3 + 10) = *(undefined4 *)(param_1 + 0xda0);
    *(undefined4 *)((long)puVar3 + 0xc) = *(undefined4 *)(param_1 + 0xda2);
    if (*(int *)(param_1 + 0xc70) - 3U < 2) {
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 0xda0);
      *(undefined4 *)((long)puVar3 + 0x12) = *(undefined4 *)(param_1 + 0xda2);
    }
    else if (*(int *)(param_1 + 0xc70) == 2) {
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 0x578);
      *(undefined4 *)((long)puVar3 + 0x12) = *(undefined4 *)(param_1 + 0x57a);
    }
    *(undefined2 *)puVar3 = 0xd0;
    skb_put(lVar2,6);
    *(short *)((long)puVar3 + 0x1a) = param_4 << 0xb | param_3 << 0xc;
    *(undefined1 *)(puVar3 + 3) = 3;
    *(undefined1 *)((long)puVar3 + 0x19) = 2;
    *(undefined2 *)((long)puVar3 + 0x1c) = param_5;
    ieee80211_tx_skb(param_1,lVar2);
  }
  return;
}

