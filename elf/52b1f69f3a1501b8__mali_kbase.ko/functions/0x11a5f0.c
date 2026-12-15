// 功能：功能未能确认；可见对 _mcount、kbase_check_import_flags 的调用。
// rea decompile_all
// name: kbase_mem_import
// address: 0x11a5f0
// body: available
// range: 0x11a5f0-0x11a6b3 inclusive
// range: 0x11a6b8-0x11ab33 inclusive
// range: 0x11ab38-0x11ab5b inclusive
// range: 0x11ab60-0x11ade3 inclusive
// range: 0x11ade8-0x11ae1b inclusive
// range: 0x11ae20-0x11aeb3 inclusive
// range: 0x11aeb8-0x11af03 inclusive
// range: 0x11af08-0x11af1b inclusive
// range: 0x11af20-0x11af73 inclusive
// range: 0x11af78-0x11afdb inclusive
// range: 0x11afe0-0x11b02b inclusive
// range: 0x11b030-0x11b05b inclusive
// range: 0x11b060-0x11b073 inclusive
// range: 0x11b078-0x11b12b inclusive
// range: 0x11b130-0x11b14f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011ab74) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
kbase_mem_import(long param_1,int param_2,undefined4 *param_3,uint param_4,ulong *param_5,
                ulong *param_6,ulong *param_7)

{
  ulong uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined *puVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  uint local_10;
  undefined4 uStack_c;
  long *local_8;
  
  _mcount();
  if (((*(uint *)(param_1 + 0xd8) & 1) == 0) && ((*(uint *)(param_1 + 0xd8) >> 0xb & 1) != 0)) {
    uVar9 = *param_7 | 0x2000;
    *param_7 = uVar9;
  }
  else {
    uVar9 = *param_7;
  }
  cVar5 = kbase_check_import_flags(uVar9);
  if (cVar5 == '\0') {
    dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
             "kbase_mem_import called with bad flags (%llx)",*param_7);
    goto LAB_0011a688;
  }
  uVar9 = *param_7;
  if ((uVar9 & 0x208000) == 0x208000) {
    uVar9 = uVar9 & 0xffff7fff;
    *param_7 = uVar9;
LAB_0011a6b8:
    if ((((uint)uVar9 >> 10 & 1) != 0) && (1 < *(uint *)(*(long *)(param_1 + 8) + 0x2f5c))) {
      *param_7 = uVar9 & 0xfffffbff;
    }
  }
  else {
    if (((uint)uVar9 >> 0xf & 1) == 0) goto LAB_0011a6b8;
    if (1 < *(uint *)(*(long *)(param_1 + 8) + 0x2f5c)) {
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
               "kbase_mem_import call required coherent mem when unavailable");
      goto LAB_0011a688;
    }
  }
  if (param_4 != 0 && param_2 != 2) {
    dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),"padding is only supported for UMM");
    goto LAB_0011a688;
  }
  if (param_2 == 2) {
    lVar10 = sp_el0;
    bVar4 = (undefined4 *)0xfffffffffffffffb < param_3;
    puVar2 = param_3 + 1;
    uVar9 = 0;
    if (!bVar4 || puVar2 == (undefined4 *)0x0) {
      uVar9 = *(ulong *)(lVar10 + 8);
    }
    if (bVar4) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4)) &&
        puVar2 != (undefined4 *)(uVar9 + !bVar4)) goto LAB_0011a688;
    if (((ulong)param_3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_3 = (undefined4 *)0x0;
    }
    if (((0xfffffffffffff < *param_6) ||
        (plVar17 = (long *)dma_buf_get(*param_3), plVar17 == (long *)0x0)) ||
       ((long *)0xfffffffffffff000 < plVar17)) goto LAB_0011a688;
    uVar9 = dma_buf_attach(plVar17,*(undefined8 *)(*(long *)(param_1 + 8) + 0x20));
    if ((uVar9 == 0) || (0xfffffffffffff000 < uVar9)) {
      dma_buf_put(plVar17);
      goto LAB_0011a688;
    }
    uVar11 = (ulong)param_4 + (*plVar17 + 0xfffU >> 0xc);
    *param_6 = uVar11;
    if (uVar11 != 0) {
      uVar11 = *param_7;
      uVar18 = uVar11 & 0xffffdfff;
      *param_7 = uVar18 | 0x1000;
      if ((*(uint *)(param_1 + 0xd8) & 1) == 1 && (uVar11 >> 0x12 & 1) == 0) {
        lVar10 = kbase_alloc_free_region(param_1 + 0x130,0,*param_6,0x800);
      }
      else {
        *param_7 = uVar18 | 0x5000;
        lVar10 = kbase_alloc_free_region(param_1 + 0x128,0,*param_6,0);
      }
      if (lVar10 != 0) {
        lVar13 = *(long *)(*(long *)(param_1 + 8) + 0x1668);
        pcVar3 = *(code **)(lVar13 + 0x10);
        if (pcVar3 == (code *)0x0) {
          uVar6 = 0;
        }
        else {
          local_10 = 0;
          local_8 = plVar17;
          uVar6 = (*pcVar3)(lVar13,&local_10);
        }
        if (*param_6 < 0x1fffffffffffffed) {
          uVar11 = (*param_6 + 0x13) * 8;
          if (uVar11 < 0x1001) {
            piVar12 = (int *)__kmalloc(uVar11,0x24080c0);
            if (piVar12 != (int *)0x0) goto LAB_0011accc;
          }
          else {
            piVar12 = (int *)vzalloc();
            if (piVar12 != (int *)0x0) {
              *(byte *)(piVar12 + 0x16) = *(byte *)(piVar12 + 0x16) | 2;
LAB_0011accc:
              *piVar12 = 1;
              piVar12[1] = 0;
              piVar12[2] = 0;
              piVar12[3] = 0;
              *(int **)(piVar12 + 4) = piVar12 + 0x26;
              *(int **)(piVar12 + 6) = piVar12 + 6;
              *(int **)(piVar12 + 8) = piVar12 + 6;
              *(undefined1 *)((long)piVar12 + 0x59) = uVar6;
              piVar12[0x12] = 1;
              *(int **)(lVar10 + 0x60) = piVar12;
              if (piVar12 < (int *)0xfffffffffffff001) {
                Hint_Prefetch(piVar12,2,0,1);
                do {
                  iVar7 = *piVar12;
                  cVar5 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                  if (bVar4) {
                    *piVar12 = iVar7 + 1;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                DataMemoryBarrier(2,3);
                if ((iVar7 + 1 < 2) && (DAT_00156921 == '\0')) {
                  DAT_00156921 = 1;
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11b12c);
                  (*pcVar3)();
                }
                *(int **)(lVar10 + 0x58) = piVar12;
                iVar7 = kbase_update_region_flags(param_1,lVar10,*param_7);
                if (iVar7 == 0) {
                  *(undefined8 *)(*(long *)(lVar10 + 0x60) + 8) = 0;
                  uVar11 = *(ulong *)(lVar10 + 0x48) & 0xffffffffffffffbe;
                  *(ulong *)(lVar10 + 0x48) = uVar11 | 8;
                  if (((uint)*param_7 >> 0x10 & 1) != 0) {
                    *(ulong *)(lVar10 + 0x48) = uVar11 | 0x80008;
                  }
                  if (param_4 != 0) {
                    *(ulong *)(lVar10 + 0x48) = *(ulong *)(lVar10 + 0x48) | 0x200000;
                  }
                  *(undefined4 *)(*(long *)(lVar10 + 0x60) + 0x48) = 1;
                  *(undefined8 *)(*(long *)(lVar10 + 0x60) + 0x78) = 0;
                  *(long **)(*(long *)(lVar10 + 0x60) + 0x60) = plVar17;
                  *(ulong *)(*(long *)(lVar10 + 0x60) + 0x68) = uVar9;
                  *(undefined4 *)(*(long *)(lVar10 + 0x60) + 0x70) = 0;
                  *(undefined8 *)(lVar10 + 0x50) = 0;
                  *(undefined4 *)(*(long *)(lVar10 + 0x60) + 0x70) = 1;
                  iVar7 = FUN_001195b0(lVar10);
                  if (iVar7 == 0) {
                    *param_7 = *param_7 | 0x4000000;
LAB_0011aaa0:
                    kbase_gpu_vm_lock(param_1);
                    if ((*param_7 & 0x6000) == 0) {
                      if (((uint)*param_7 >> 0x1a & 1) == 0) {
                        iVar7 = kbase_add_va_region(param_1,lVar10,0,*param_6,1);
                      }
                      else {
                        iVar7 = kbase_gpu_mmap(param_1,lVar10,0,*param_6,1);
                      }
                      if (iVar7 == 0) {
                        *param_5 = *(long *)(lVar10 + 0x30) << 0xc;
                        goto LAB_0011ab00;
                      }
                    }
                    else {
                      uVar9 = *(ulong *)(param_1 + 0x140);
                      if (uVar9 != 0) {
                        uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                                (uVar9 & 0x5555555555555555) << 1;
                        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 |
                                (uVar9 & 0x3333333333333333) << 2;
                        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4
                        ;
                        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
                        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 |
                                (uVar9 & 0xffff0000ffff) << 0x10;
                        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
                        *param_5 = uVar9;
                        *(ulong *)(param_1 + 0x140) =
                             *(ulong *)(param_1 + 0x140) &
                             (1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
                        lVar13 = param_1 + *param_5 * 8;
                        if (*(long *)(lVar13 + 0x148) != 0) {
                    /* WARNING: Does not return */
                          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11af04);
                          (*pcVar3)();
                        }
                        *(long *)(lVar13 + 0x148) = lVar10;
                        *param_5 = (*param_5 + 0x40) * 0x1000;
LAB_0011ab00:
                        *param_7 = *param_7 & 0x3ffffff;
                        kbase_gpu_vm_unlock(param_1);
                        return 0;
                      }
                    }
                    kbase_gpu_vm_unlock(param_1);
                    goto LAB_0011ae6c;
                  }
                  dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
                           "Failed to map dma-buf %pK on GPU: %d\n",plVar17,iVar7);
                }
                piVar12 = *(int **)(lVar10 + 0x60);
                Hint_Prefetch(piVar12,2,0,1);
                do {
                  iVar7 = *piVar12;
                  cVar5 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                  if (bVar4) {
                    *piVar12 = iVar7 + -1;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar7 + -1 == 0) {
                  kbase_mem_kref_free();
                }
                piVar12 = *(int **)(lVar10 + 0x58);
                Hint_Prefetch(piVar12,2,0,1);
                do {
                  iVar7 = *piVar12;
                  cVar5 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                  if (bVar4) {
                    *piVar12 = iVar7 + -1;
                    cVar5 = ExclusiveMonitorsStatus();
                  }
                } while (cVar5 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar7 + -1 == 0) {
                  kbase_mem_kref_free();
                }
              }
              goto LAB_0011add8;
            }
          }
        }
        goto LAB_0011add0;
      }
    }
    dma_buf_detach(plVar17,uVar9);
    dma_buf_put(plVar17);
    goto LAB_0011a688;
  }
  if (param_2 != 3) goto LAB_0011a688;
  lVar10 = sp_el0;
  bVar4 = (undefined4 *)0xffffffffffffffef < param_3;
  puVar2 = param_3 + 4;
  uVar9 = 0;
  if (!bVar4 || puVar2 == (undefined4 *)0x0) {
    uVar9 = *(ulong *)(lVar10 + 8);
  }
  if (bVar4) {
    puVar2 = (undefined4 *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar4)) &&
      puVar2 != (undefined4 *)(uVar9 + !bVar4)) goto LAB_0011a688;
  lVar10 = __arch_copy_from_user(&local_10,param_3,0x10);
  plVar17 = local_8;
  if (lVar10 != 0) goto LAB_0011a688;
  if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
    uVar9 = CONCAT44(uStack_c,local_10);
  }
  else {
    uVar9 = (ulong)local_10;
  }
  iVar7 = kbase_get_cache_line_alignment(*(undefined8 *)(param_1 + 8));
  if (((ulong)(iVar7 - 1) & (uVar9 | (ulong)plVar17)) != 0) {
    uVar11 = *param_7;
    if (((uint)uVar11 >> 0x15 & 1) != 0) {
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
               "User buffer is not cache line aligned and marked as GPU uncached\n");
      goto LAB_0011a688;
    }
    if ((uVar11 & 0x8400) == 0) {
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
               "User buffer is not cache line aligned and no coherency enabled\n");
      goto LAB_0011a688;
    }
    *param_7 = uVar11 | 0x8000;
  }
  uVar11 = ((long)plVar17 + uVar9 + 0xfff >> 0xc) - (uVar9 >> 0xc);
  *param_6 = uVar11;
  if (0xffffffffffffe < uVar11 - 1) goto LAB_0011a688;
  uVar11 = *param_7;
  uVar20 = 0x800;
  uVar18 = uVar11 & 0xffffdfff;
  *param_7 = uVar18;
  lVar10 = param_1 + 0x130;
  if ((uVar11 >> 0x12 & 1) != 0 || (*(uint *)(param_1 + 0xd8) & 1) != 1) {
    lVar10 = param_1 + 0x128;
    uVar20 = 0;
    *param_7 = uVar18 | 0x4000;
  }
  lVar10 = kbase_alloc_free_region(lVar10,0,*param_6,uVar20);
  if (lVar10 == 0) goto LAB_0011a688;
  uVar11 = *param_6;
  if (uVar11 < 0xffffffffffffff7) {
    uVar18 = uVar11 * 0x10 + 0x98;
    if (uVar18 < 0x1001) {
      piVar12 = (int *)__kmalloc(uVar18,0x24080c0);
      if (piVar12 != (int *)0x0) goto LAB_0011a80c;
      goto LAB_0011add0;
    }
    piVar12 = (int *)vzalloc();
    if (piVar12 == (int *)0x0) goto LAB_0011add0;
    *(byte *)(piVar12 + 0x16) = *(byte *)(piVar12 + 0x16) | 2;
LAB_0011a80c:
    *piVar12 = 1;
    piVar12[1] = 0;
    *(int **)(piVar12 + 6) = piVar12 + 6;
    piVar12[2] = 0;
    piVar12[3] = 0;
    *(int **)(piVar12 + 4) = piVar12 + 0x26;
    *(int **)(piVar12 + 8) = piVar12 + 6;
    *(undefined1 *)((long)piVar12 + 0x59) = 0;
    piVar12[0x12] = 2;
    *(int **)(piVar12 + 0x24) = piVar12 + 0x26 + uVar11 * 2;
    *(int **)(lVar10 + 0x60) = piVar12;
    if (piVar12 < (int *)0xfffffffffffff001) {
      Hint_Prefetch(piVar12,2,0,1);
      do {
        iVar7 = *piVar12;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar4) {
          *piVar12 = iVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar7 + 1 < 2) && (DAT_00156921 == '\0')) {
        DAT_00156921 = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11b074);
        (*pcVar3)();
      }
      *(int **)(lVar10 + 0x58) = piVar12;
      iVar7 = kbase_update_region_flags(param_1,lVar10,*param_7);
      if (iVar7 == 0) {
        lVar22 = *(long *)(lVar10 + 0x60);
        *(ulong *)(lVar10 + 0x48) = *(ulong *)(lVar10 + 0x48) & 0xffffffffffffffbe | 8;
        *(ulong *)(lVar22 + 0x60) = uVar9;
        *(long **)(lVar22 + 0x68) = plVar17;
        lVar13 = sp_el0;
        *(ulong *)(lVar22 + 0x70) = *param_6;
        *(undefined8 *)(lVar22 + 0x88) = *(undefined8 *)(lVar13 + 0x358);
        piVar12 = (int *)(*(long *)(lVar13 + 0x358) + 0x4c);
        Hint_Prefetch(piVar12,2,0,1);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar4) {
            *piVar12 = *piVar12 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((*(byte *)(*(long *)(lVar10 + 0x60) + 0x58) >> 1 & 1) == 0) {
          lVar13 = 0;
          if (*param_6 < 0x2000000000000000) {
            lVar13 = __kmalloc(*param_6 << 3,0x24000c0);
          }
          *(long *)(lVar22 + 0x78) = lVar13;
        }
        else {
          lVar13 = vmalloc(*param_6 << 3);
          *(long *)(lVar22 + 0x78) = lVar13;
        }
        if (lVar13 != 0) {
          if (((uint)*(undefined8 *)(lVar10 + 0x48) >> 10 & 1) == 0) {
            lVar13 = 0;
          }
          else {
            *param_7 = *param_7 | 0x4000000;
          }
          lVar14 = sp_el0;
          down_read(*(long *)(lVar14 + 0x358) + 0x68);
          uVar9 = get_user_pages(uVar9,*param_6,*(ulong *)(lVar10 + 0x48) >> 2 & 1,lVar13,0);
          up_read(*(long *)(lVar14 + 0x358) + 0x68);
          uVar11 = *param_6;
          if (uVar11 == uVar9) {
            *(undefined8 *)(*(long *)(lVar10 + 0x60) + 8) = 0;
            *(undefined8 *)(lVar10 + 0x50) = 0;
            if (lVar13 != 0) {
              uVar18 = 0;
              lVar21 = *(long *)(*(long *)(param_1 + 8) + 0x20);
              uVar19 = *(ulong *)(lVar22 + 0x60) & 0xfff;
              uVar23 = *(ulong *)(lVar22 + 0x68);
              lVar14 = *(long *)(*(long *)(lVar10 + 0x60) + 0x10);
              *(uint *)(lVar22 + 0x80) = *(uint *)(lVar22 + 0x80) | 0x80000000;
              if (0 < (long)uVar11) {
LAB_0011a9cc:
                uVar20 = *(undefined8 *)(lVar13 + uVar18 * 8);
                uVar1 = 0x1000 - uVar19;
                if (uVar23 < 0x1000 - uVar19) {
                  uVar1 = uVar23;
                }
                if (lVar21 == 0) {
                  lVar15 = (*_getrawmonotonic64)(0,uVar20,uVar19,uVar1,0,0);
                  pcVar3 = _dev_pm_opp_of_remove_table;
                  if (_dev_pm_opp_of_remove_table != (code *)0x0) goto LAB_0011aa28;
LAB_0011aee4:
                  uVar8 = (uint)(lVar15 == -1);
                }
                else {
                  puVar16 = *(undefined **)(lVar21 + 0x218);
                  if (*(undefined **)(lVar21 + 0x218) == (undefined *)0x0) {
                    puVar16 = &dummy_dma_ops;
                  }
                  lVar15 = (**(code **)(puVar16 + 0x20))(lVar21,uVar20,uVar19,uVar1,0,0);
                  puVar16 = *(undefined **)(lVar21 + 0x218);
                  if (puVar16 == (undefined *)0x0) {
                    puVar16 = &dummy_dma_ops;
                  }
                  pcVar3 = *(code **)(puVar16 + 0x70);
                  if (*(code **)(puVar16 + 0x70) == (code *)0x0) goto LAB_0011aee4;
LAB_0011aa28:
                  uVar8 = (*pcVar3)(lVar21,lVar15);
                }
                if (uVar8 == 0) goto code_r0x0011aa40;
                lVar21 = uVar18 - 1;
                lVar14 = lVar21 * 8;
                for (; lVar21 != -1; lVar21 = lVar21 + -1) {
                  lVar15 = *(long *)(*(long *)(param_1 + 8) + 0x20);
                  if (lVar15 == 0) {
                    puVar16 = &dummy_dma_ops;
                  }
                  else {
                    puVar16 = *(undefined **)(lVar15 + 0x218);
                    if (*(undefined **)(lVar15 + 0x218) == (undefined *)0x0) {
                      puVar16 = &dummy_dma_ops;
                    }
                  }
                  if (*(code **)(puVar16 + 0x28) != (code *)0x0) {
                    (**(code **)(puVar16 + 0x28))
                              (lVar15,*(undefined8 *)(*(long *)(lVar22 + 0x90) + lVar14),0x1000,0,0)
                    ;
                  }
                  lVar14 = lVar14 + -8;
                }
                goto LAB_0011af88;
              }
LAB_0011aa94:
              *(ulong *)(*(long *)(lVar10 + 0x60) + 8) = uVar11;
            }
            goto LAB_0011aaa0;
          }
          if ((lVar13 != 0) && (0 < (long)uVar9)) {
LAB_0011af88:
            lVar22 = 0;
            do {
              lVar14 = *(long *)(lVar13 + lVar22 * 8);
              uVar11 = *(ulong *)(lVar14 + 0x20);
              if ((uVar11 & 1) != 0) {
                lVar14 = uVar11 - 1;
              }
              piVar12 = (int *)(lVar14 + 0x1c);
              Hint_Prefetch(piVar12,2,0,1);
              do {
                iVar7 = *piVar12;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                if (bVar4) {
                  *piVar12 = iVar7 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar7 + -1 == 0) {
                __put_page();
              }
              lVar22 = lVar22 + 1;
            } while (lVar22 < (long)uVar9);
          }
        }
      }
LAB_0011ae6c:
      piVar12 = *(int **)(lVar10 + 0x58);
      Hint_Prefetch(piVar12,2,0,1);
      do {
        iVar7 = *piVar12;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar4) {
          *piVar12 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        kbase_mem_kref_free();
      }
      piVar12 = *(int **)(lVar10 + 0x60);
      Hint_Prefetch(piVar12,2,0,1);
      do {
        iVar7 = *piVar12;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar4) {
          *piVar12 = iVar7 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        kbase_mem_kref_free();
      }
    }
  }
  else {
LAB_0011add0:
    *(undefined8 *)(lVar10 + 0x60) = 0xfffffffffffffff4;
  }
LAB_0011add8:
  kfree(lVar10);
LAB_0011a688:
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  return 0xfffffff4;
code_r0x0011aa40:
  uVar23 = uVar23 - uVar1;
  *(long *)(*(long *)(lVar22 + 0x90) + uVar18 * 8) = lVar15;
  uVar19 = 0;
  *(long *)(lVar14 + uVar18 * 8) =
       (*(long *)(lVar13 + uVar18 * 8) + (_memstart_addr >> 0xc) * 0x40 + 0x4100000000 >> 6) << 0xc;
  uVar18 = uVar18 + 1;
  if (uVar9 == uVar18) goto LAB_0011aa94;
  goto LAB_0011a9cc;
}

