// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00173100
// address: 0x173100
// body: available
// range: 0x173100-0x173337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00173100(long param_1,long param_2)

{
  undefined2 uVar1;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  
  _mcount();
  lVar4 = *(long *)(param_1 + 0x9e0);
  printk(&DAT_002c49e8,atbm_log,"atbm_dev_get_sta_info");
  if (((param_2 == 0) || (*(int *)(param_1 + 0x175c) != 2)) || (*(int *)(param_1 + 0x18a0) != 4)) {
    return 0xffffffff;
  }
  piVar2 = (int *)atbm_mem_zalloc(0x48,0x24000c0);
  uVar3 = 0xfffffff4;
  if (piVar2 != (int *)0x0) {
    __rcu_read_lock(0xfffffff4);
    for (plVar5 = *(long **)(lVar4 + 0x348); (long *)(lVar4 + 0x348) != plVar5;
        plVar5 = (long *)*plVar5) {
      if ((plVar5 != (long *)0x0) && (*(int *)(plVar5[4] + 0xc70) == 2)) {
        if (*(long *)(param_1 + 0xde0) != 0) {
          lVar4 = ieee80211_bss_get_ie(*(long *)(param_1 + 0xde0),0);
          if (lVar4 != 0) {
            memcpy(piVar2 + 8,(void *)(lVar4 + 2),(ulong)*(byte *)(lVar4 + 1));
            *(undefined1 *)(piVar2 + 0x10) = *(undefined1 *)(lVar4 + 1);
          }
        }
        *(undefined4 *)((long)piVar2 + 0x1a) = *(undefined4 *)(plVar5 + 0x201);
        piVar2[7] = *(int *)((long)plVar5 + 0x100a);
        *piVar2 = (int)(char)-(char)((ulong)plVar5[0x39] >> (plVar5[0x3a] & 0x3fU));
        uVar1 = g_ch_idle_ratio;
        piVar2[1] = (int)(char)-(char)((ulong)plVar5[0x3f] >> (plVar5[0x40] & 0x3fU));
        *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(param_1 + 0xa60);
        uVar3 = *(undefined8 *)(param_1 + 0xa68);
        *(undefined2 *)(piVar2 + 6) = uVar1;
        *(undefined8 *)(piVar2 + 4) = uVar3;
        break;
      }
    }
    __rcu_read_unlock();
    printk(&DAT_002c49f0,atbm_log,piVar2 + 8);
    printk(&DAT_002c4a08,atbm_log,*(undefined1 *)((long)piVar2 + 0x1a),
           *(undefined1 *)((long)piVar2 + 0x1b),(char)piVar2[7],*(undefined1 *)((long)piVar2 + 0x1d)
           ,*(undefined1 *)((long)piVar2 + 0x1e),*(undefined1 *)((long)piVar2 + 0x1f));
    printk(&DAT_002c4a38,atbm_log,*piVar2,piVar2[1]);
    printk(&DAT_002c4a58,atbm_log,*(undefined8 *)(piVar2 + 2));
    printk(&DAT_002c4a70,atbm_log,*(undefined8 *)(piVar2 + 4));
    printk(&DAT_002c4a88,atbm_log,(short)piVar2[6]);
    uVar3 = *(undefined8 *)(piVar2 + 2);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)piVar2;
    *(undefined8 *)(param_2 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(piVar2 + 6);
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(piVar2 + 4);
    *(undefined8 *)(param_2 + 0x20) = uVar3;
    uVar3 = *(undefined8 *)(piVar2 + 10);
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(piVar2 + 8);
    *(undefined8 *)(param_2 + 0x30) = uVar3;
    uVar3 = *(undefined8 *)(piVar2 + 0xe);
    *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(piVar2 + 0xc);
    *(undefined8 *)(param_2 + 0x40) = uVar3;
    *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(piVar2 + 0x10);
    atbm_mem_free(piVar2);
    uVar3 = 0;
  }
  return uVar3;
}

