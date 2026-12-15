// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00173388
// address: 0x173388
// body: available
// range: 0x173388-0x17361b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00173388(long param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  long *plVar7;
  undefined4 local_28;
  undefined2 local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  ulong local_10 [2];
  
  _mcount();
  local_24 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  lVar6 = *(long *)(param_1 + 0x9e0);
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  printk(&DAT_002c49e8,atbm_log,"atbm_dev_get_sta_info_new");
  if (((param_2 == 0) || (*(int *)(param_1 + 0x175c) != 2)) || (*(int *)(param_1 + 0x18a0) != 4)) {
    return 0xffffffff;
  }
  piVar5 = (int *)atbm_mem_zalloc(0x60,0x24000c0);
  uVar3 = 0xfffffff4;
  if (piVar5 != (int *)0x0) {
    __rcu_read_lock(0xfffffff4);
    plVar7 = *(long **)(lVar6 + 0x348);
    plVar1 = (long *)(lVar6 + 0x348);
    if (plVar1 == plVar7) {
      uVar3 = 0;
    }
    else {
      do {
        if ((plVar7 != (long *)0x0) && (*(int *)(plVar7[4] + 0xc70) == 2)) {
          if (*(long *)(param_1 + 0xde0) == 0) {
            uVar3 = 0;
          }
          else {
            lVar6 = ieee80211_bss_get_ie(*(long *)(param_1 + 0xde0),0);
            if (lVar6 != 0) {
              memcpy(piVar5 + 0xe,(void *)(lVar6 + 2),(ulong)*(byte *)(lVar6 + 1));
              *(undefined1 *)(piVar5 + 0x16) = *(undefined1 *)(lVar6 + 1);
            }
            uVar3 = hmac_get_txrx_status_wh(plVar7,local_10);
            atbm_internal_get_tx_pkt_status(param_1 + 0x880,&local_28,&local_20,&uStack_18);
          }
          *(int *)((long)piVar5 + 0x32) = (int)plVar7[0x201];
          piVar5[0xd] = *(int *)((long)plVar7 + 0x100a);
          *piVar5 = (int)(char)-(char)((ulong)plVar7[0x39] >> (plVar7[0x3a] & 0x3fU));
          *(undefined8 *)(piVar5 + 6) = uStack_18;
          *(ulong *)(piVar5 + 2) = local_10[0] >> 0x20;
          *(undefined8 *)(piVar5 + 4) = local_20;
          *(ulong *)(piVar5 + 8) = local_10[0] & 0xffff;
          iVar4 = atbm_internal_ioctl_get_tx_rate(param_1 + 0x880,0);
          *(long *)(piVar5 + 10) = (long)iVar4;
          *(undefined2 *)(piVar5 + 0xc) = g_ch_idle_ratio;
          goto LAB_00173488;
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != plVar1);
      uVar3 = 0;
    }
LAB_00173488:
    __rcu_read_unlock();
    printk(&DAT_002c49f0,atbm_log,piVar5 + 0xe);
    printk(&DAT_002c4a08,atbm_log,*(undefined1 *)((long)piVar5 + 0x32),
           *(undefined1 *)((long)piVar5 + 0x33),(char)piVar5[0xd],
           *(undefined1 *)((long)piVar5 + 0x35),*(undefined1 *)((long)piVar5 + 0x36),
           *(undefined1 *)((long)piVar5 + 0x37));
    printk(&DAT_002c4aa8,atbm_log,*piVar5);
    printk(&DAT_002c4a58,atbm_log,*(undefined8 *)(piVar5 + 2));
    printk(&DAT_002c4a70,atbm_log,*(undefined8 *)(piVar5 + 4));
    printk(&DAT_002c4a88,atbm_log,(short)piVar5[0xc]);
    uVar2 = *(undefined8 *)(piVar5 + 2);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)piVar5;
    *(undefined8 *)(param_2 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(piVar5 + 6);
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(piVar5 + 4);
    *(undefined8 *)(param_2 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(piVar5 + 10);
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(piVar5 + 8);
    *(undefined8 *)(param_2 + 0x30) = uVar2;
    uVar2 = *(undefined8 *)(piVar5 + 0xe);
    *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(piVar5 + 0xc);
    *(undefined8 *)(param_2 + 0x40) = uVar2;
    uVar2 = *(undefined8 *)(piVar5 + 0x12);
    *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(piVar5 + 0x10);
    *(undefined8 *)(param_2 + 0x50) = uVar2;
    uVar2 = *(undefined8 *)(piVar5 + 0x16);
    *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)(piVar5 + 0x14);
    *(undefined8 *)(param_2 + 0x60) = uVar2;
    atbm_mem_free(piVar5);
  }
  return uVar3;
}

