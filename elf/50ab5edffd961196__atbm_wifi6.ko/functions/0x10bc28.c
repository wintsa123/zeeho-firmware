// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: FUN_0010bc28
// address: 0x10bc28
// body: available
// range: 0x10bc28-0x10be4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010bc28(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  long lVar8;
  
  _mcount();
  iVar1 = *(int *)(param_1 + 0x88) + 1;
  *(int *)(param_1 + 0x88) = iVar1;
  if (iVar1 < *(int *)(param_1 + 0x8c)) {
    lVar8 = *(long *)(param_1 + 0x20);
    lVar5 = __netdev_alloc_skb(0,*(int *)(*(long *)(lVar8 + 0x160) + 0x5c) + 0x2c,0x2080020);
    if (lVar5 != 0) {
      iVar1 = *(int *)(*(long *)(lVar8 + 0x160) + 0x5c);
      *(int *)(lVar5 + 0xb8) = *(int *)(lVar5 + 0xb8) + iVar1;
      *(long *)(lVar5 + 200) = *(long *)(lVar5 + 200) + (long)iVar1;
      puVar6 = (undefined8 *)skb_put(lVar5,0x18);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined4 *)((long)puVar6 + 4) = *(undefined4 *)(lVar8 + 0x578);
      *(undefined4 *)((long)puVar6 + 6) = *(undefined4 *)(lVar8 + 0x57a);
      *(undefined4 *)((long)puVar6 + 10) = *(undefined4 *)(lVar8 + 0xda0);
      *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)(lVar8 + 0xda2);
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar8 + 0x578);
      uVar2 = *(undefined4 *)(lVar8 + 0x57a);
      *(undefined2 *)puVar6 = 0xd0;
      *(undefined4 *)((long)puVar6 + 0x12) = uVar2;
      skb_put(lVar5,3);
      uVar7 = 0;
      *(undefined1 *)(puVar6 + 3) = 0x15;
      *(undefined1 *)((long)puVar6 + 0x19) = 2;
      if (DAT_002d0d2c == 0) {
        uVar7 = *(undefined1 *)(lVar8 + 0xc50);
      }
      *(undefined1 *)((long)puVar6 + 0x1a) = uVar7;
      ieee80211_tx_skb(lVar8,lVar5);
    }
    lVar8 = *(long *)(param_1 + 0x20);
    lVar5 = __netdev_alloc_skb(0,*(int *)(*(long *)(lVar8 + 0x160) + 0x5c) + 0x2c,0x2080020);
    if (lVar5 != 0) {
      iVar1 = *(int *)(*(long *)(lVar8 + 0x160) + 0x5c);
      *(int *)(lVar5 + 0xb8) = *(int *)(lVar5 + 0xb8) + iVar1;
      *(long *)(lVar5 + 200) = *(long *)(lVar5 + 200) + (long)iVar1;
      puVar6 = (undefined8 *)skb_put(lVar5,0x18);
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined4 *)((long)puVar6 + 4) = *(undefined4 *)(lVar8 + 0x578);
      *(undefined4 *)((long)puVar6 + 6) = *(undefined4 *)(lVar8 + 0x57a);
      *(undefined4 *)((long)puVar6 + 10) = *(undefined4 *)(lVar8 + 0xda0);
      *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)(lVar8 + 0xda2);
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar8 + 0x578);
      uVar2 = *(undefined4 *)(lVar8 + 0x57a);
      *(undefined2 *)puVar6 = 0xd0;
      *(undefined4 *)((long)puVar6 + 0x12) = uVar2;
      skb_put(lVar5,3);
      *(undefined1 *)((long)puVar6 + 0x19) = 0;
      uVar7 = 0;
      *(undefined1 *)(puVar6 + 3) = 7;
      if (DAT_002d0d2c == 0) {
        uVar7 = *(undefined1 *)(lVar8 + 0xc50);
      }
      *(undefined1 *)((long)puVar6 + 0x1a) = uVar7;
      ieee80211_tx_skb(lVar8,lVar5);
    }
    puVar3 = atbm_log;
    *(long *)(param_1 + 0x68) = _jiffies + 0x3e;
    printk(&DAT_002b6a38,puVar3,*(undefined4 *)(param_1 + 0x88));
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}

