// 功能：功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。
// rea decompile_all
// name: ieee80211_send_htc_qosnullfunc
// address: 0x122140
// body: available
// range: 0x122140-0x122263 inclusive
// range: 0x122278-0x12228f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_send_htc_qosnullfunc(undefined8 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  
  _mcount();
  if (*param_2 != 2) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x122264);
    (*pcVar3)();
  }
  lVar6 = *(long *)(param_2 + -0x2c4);
  lVar4 = __netdev_alloc_skb(0,*(int *)(lVar6 + 0x5c) + 0x1e,0x2080020);
  if (lVar4 == 0) {
    printk(&DAT_002b8728,atbm_log,param_2 + -700);
  }
  else {
    iVar1 = *(int *)(lVar6 + 0x5c);
    *(int *)(lVar4 + 0xb8) = *(int *)(lVar4 + 0xb8) + iVar1;
    *(long *)(lVar4 + 200) = *(long *)(lVar4 + 200) + (long)iVar1;
    puVar5 = (undefined8 *)skb_put(lVar4,0x1e);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *(undefined2 *)(puVar5 + 3) = 0;
    *(undefined2 *)puVar5 = 0x81c8;
    *(int *)((long)puVar5 + 4) = param_2[-0x1be];
    *(undefined4 *)((long)puVar5 + 6) = *(undefined4 *)((long)param_2 + -0x6f6);
    *(int *)((long)puVar5 + 10) = param_2[0x4c];
    puVar2 = atbm_log;
    *(undefined4 *)((long)puVar5 + 0xc) = *(undefined4 *)((long)param_2 + 0x132);
    *(int *)(puVar5 + 2) = param_2[-0x1be];
    *(undefined4 *)((long)puVar5 + 0x12) = *(undefined4 *)((long)param_2 + -0x6f6);
    *(undefined4 *)(*(long *)(lVar4 + 200) + 0x1a) = param_3;
    printk(&DAT_002b8768,puVar2,param_3);
    *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x28) | 0x20010000;
    ieee80211_tx_skb(param_2 + -0x31c,lVar4);
  }
  return;
}

