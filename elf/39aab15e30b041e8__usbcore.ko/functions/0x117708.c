// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: FUN_00117708
// address: 0x117708
// body: available
// range: 0x117708-0x11775b inclusive
// range: 0x117760-0x1178af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00117708(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  void *__s;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  size_t __n;
  long lVar9;
  long local_8;
  
  _mcount();
  lVar9 = *(long *)(param_1 + 200);
  __n = param_2[1] - *param_2;
  uVar4 = FUN_00116740(__n + 0x40);
  if ((int)uVar4 == 0) {
    plVar5 = (long *)kmem_cache_alloc_trace(___unregister_chrdev,0x24080c0,0x40);
    if (plVar5 != (long *)0x0) {
      __s = (void *)usb_alloc_coherent(*(undefined8 *)(lVar9 + 0x10),__n,0x24202c0,&local_8);
      if (__s != (void *)0x0) {
        memset(__s,0,__n);
        *plVar5 = (long)plVar5;
        lVar6 = *param_2;
        plVar5[1] = (long)plVar5;
        *(undefined4 *)(plVar5 + 2) = 1;
        *(int *)(plVar5 + 3) = (int)__n;
        plVar5[4] = (long)__s;
        plVar5[5] = local_8;
        plVar5[6] = lVar6;
        plVar5[7] = lVar9;
        if (((ulong)__s >> 0x26 & 1) == 0) {
          uVar7 = (long)__s - _kimage_voffset;
        }
        else {
          uVar7 = ((ulong)__s & 0x3fffffffff) + _memstart_addr;
        }
        iVar3 = remap_pfn_range(param_2,lVar6,uVar7 >> 0xc,__n,param_2[9]);
        if (iVar3 < 0) {
          FUN_00117170(plVar5,plVar5 + 2);
          return 0xfffffff5;
        }
        param_2[0x15] = (long)plVar5;
        param_2[10] = param_2[10] | 0x4044000;
        param_2[0x12] = (long)&PTR_FUN_00127990;
        uVar4 = _raw_spin_lock_irqsave(lVar9 + 0x20);
        puVar8 = *(undefined8 **)(lVar9 + 0x50);
        *(long **)(lVar9 + 0x50) = plVar5;
        *plVar5 = lVar9 + 0x48;
        plVar5[1] = (long)puVar8;
        *puVar8 = plVar5;
        _raw_spin_unlock_irqrestore(lVar9 + 0x20,uVar4);
        return 0;
      }
      kfree(plVar5);
    }
    Hint_Prefetch(&DAT_00128898,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(&DAT_00128898,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_00128898 = DAT_00128898 - (__n + 0x40);
      }
    } while (cVar1 != '\0');
    uVar4 = 0xfffffff4;
  }
  return uVar4;
}

