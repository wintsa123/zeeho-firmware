// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: FUN_001174d8
// address: 0x1174d8
// body: available
// range: 0x1174d8-0x1175db inclusive
// range: 0x1175e0-0x1176cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001174d8(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  int *piVar7;
  undefined8 *puVar8;
  long lVar9;
  
  _mcount();
  plVar5 = (long *)kmem_cache_alloc_trace(_DAT_00129658,0x24080c0,0xb0);
  if (plVar5 == (long *)0x0) {
    iVar4 = -0xc;
  }
  else {
    mutex_lock(&usbfs_mutex);
    if ((*(uint *)(param_1 + 0x44) >> 0x14 == 0xbd) &&
       (lVar6 = bus_find_device(&usb_bus_type,0,*(uint *)(param_1 + 0x44),FUN_001168f0), lVar6 != 0)
       ) {
      lVar9 = lVar6 + -0x98;
      mutex_unlock(&usbfs_mutex);
      if (lVar9 == 0) {
        iVar4 = -0x13;
      }
      else {
        lVar1 = lVar6 + 0x60;
        mutex_lock(lVar1);
        if (*(int *)(lVar6 + -0x80) == 0) {
          iVar4 = -0x13;
        }
        else {
          iVar4 = usb_autoresume_device(lVar9);
          if (iVar4 == 0) {
            *plVar5 = (long)plVar5;
            plVar5[5] = (long)(plVar5 + 5);
            plVar5[0x15] = 0xffffffff;
            *(undefined2 *)(plVar5 + 4) = 0;
            *(undefined2 *)((long)plVar5 + 0x22) = 0;
            plVar5[1] = (long)plVar5;
            plVar5[2] = lVar9;
            plVar5[3] = param_2;
            plVar5[6] = (long)(plVar5 + 5);
            plVar5[7] = (long)(plVar5 + 7);
            plVar5[8] = (long)(plVar5 + 7);
            plVar5[9] = (long)(plVar5 + 9);
            plVar5[10] = (long)(plVar5 + 9);
            __init_waitqueue_head(plVar5 + 0xb,"&ps->wait",&DAT_001288a0);
            lVar9 = sp_el0;
            piVar7 = *(int **)(lVar9 + 0x478);
            if (piVar7 != (int *)0x0) {
              Hint_Prefetch(piVar7,2,0,1);
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
                if (bVar3) {
                  *piVar7 = *piVar7 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
            }
            plVar5[0xf] = (long)piVar7;
            lVar9 = sp_el0;
            piVar7 = *(int **)(lVar9 + 0x5c0);
            Hint_Prefetch(piVar7,2,0,1);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = *piVar7 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            plVar5[0x10] = (long)piVar7;
            *(undefined4 *)(plVar5 + 0x13) = 0;
            DataMemoryBarrier(2,2);
            puVar8 = *(undefined8 **)(lVar6 + 0x418);
            *(long **)(lVar6 + 0x418) = plVar5;
            *plVar5 = lVar6 + 0x410;
            plVar5[1] = (long)puVar8;
            *puVar8 = plVar5;
            *(long **)(param_2 + 200) = plVar5;
            mutex_unlock(lVar1);
            if (DAT_001288a0 == '\0') {
              return 0;
            }
            _dev_info(lVar6,"opened by process %d: %s\n",*(undefined4 *)(lVar9 + 0x408),
                      lVar9 + 0x5c8);
            return 0;
          }
        }
        mutex_unlock(lVar1);
        usb_put_dev(lVar9);
      }
    }
    else {
      iVar4 = -0x13;
      mutex_unlock(&usbfs_mutex);
    }
  }
  kfree(plVar5);
  return iVar4;
}

