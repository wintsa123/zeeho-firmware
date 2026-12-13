// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_00147f48
// address: 0x147f48
// body: available
// range: 0x147f48-0x147fe3 inclusive
// range: 0x147fe8-0x148123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00147f48(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  uint local_4;
  
  _mcount();
  plVar2 = (long *)atbm_mem_zalloc(0x870,0x24000c0);
  if (plVar2 == (long *)0x0) {
    printk(&DAT_002bee60,atbm_log);
  }
  else {
    if ((*(uint *)(param_1 + 0x44) >> 0x14 == DAT_002d0f90 >> 0x14) &&
       (local_4 = *(uint *)(param_1 + 0x44),
       lVar3 = class_find_device(DAT_002d0f98,0,&local_4,FUN_00147b18), lVar3 != 0)) {
      lVar1 = lVar3 + 0x60;
      mutex_lock(lVar1);
      lVar5 = *(long *)(lVar3 + 0xa0);
      if (lVar5 == 0) {
        printk(&DAT_002bee80,atbm_log);
      }
      else {
        if (*(char *)(*(long *)(*(long *)(lVar5 + 0x18) + -0x15b0) + 0x1444) != '\0') {
          plVar2[0xb] = (long)(plVar2 + 0xb);
          plVar2[4] = param_2;
          plVar2[5] = param_1;
          plVar2[2] = lVar3;
          *(undefined2 *)((long)plVar2 + 0x6c) = 0;
          *(undefined2 *)((long)plVar2 + 0x6e) = 0;
          plVar2[0xc] = (long)(plVar2 + 0xb);
          *(undefined4 *)(plVar2 + 0xd) = 0;
          __init_waitqueue_head(plVar2 + 7,"&ble_file->read_wait",&f_hdev);
          _raw_spin_lock_bh(lVar5 + 0x10);
          plVar4 = *(long **)(lVar5 + 8);
          *(long **)(lVar5 + 8) = plVar2;
          *plVar2 = lVar5;
          plVar2[1] = (long)plVar4;
          *plVar4 = (long)plVar2;
          _raw_spin_unlock_bh(lVar5 + 0x10);
          plVar2[6] = (long)&DAT_002cbfd8;
          printk(&DAT_002beef0,atbm_log,lVar3,*(undefined8 *)(lVar3 + 0xa0));
          *(long **)(param_2 + 200) = plVar2;
          mutex_unlock(lVar1);
          return 0;
        }
        printk(&DAT_002beea8,atbm_log);
      }
      mutex_unlock(lVar1);
      put_device(lVar3);
    }
    atbm_mem_free(plVar2);
  }
  printk(&DAT_002bef08,atbm_log,DAT_002d0f90 >> 0x14,*(uint *)(param_1 + 0x44) >> 0x14);
  return 0xffffffff;
}

