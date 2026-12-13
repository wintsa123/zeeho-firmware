// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: kbase_context_mmap
// address: 0x11b568
// body: available
// range: 0x11b568-0x11b6bb inclusive
// range: 0x11b6c0-0x11ba5b inclusive
// range: 0x11ba64-0x11ba8f inclusive
// range: 0x11ba98-0x11bb1b inclusive
// range: 0x11bb20-0x11bb5b inclusive
// range: 0x11bb60-0x11bb77 inclusive
// range: 0x11bb7c-0x11bbb3 inclusive
// range: 0x11bbb8-0x11bc13 inclusive
// range: 0x11bc1c-0x11bc1f inclusive
// range: 0x11bc28-0x11bc43 inclusive
// range: 0x11bc4c-0x11bc53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_context_mmap(long param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  long local_8;
  
  _mcount();
  uVar6 = param_2[10];
  uVar14 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x20);
  uVar13 = (ulong)(param_2[1] - *param_2) >> 0xc;
  if ((uVar6 & 1) == 0) {
    uVar6 = uVar6 & 0xffffffffffffffef;
    param_2[10] = uVar6;
  }
  if (((uint)uVar6 >> 1 & 1) == 0) {
    param_2[10] = uVar6 & 0xffffffffffffffdf;
  }
  if ((uVar13 == 0) || (((uint)param_2[10] >> 3 & 1) == 0)) {
    iVar4 = -0x16;
    goto LAB_0011b60c;
  }
  kbase_gpu_vm_lock(param_1);
  if (param_2[0x13] == 3) {
    lVar7 = param_1 + 0x1fcd4;
    _raw_spin_lock(lVar7);
    if (*(long *)(param_1 + 0x1fcd8) == 0) {
      lVar8 = sp_el0;
      *(undefined8 *)(param_1 + 0x1fcd8) = *(undefined8 *)(lVar8 + 0x358);
      _raw_spin_unlock(lVar7);
      param_2[0x15] = param_1;
      param_2[0x12] = (long)&DAT_0013cf90;
      param_2[10] = param_2[10] & 0xffffffffffffff88U | 0x4064000;
      kbase_gpu_vm_unlock(param_1);
      return 0;
    }
    iVar4 = -0xe;
    _raw_spin_unlock(lVar7);
  }
  else {
    __rcu_read_lock();
    lVar7 = sp_el0;
    if (*(long *)(lVar7 + 0x358) == *(long *)(param_1 + 0x1fcd8)) {
      __rcu_read_unlock();
      uVar6 = param_2[0x13];
      if (uVar6 == 4) {
LAB_0011ba20:
        iVar4 = -0x16;
        kbase_gpu_vm_unlock(param_1);
        goto LAB_0011b60c;
      }
      if (uVar6 < 5) {
        if (uVar6 == 0) goto LAB_0011ba20;
        if (uVar6 != 1) goto LAB_0011b9c0;
        uVar6 = (ulong)(param_2[1] - *param_2) >> 0xc;
        lVar7 = kbase_mmu_dump(param_1,uVar6 & 0xffffffff);
        if (lVar7 == 0) goto LAB_0011ba98;
        uVar6 = uVar6 & 0xffffffff;
        lVar8 = kbase_alloc_free_region(param_1 + 0x128,0,uVar6,0);
        if (lVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11bc20);
          (*pcVar3)();
        }
        piVar9 = (int *)kmem_cache_alloc_trace(_DAT_00157788,0x24080c0,0x98);
        if (piVar9 == (int *)0x0) {
LAB_0011ba88:
          *(undefined8 *)(lVar8 + 0x58) = 0;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11ba90);
          (*pcVar3)();
        }
        *piVar9 = 1;
        piVar9[1] = 0;
        *(int **)(piVar9 + 6) = piVar9 + 6;
        piVar9[2] = 0;
        piVar9[3] = 0;
        *(int **)(piVar9 + 4) = piVar9 + 0x26;
        *(int **)(piVar9 + 8) = piVar9 + 6;
        *(undefined1 *)((long)piVar9 + 0x59) = 0;
        piVar9[0x12] = 4;
        *(int **)(lVar8 + 0x58) = piVar9;
        if ((int *)0xfffffffffffff000 < piVar9) goto LAB_0011ba88;
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar4 = *piVar9;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar2) {
            *piVar9 = iVar4 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if ((iVar4 + 1 < 2) && (DAT_00156921 == '\0')) {
          DAT_00156921 = 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11bb1c);
          (*pcVar3)();
        }
        *(int **)(lVar8 + 0x60) = piVar9;
        uVar15 = 1;
        *(ulong *)(lVar8 + 0x48) = *(ulong *)(lVar8 + 0x48) & 0xfffffffffffffffe | 0x10;
        iVar4 = kbase_add_va_region(param_1,lVar8,*param_2,uVar6,1);
        if (iVar4 != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11bbb4);
          (*pcVar3)();
        }
LAB_0011b7d0:
        plVar10 = (long *)kmem_cache_alloc_trace(_DAT_00157780,0x24080c0,0x30);
        if (plVar10 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11bc44);
          (*pcVar3)();
        }
        param_2[0x15] = (long)plVar10;
        param_2[10] = param_2[10] | 0x4064000;
        param_2[0x12] = (long)&kbase_vm_ops;
        if (*(int *)(*(long *)(lVar8 + 0x58) + 0x48) == 3 && uVar13 != 0) {
          local_8 = param_2[0x13] - *(long *)(lVar8 + 0x30);
          lVar12 = FUN_00119300(*(undefined8 *)(lVar8 + 0x38),lVar8 + 0x58,&local_8,uVar13);
          if (lVar12 != 0) goto LAB_0011b824;
          iVar4 = -0x16;
          kfree(plVar10);
          if (param_2[0x13] != 1) goto LAB_0011b604;
        }
        else {
LAB_0011b824:
          if ((((uint)*(ulong *)(lVar8 + 0x48) >> 4 & 1) == 0) &&
             ((*(ulong *)(lVar8 + 0x48) & 0x4002) != 0)) {
            if (lVar7 != 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11bbe4);
              (*pcVar3)();
            }
            param_2[9] = param_2[9] & 0xff9fffffffffffe3U | 0x6000000000000c;
LAB_0011b85c:
            param_2[10] = param_2[10] | 0x400;
          }
          else {
            if (lVar7 == 0) goto LAB_0011b85c;
            param_2[10] = param_2[10] | 0x10000000;
            iVar4 = remap_vmalloc_range(param_2,lVar7,0);
            if (iVar4 != 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11ba5c);
              (*pcVar3)();
            }
          }
          if (*(int *)(lVar8 + 0x7c) == 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11bb5c);
            (*pcVar3)();
          }
          *(int *)(lVar8 + 0x7c) = *(int *)(lVar8 + 0x7c) + 1;
          plVar10[3] = param_1;
          plVar10[4] = lVar8;
          *(undefined4 *)((long)plVar10 + 0x2c) = uVar15;
          piVar9 = *(int **)(lVar8 + 0x58);
          Hint_Prefetch(piVar9,2,0,1);
          do {
            iVar4 = *piVar9;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar2) {
              *piVar9 = iVar4 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          DataMemoryBarrier(2,3);
          if ((iVar4 + 1 < 2) && (DAT_00156921 == '\0')) {
            DAT_00156921 = 1;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11bb78);
            (*pcVar3)();
          }
          plVar10[2] = (long)piVar9;
          *(undefined4 *)(plVar10 + 5) = 1;
          if (((uint)*(undefined8 *)(lVar8 + 0x48) >> 4 & 1) != 0) {
            *(byte *)(piVar9 + 0x16) = *(byte *)(piVar9 + 0x16) | 1;
            piVar9 = (int *)plVar10[2];
          }
          lVar8 = *(long *)(piVar9 + 6);
          *(long **)(lVar8 + 8) = plVar10;
          *plVar10 = lVar8;
          plVar10[1] = (long)(piVar9 + 6);
          *(long **)(piVar9 + 6) = plVar10;
          if (param_2[0x13] != 1) {
            kbase_gpu_vm_unlock(param_1);
            return 0;
          }
          iVar4 = 0;
        }
        vfree(lVar7);
      }
      else {
        if (uVar6 - 0x40 < 0x40) {
          uVar6 = (ulong)((int)uVar6 - 0x40);
          lVar7 = param_1 + uVar6 * 8;
          lVar8 = *(long *)(lVar7 + 0x148);
          if ((lVar8 != 0) &&
             ((uVar5 = (uint)*(undefined8 *)(lVar8 + 0x48), (uVar5 >> 3 & 1) == 0 ||
              (uVar13 == *(ulong *)(lVar8 + 0x38))))) {
            if ((((param_2[10] & 1U) == 0) || ((uVar5 >> 0xe & 1) != 0)) &&
               ((((uint)param_2[10] >> 1 & 1) == 0 || ((uVar5 >> 1 & 1) != 0)))) {
              if (*(long *)(lVar8 + 0x58) == 0) {
                uVar13 = 0;
              }
              else {
                uVar13 = *(ulong *)(*(long *)(lVar8 + 0x58) + 8);
              }
              iVar4 = kbase_gpu_mmap(param_1,lVar8,*param_2,*(undefined8 *)(lVar8 + 0x38),1);
              if (iVar4 != 0) {
                dev_err(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),"%s:%d\n",
                        "/home/build-jenkins/workspace/build-soc/soc/kernel/linux-4.9/modules/gpu/mali-bifrost/driver/drivers/gpu/arm/midgard/mali_kbase_mem_linux.c"
                        ,0x9c5);
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11bc14);
                (*pcVar3)();
              }
              *(undefined8 *)(lVar7 + 0x148) = 0;
              uVar15 = 1;
              lVar7 = 0;
              *(ulong *)(param_1 + 0x140) = *(ulong *)(param_1 + 0x140) | 1L << (uVar6 & 0x3f);
              param_2[0x13] = *(long *)(lVar8 + 0x30);
              goto LAB_0011b7d0;
            }
            iVar4 = -1;
            dev_err(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),"%s:%d inconsistent VM flags\n",
                    "/home/build-jenkins/workspace/build-soc/soc/kernel/linux-4.9/modules/gpu/mali-bifrost/driver/drivers/gpu/arm/midgard/mali_kbase_mem_linux.c"
                    ,0x9bc);
            goto LAB_0011b604;
          }
          goto LAB_0011ba98;
        }
LAB_0011b9c0:
        lVar8 = kbase_region_tracker_find_region_enclosing_address(param_1,uVar6 << 0xc);
        if (lVar8 == 0) {
LAB_0011baa0:
          iVar4 = -0xc;
          kbase_gpu_vm_unlock(param_1);
          goto LAB_0011b60c;
        }
        uVar5 = (uint)*(ulong *)(lVar8 + 0x48);
        if ((uVar5 >> 0x1a & 1) != 0) goto LAB_0011baa0;
        if ((*(ulong *)(lVar8 + 0x48) & 1) != 0) {
LAB_0011ba98:
          iVar4 = -0xc;
          goto LAB_0011b604;
        }
        lVar7 = *(long *)(lVar8 + 0x30);
        lVar12 = param_2[0x13];
        if ((ulong)((lVar7 - lVar12) + *(long *)(lVar8 + 0x38)) < uVar13) goto LAB_0011ba98;
        if ((((param_2[10] & 1U) != 0) && ((uVar5 >> 0xe & 1) == 0)) ||
           ((((uint)param_2[10] >> 1 & 1) != 0 && ((uVar5 >> 1 & 1) == 0)))) {
          iVar4 = -1;
          dev_err(uVar14,"%s:%d inconsistent VM flags\n",
                  "/home/build-jenkins/workspace/build-soc/soc/kernel/linux-4.9/modules/gpu/mali-bifrost/driver/drivers/gpu/arm/midgard/mali_kbase_mem_linux.c"
                  ,0xa37);
          goto LAB_0011b604;
        }
        lVar11 = *(long *)(lVar8 + 0x58);
        if (*(int *)(lVar11 + 0x48) != 1) {
          if (*(int *)(lVar11 + 0x48) == 3) {
            uVar6 = *(ulong *)(*(long *)(lVar8 + 0x60) + 0x60);
            if (uVar6 < uVar13 || uVar6 == 0) {
              iVar4 = -0x16;
              dev_warn(uVar14,"mmap aliased: invalid params!\n");
              goto LAB_0011b604;
            }
          }
          else {
            uVar6 = *(ulong *)(lVar11 + 8);
            if (uVar6 < uVar13 + (lVar12 - lVar7)) {
              if ((ulong)(lVar12 - lVar7) < uVar6) {
                uVar13 = (lVar7 - lVar12) + uVar6;
                lVar7 = 0;
                uVar15 = 0;
              }
              else {
                uVar13 = 0;
                lVar7 = 0;
                uVar15 = 0;
              }
              goto LAB_0011b7d0;
            }
          }
          lVar7 = 0;
          uVar15 = 0;
          goto LAB_0011b7d0;
        }
        if (lVar7 != lVar12) {
          iVar4 = -0x16;
          dev_warn(uVar14,
                   "%s:%d attempt to do a partial map in a dma_buf: non-zero offset to dma_buf mapping!\n"
                   ,
                   "/home/build-jenkins/workspace/build-soc/soc/kernel/linux-4.9/modules/gpu/mali-bifrost/driver/drivers/gpu/arm/midgard/mali_kbase_mem_linux.c"
                   ,0xa40);
          goto LAB_0011b604;
        }
        iVar4 = dma_buf_mmap(*(undefined8 *)(lVar11 + 0x60),param_2,0);
      }
      kbase_gpu_vm_unlock(param_1);
      if (iVar4 == 0) {
        return 0;
      }
      goto LAB_0011b60c;
    }
    iVar4 = -0x16;
    __rcu_read_unlock();
  }
LAB_0011b604:
  kbase_gpu_vm_unlock(param_1);
LAB_0011b60c:
  dev_err(uVar14,"mmap failed %d\n",iVar4);
  return iVar4;
}

