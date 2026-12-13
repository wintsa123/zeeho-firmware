// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: ieee80211_send_auth
// address: 0x124860
// body: available
// range: 0x124860-0x1249cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_send_auth(long param_1,short param_2,short param_3,undefined2 param_4,void *param_5,
                        ulong param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__dest;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x160);
  lVar3 = __netdev_alloc_skb(0,*(int *)(lVar5 + 0x5c) + 0x32 + (int)param_6,0x2080020);
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar5 + 0x5c);
    *(long *)(lVar3 + 200) = *(long *)(lVar3 + 200) + (long)iVar1;
    *(int *)(lVar3 + 0xb8) = *(int *)(lVar3 + 0xb8) + iVar1;
    puVar4 = (undefined8 *)skb_put(lVar3,0x1e);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *(undefined4 *)(puVar4 + 3) = 0;
    *(undefined2 *)((long)puVar4 + 0x1c) = 0;
    *(undefined2 *)puVar4 = 0xb0;
    *(undefined4 *)((long)puVar4 + 4) = *param_7;
    *(undefined4 *)((long)puVar4 + 6) = *(undefined4 *)((long)param_7 + 2);
    *(undefined4 *)((long)puVar4 + 10) = *(undefined4 *)(param_1 + 0xda0);
    *(undefined4 *)((long)puVar4 + 0xc) = *(undefined4 *)(param_1 + 0xda2);
    *(undefined4 *)(puVar4 + 2) = *param_7;
    uVar2 = *(undefined4 *)((long)param_7 + 2);
    *(short *)(puVar4 + 3) = param_3;
    *(short *)((long)puVar4 + 0x1a) = param_2;
    *(undefined2 *)((long)puVar4 + 0x1c) = param_4;
    *(undefined4 *)((long)puVar4 + 0x12) = uVar2;
    if (param_5 != (void *)0x0) {
      __dest = (void *)skb_put(lVar3,param_6 & 0xffffffff);
      memcpy(__dest,param_5,param_6);
    }
    if (param_3 == 1 && param_2 == 3) {
      *(undefined2 *)((long)puVar4 + 0x1c) = 1;
      printk(&DAT_002b8890,atbm_log,"ieee80211_send_auth");
    }
    *(uint *)(lVar3 + 0x28) = *(uint *)(lVar3 + 0x28) | 0x10000;
    ieee80211_tx_skb(param_1,lVar3);
  }
  return;
}

