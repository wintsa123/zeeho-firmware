// 功能：功能未能确认；可见对 _mcount、kbase_check_alloc_flags 的调用。
// rea decompile_all
// name: kbase_mem_alloc
// address: 0x11c920
// body: available
// range: 0x11c920-0x11cb63 inclusive
// range: 0x11cb68-0x11cc9b inclusive
// range: 0x11cca0-0x11ccdb inclusive
// range: 0x11cce0-0x11cdb3 inclusive
// range: 0x11cdb8-0x11cdd3 inclusive
// range: 0x11cdd8-0x11cebf inclusive
// range: 0x11cec8-0x11cf13 inclusive
// range: 0x11cf18-0x11cf1b inclusive
// range: 0x11cf20-0x11cf4b inclusive
// range: 0x11cf50-0x11cfd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011cb7c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long kbase_mem_alloc(long param_1,ulong param_2,ulong param_3,undefined8 param_4,ulong *param_5,
                    long *param_6)

{
  bool bVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined4 *puVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  
  _mcount();
  uVar14 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x20);
  *param_6 = 0;
  cVar4 = kbase_check_alloc_flags(*param_5);
  if (cVar4 == '\0') {
    dev_warn(uVar14,"kbase_mem_alloc called with bad flags (%llx)",*param_5);
    return 0;
  }
  if ((*(uint *)(param_1 + 0xd8) >> 5 & 1) == 0) {
    uVar11 = *param_5;
  }
  else {
    uVar11 = *param_5 & 0xffff7bff;
    *param_5 = uVar11;
  }
  if ((uVar11 & 0x208000) == 0x208000) {
    uVar11 = uVar11 & 0xffff7fff;
    *param_5 = uVar11;
LAB_0011c9d8:
    if ((((uint)uVar11 >> 10 & 1) != 0) && (1 < *(uint *)(*(long *)(param_1 + 8) + 0x2f5c))) {
      uVar11 = uVar11 & 0xfffffbff;
      *param_5 = uVar11;
    }
  }
  else {
    if (((uint)uVar11 >> 0xf & 1) == 0) goto LAB_0011c9d8;
    if (1 < *(uint *)(*(long *)(param_1 + 8) + 0x2f5c)) {
      dev_warn(uVar14,"kbase_mem_alloc call required coherent mem when unavailable");
      return 0;
    }
  }
  iVar5 = kbase_check_alloc_sizes(param_1,uVar11,param_2,param_3,param_4);
  if (iVar5 != 0) {
    return 0;
  }
  if (((uint)*param_5 >> 0xd & 1) == 0) {
    if ((((uint)*param_5 >> 4 & 1) == 0) || (cVar4 = kbase_has_exec_va_zone(param_1), cVar4 == '\0')
       ) {
      lVar7 = param_1 + 0x130;
      uVar13 = 0x800;
    }
    else {
      lVar7 = param_1 + 0x138;
      uVar13 = 0x1000;
    }
  }
  else {
    lVar7 = param_1 + 0x128;
    uVar13 = 0;
  }
  lVar7 = kbase_alloc_free_region(lVar7,0,param_2,uVar13);
  if (lVar7 == 0) {
    dev_err(uVar14,"Failed to allocate free region");
    return 0;
  }
  iVar5 = kbase_update_region_flags(param_1,lVar7,*param_5);
  if (iVar5 != 0) goto LAB_0011ccb4;
  if (*(ulong *)(lVar7 + 0x38) < 0x1fffffffffffffed) {
    uVar15 = *param_5;
    uVar11 = (*(ulong *)(lVar7 + 0x38) + 0x13) * 8;
    if (uVar11 < 0x1001) {
      puVar8 = (undefined4 *)__kmalloc(uVar11,0x24080c0);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0011cca0;
      *(undefined8 *)(puVar8 + 0x1a) = 1;
      kbasep_os_process_page_usage_update(param_1);
    }
    else {
      puVar8 = (undefined4 *)vzalloc(uVar11);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0011cca0;
      *(ulong *)(puVar8 + 0x1a) = uVar11 + 0xfff >> 0xc;
      kbasep_os_process_page_usage_update(param_1);
      *(byte *)(puVar8 + 0x16) = *(byte *)(puVar8 + 0x16) | 2;
    }
    *(undefined8 *)(puVar8 + 2) = 0;
    *(undefined4 **)(puVar8 + 4) = puVar8 + 0x26;
    bVar2 = (byte)(uVar15 >> 0x16) & 0xf;
    *puVar8 = 1;
    puVar8[1] = 0;
    *(undefined4 **)(puVar8 + 6) = puVar8 + 6;
    *(undefined4 **)(puVar8 + 8) = puVar8 + 6;
    *(byte *)((long)puVar8 + 0x59) = bVar2;
    puVar8[0x12] = 0;
    *(undefined4 **)(lVar7 + 0x58) = puVar8;
    if (puVar8 < (undefined4 *)0xfffffffffffff001) {
      *(long *)(puVar8 + 0x18) = param_1;
      if (((*(uint *)(param_1 + 0xd8) >> 5 & 1) == 0) ||
         (((uint)*(undefined8 *)(lVar7 + 0x48) >> 4 & 1) == 0)) {
        piVar9 = *(int **)(lVar7 + 0x58);
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar5 = *piVar9;
          cVar4 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar1) {
            *piVar9 = iVar5 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if ((iVar5 + 1 < 2) && (DAT_00156921 == '\0')) {
          DAT_00156921 = 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11cec0);
          (*pcVar3)();
        }
        *(int **)(lVar7 + 0x60) = piVar9;
LAB_0011cba8:
        mutex_lock(param_1 + 0x20850);
        lVar12 = *(long *)(lVar7 + 0x58);
        *(long *)(lVar12 + 0x28) = lVar12 + 0x28;
        *(long *)(lVar12 + 0x30) = lVar12 + 0x28;
        lVar12 = *(long *)(lVar7 + 0x60);
        *(long *)(lVar12 + 0x28) = lVar12 + 0x28;
        *(long *)(lVar12 + 0x30) = lVar12 + 0x28;
        mutex_unlock(param_1 + 0x20850);
        *(ulong *)(lVar7 + 0x48) = *(ulong *)(lVar7 + 0x48) & 0xfffffffffffffffe;
LAB_0011cbec:
        if ((*param_5 & 0x100200) == 0) {
          param_4 = 0;
        }
        *(undefined8 *)(lVar7 + 0x50) = param_4;
        iVar5 = kbase_alloc_phy_pages(lVar7,param_2,param_3);
        if (iVar5 == 0) {
          *(ulong *)(lVar7 + 0x40) = param_3;
          kbase_gpu_vm_lock(param_1);
          if (((uint)*(undefined8 *)(lVar7 + 0x48) >> 0x19 & 1) == 0) {
            uVar6 = (uint)*param_5;
joined_r0x0011cd84:
            if ((uVar6 >> 0xd & 1) == 0) {
              iVar5 = kbase_gpu_mmap(param_1,lVar7,0,param_2,1);
              if (iVar5 == 0) {
                *param_6 = *(long *)(lVar7 + 0x30) << 0xc;
                goto LAB_0011cc74;
              }
              dev_warn(uVar14,"Failed to map memory on GPU");
              kbase_gpu_vm_unlock(param_1);
            }
            else {
              uVar11 = *(ulong *)(param_1 + 0x140);
              if (uVar11 != 0) {
                uVar15 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
                uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
                uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
                uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
                uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20);
                lVar10 = (long)(int)uVar15;
                lVar12 = param_1 + lVar10 * 8;
                *(ulong *)(param_1 + 0x140) = uVar11 & (1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU)
                ;
                if (*(long *)(lVar12 + 0x148) != 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11cf1c);
                  (*pcVar3)();
                }
                *(long *)(lVar12 + 0x148) = lVar7;
                *param_6 = (lVar10 + 0x40) * 0x1000;
LAB_0011cc74:
                kbase_gpu_vm_unlock(param_1);
                return lVar7;
              }
              dev_err(uVar14,"No cookies available for allocation!");
              kbase_gpu_vm_unlock(param_1);
            }
          }
          else {
            if (((param_2 == param_3) && (*(long *)(*(long *)(lVar7 + 0x58) + 0x50) == 0)) &&
               (*(int *)(*(long *)(lVar7 + 0x58) + 0x48) == 0)) {
              if (0x100U - (long)*(int *)(param_1 + 0x1ec60) < param_2) {
                dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
                         "Request for %llu more pages mem needing a permanent mapping would breach limit %lu, currently at %d pages"
                         ,param_2,0x100,*(undefined4 *)(param_1 + 0x1ec60));
              }
              else {
                lVar12 = kmem_cache_alloc_trace(_DAT_00157780,0x24080c0,0x40);
                if (lVar12 != 0) {
                  iVar5 = FUN_0011bde0(param_1,lVar7,0,param_2 << 0xc,lVar12);
                  if (-1 < iVar5) {
                    piVar9 = (int *)(param_1 + 0x1ec60);
                    *(ulong *)(lVar7 + 0x48) = *(ulong *)(lVar7 + 0x48) & 0xffffffffffffffbf;
                    *(long *)(*(long *)(lVar7 + 0x58) + 0x50) = lVar12;
                    Hint_Prefetch(piVar9,2,0,1);
                    do {
                      cVar4 = '\x01';
                      bVar1 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                      if (bVar1) {
                        *piVar9 = *piVar9 + (int)param_2;
                        cVar4 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar4 != '\0');
                    uVar6 = (uint)*param_5;
                    goto joined_r0x0011cd84;
                  }
                  kfree(lVar12);
                }
              }
            }
            kbase_gpu_vm_unlock(param_1);
          }
        }
        else {
          dev_warn(uVar14,"Failed to allocate %lld pages (va_pages=%lld)",param_3,param_2);
        }
        piVar9 = *(int **)(lVar7 + 0x58);
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar5 = *piVar9;
          cVar4 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar1) {
            *piVar9 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          kbase_mem_kref_free();
        }
        piVar9 = *(int **)(lVar7 + 0x60);
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar5 = *piVar9;
          cVar4 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar1) {
            *piVar9 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          kbase_mem_kref_free();
        }
        goto LAB_0011ccb4;
      }
      if (*(ulong *)(lVar7 + 0x38) < 0x1fffffffffffffed) {
        uVar11 = (*(ulong *)(lVar7 + 0x38) + 0x13) * 8;
        if (uVar11 < 0x1001) {
          puVar8 = (undefined4 *)__kmalloc(uVar11,0x24080c0);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0011cb28;
          *(undefined8 *)(puVar8 + 0x1a) = 1;
          kbasep_os_process_page_usage_update(param_1);
        }
        else {
          puVar8 = (undefined4 *)vzalloc(uVar11);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0011cb28;
          *(ulong *)(puVar8 + 0x1a) = uVar11 + 0xfff >> 0xc;
          kbasep_os_process_page_usage_update(param_1);
          *(byte *)(puVar8 + 0x16) = *(byte *)(puVar8 + 0x16) | 2;
        }
        *(undefined8 *)(puVar8 + 2) = 0;
        *(undefined4 **)(puVar8 + 4) = puVar8 + 0x26;
        *puVar8 = 1;
        puVar8[1] = 0;
        *(undefined4 **)(puVar8 + 6) = puVar8 + 6;
        *(undefined4 **)(puVar8 + 8) = puVar8 + 6;
        *(byte *)((long)puVar8 + 0x59) = bVar2;
        puVar8[0x12] = 0;
        *(undefined4 **)(lVar7 + 0x60) = puVar8;
        if (puVar8 < (undefined4 *)0xfffffffffffff001) {
          *(long *)(puVar8 + 0x18) = param_1;
          goto LAB_0011cba8;
        }
      }
      else {
LAB_0011cb28:
        *(undefined8 *)(lVar7 + 0x60) = 0xfffffffffffffff4;
      }
      piVar9 = *(int **)(lVar7 + 0x58);
      Hint_Prefetch(piVar9,2,0,1);
      do {
        iVar5 = *piVar9;
        cVar4 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar1) {
          *piVar9 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar5 + -1 == 0) {
        kbase_mem_kref_free();
      }
    }
    else if ((int)puVar8 == 0) goto LAB_0011cbec;
  }
  else {
LAB_0011cca0:
    *(undefined8 *)(lVar7 + 0x58) = 0xfffffffffffffff4;
  }
  dev_err(uVar14,"Failed to prepare region");
LAB_0011ccb4:
  kfree(lVar7);
  return 0;
}

