// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00104e28
// address: 0x104e28
// body: available
// range: 0x104e28-0x105167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104e28(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long local_8;
  
  plVar5 = (long *)(param_1 + -0x228);
  _mcount();
  if ((*(uint *)(*(long *)(param_1 + -0x120) + 0x20) >> 1 & 1) == 0) {
    *(undefined4 *)(param_1 + -0x20c) = 0xffffffff;
  }
  if (DAT_00108ef8 != '\0') {
    *(ulong *)(param_1 + 0x420) = *(ulong *)(param_1 + 0x420) | 0x100;
  }
  lVar3 = *(long *)(param_1 + -0xf8);
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(long *)(param_1 + 8) = lVar3;
  if (DAT_00109320 == '\0') {
    DataSynchronizationBarrier(3,1,0);
    if ((*(uint *)(lVar3 + 4) >> 8 & 1) != 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 0x10) = 0x40000000;
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 8) = 8;
      iVar2 = 500;
      while (DataSynchronizationBarrier(3,1,0),
            (*(uint *)(*(long *)(param_1 + 8) + 4) >> 8 & 1) != 0) {
        msleep(10);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          dev_err(*plVar5,"USB HC takeover failed!  (BIOS/SMM bug)\n");
          return 0xfffffff0;
        }
      }
      FUN_00100410(param_1);
    }
    lVar3 = *(long *)(param_1 + 8);
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(lVar3 + 0x14) = 0x80000000;
  DataSynchronizationBarrier(3,1,0);
  if ((*(uint *)(*(long *)(param_1 + 8) + 4) >> 9 & 1) != 0) {
    *(uint *)(param_1 + 0x408) = *(uint *)(param_1 + 0x408) | 0x200;
  }
  if (*(int *)(param_1 + 900) == 0) {
    uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x48);
    DataSynchronizationBarrier(3,1,0);
    if (uVar1 == 0xffffffff) {
      *(undefined4 *)(param_1 + 0x380) = 0;
      *(undefined4 *)(param_1 + 900) = 0xff;
    }
    else {
      if ((*(ulong *)(param_1 + 0x420) & 1) != 0) {
        while ((uVar1 & 0xfc0fe000) != 0) {
          uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x48);
          DataSynchronizationBarrier(3,1,0);
        }
      }
      *(uint *)(param_1 + 900) = uVar1 & 0xff;
    }
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    init_timer_key(param_1 + 0x438,0,0,0);
    *(long *)(param_1 + 0x458) = param_1;
    *(code **)(param_1 + 0x450) = FUN_00104990;
    *(undefined4 *)(param_1 + 0x428) = 0xffffff00;
    lVar3 = *plVar5;
    if ((lVar3 == 0) || (puVar6 = *(undefined8 **)(lVar3 + 0x218), puVar6 == (undefined8 *)0x0)) {
      puVar6 = (undefined8 *)&dummy_dma_ops;
    }
    iVar2 = dma_alloc_from_coherent(lVar3,0x100,param_1 + 0x18,&local_8);
    if (iVar2 == 0) {
      if ((code *)*puVar6 == (code *)0x0) {
        *(undefined8 *)(param_1 + 0x10) = 0;
        return 0xfffffff4;
      }
      local_8 = (*(code *)*puVar6)(lVar3,0x100,param_1 + 0x18,0x24000c0,0);
    }
    *(long *)(param_1 + 0x10) = local_8;
    if (local_8 == 0) {
      return 0xfffffff4;
    }
    lVar3 = dma_pool_create("ohci_td",*plVar5,0x60,0x20,0);
    *(long *)(param_1 + 0x140) = lVar3;
    if (lVar3 != 0) {
      lVar3 = dma_pool_create("ohci_ed",*plVar5,0x70,0x10,0);
      *(long *)(param_1 + 0x148) = lVar3;
      if (lVar3 != 0) {
        lVar3 = debugfs_create_dir(*(undefined8 *)(param_1 + -0x218),DAT_00109328);
        *(long *)(param_1 + 0x488) = lVar3;
        if (lVar3 != 0) {
          lVar3 = debugfs_create_file("async",0x124,lVar3,param_1,&PTR___this_module_00107480);
          *(long *)(param_1 + 0x490) = lVar3;
          if (lVar3 != 0) {
            lVar3 = debugfs_create_file("periodic",0x124,*(undefined8 *)(param_1 + 0x488),param_1,
                                        &PTR___this_module_00107570);
            *(long *)(param_1 + 0x498) = lVar3;
            if (lVar3 != 0) {
              lVar3 = debugfs_create_file("registers",0x124,*(undefined8 *)(param_1 + 0x488),param_1
                                          ,&PTR___this_module_00107660);
              *(long *)(param_1 + 0x4a0) = lVar3;
              if (lVar3 != 0) goto LAB_00104f90;
              debugfs_remove(*(undefined8 *)(param_1 + 0x498));
            }
            debugfs_remove(*(undefined8 *)(param_1 + 0x490));
          }
          debugfs_remove(*(undefined8 *)(param_1 + 0x488));
        }
        *(undefined8 *)(param_1 + 0x488) = 0;
        *(undefined8 *)(param_1 + 0x490) = 0;
        *(undefined8 *)(param_1 + 0x498) = 0;
        goto LAB_00104f90;
      }
      dma_pool_destroy(*(undefined8 *)(param_1 + 0x140));
    }
    FUN_00104cf0(plVar5);
    uVar4 = 0xfffffff4;
  }
  else {
LAB_00104f90:
    uVar4 = 0;
  }
  return uVar4;
}

