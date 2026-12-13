// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: kbase_mem_alias
// address: 0x11a138
// body: available
// range: 0x11a138-0x11a2d3 inclusive
// range: 0x11a2d8-0x11a2fb inclusive
// range: 0x11a300-0x11a4b3 inclusive
// range: 0x11a4b8-0x11a503 inclusive
// range: 0x11a508-0x11a51f inclusive
// range: 0x11a524-0x11a5c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long kbase_mem_alias(long param_1,ulong *param_2,ulong param_3,long param_4,ulong *param_5,
                    ulong *param_6)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  _mcount();
  uVar11 = *param_2;
  *param_2 = uVar11 & 0x8c0d;
  if ((uVar11 & 0xc) == 0) {
    dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
             "kbase_mem_alias called with bad flags (%llx)");
    return 0;
  }
  if ((param_3 != 0 && param_4 != 0) && (uVar10 = param_3 * param_4, uVar10 < 0x10000000000000)) {
    *param_6 = uVar10;
    if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
      *param_2 = *param_2 | 0x4000;
      lVar5 = kbase_alloc_free_region(param_1 + 0x128,0,*param_6,0);
    }
    else {
      lVar5 = kbase_alloc_free_region(param_1 + 0x130,0,uVar10,0x800);
    }
    if (lVar5 != 0) {
      piVar6 = (int *)kmem_cache_alloc_trace(_DAT_00157788,0x24080c0,0x98);
      if (piVar6 == (int *)0x0) {
        *(undefined8 *)(lVar5 + 0x60) = 0xfffffffffffffff4;
      }
      else {
        *piVar6 = 1;
        piVar6[1] = 0;
        *(int **)(piVar6 + 6) = piVar6 + 6;
        piVar6[2] = 0;
        piVar6[3] = 0;
        *(int **)(piVar6 + 4) = piVar6 + 0x26;
        *(int **)(piVar6 + 8) = piVar6 + 6;
        *(undefined1 *)((long)piVar6 + 0x59) = 0;
        piVar6[0x12] = 3;
        *(int **)(lVar5 + 0x60) = piVar6;
        if (piVar6 < (int *)0xfffffffffffff001) {
          Hint_Prefetch(piVar6,2,0,1);
          do {
            iVar4 = *piVar6;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar2) {
              *piVar6 = iVar4 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          DataMemoryBarrier(2,3);
          if ((iVar4 + 1 < 2) && (DAT_00156921 == '\0')) {
            DAT_00156921 = 1;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11a504);
            (*pcVar3)();
          }
          *(int **)(lVar5 + 0x58) = piVar6;
          iVar4 = kbase_update_region_flags(param_1,lVar5,*param_2);
          if (iVar4 == 0) {
            *(long *)(*(long *)(lVar5 + 0x60) + 0x68) = param_4;
            *(ulong *)(*(long *)(lVar5 + 0x60) + 0x60) = param_3;
            lVar12 = *(long *)(lVar5 + 0x60);
            uVar7 = vzalloc(param_4 * 0x18);
            *(undefined8 *)(lVar12 + 0x70) = uVar7;
            if (*(long *)(*(long *)(lVar5 + 0x60) + 0x70) != 0) {
              lVar12 = 0;
              kbase_gpu_vm_lock(param_1);
              do {
                uVar10 = *param_5;
                lVar13 = lVar12 * 0x18;
                if (uVar10 < 0x80000) {
                  if ((uVar10 != 0x4000) || (uVar10 = param_5[2], param_3 < uVar10 || uVar10 == 0))
                  goto LAB_0011a4e4;
                  *(ulong *)(*(long *)(*(long *)(lVar5 + 0x60) + 0x70) + lVar13 + 0x10) = uVar10;
                }
                else {
                  lVar8 = kbase_region_tracker_find_region_base_address
                                    (param_1,uVar10 & 0xfffffffffffff000);
                  if (lVar8 == 0) goto LAB_0011a4e4;
                  uVar10 = *(ulong *)(lVar8 + 0x48);
                  uVar9 = (uint)uVar10;
                  if ((((((uVar9 >> 0x1a & 1) != 0) || ((uVar10 & 1) != 0)) ||
                       ((uVar9 >> 0x14 & 1) != 0)) ||
                      (((uVar9 >> 5 & 1) == 0 ||
                       (piVar6 = *(int **)(lVar8 + 0x60), piVar6 == (int *)0x0)))) ||
                     ((piVar6[0x12] != 0 ||
                      (((uint)((uVar11 & 0x8400) != 0) != ((uint)(uVar10 >> 10) & 1) ||
                       (uVar10 = param_5[2], uVar10 == 0 || param_3 < uVar10))))))
                  goto LAB_0011a4e4;
                  if ((*(ulong *)(piVar6 + 2) < param_5[1]) ||
                     (*(ulong *)(piVar6 + 2) < uVar10 + param_5[1])) goto LAB_0011a4e4;
                  lVar8 = *(long *)(*(long *)(lVar5 + 0x60) + 0x70);
                  Hint_Prefetch(piVar6,2,0,1);
                  do {
                    iVar4 = *piVar6;
                    cVar1 = '\x01';
                    bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                    if (bVar2) {
                      *piVar6 = iVar4 + 1;
                      cVar1 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar1 != '\0');
                  DataMemoryBarrier(2,3);
                  if ((iVar4 + 1 < 2) && (DAT_00156921 == '\0')) {
                    DAT_00156921 = 1;
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11a520);
                    (*pcVar3)();
                  }
                  *(int **)(lVar8 + lVar12 * 0x18) = piVar6;
                  *(ulong *)(*(long *)(*(long *)(lVar5 + 0x60) + 0x70) + lVar13 + 0x10) = param_5[2]
                  ;
                  *(ulong *)(*(long *)(*(long *)(lVar5 + 0x60) + 0x70) + lVar13 + 8) = param_5[1];
                }
                lVar12 = lVar12 + 1;
                param_5 = param_5 + 3;
              } while (param_4 != lVar12);
              if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
                uVar11 = *(ulong *)(param_1 + 0x140);
                if (uVar11 != 0) {
                  uVar10 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
                  uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
                  uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
                  uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
                  uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10
                  ;
                  uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
                  lVar13 = (long)(int)uVar10;
                  lVar12 = param_1 + lVar13 * 8;
                  *(ulong *)(param_1 + 0x140) =
                       uVar11 & (1L << (uVar10 & 0x3f) ^ 0xffffffffffffffffU);
                  if (*(long *)(lVar12 + 0x148) != 0) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11a5c4);
                    (*pcVar3)();
                  }
                  *(long *)(lVar12 + 0x148) = lVar5;
                  lVar12 = (lVar13 + 0x40) * 0x1000;
LAB_0011a568:
                  *(ulong *)(lVar5 + 0x48) = *(ulong *)(lVar5 + 0x48) & 0xffffffffffffffbe;
                  kbase_gpu_vm_unlock(param_1);
                  return lVar12;
                }
                dev_err(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
                        "No cookies available for allocation!");
              }
              else {
                iVar4 = kbase_gpu_mmap(param_1,lVar5,0,*param_6,1);
                if (iVar4 == 0) {
                  lVar12 = *(long *)(lVar5 + 0x30) << 0xc;
                  goto LAB_0011a568;
                }
                dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
                         "Failed to map memory on GPU");
              }
LAB_0011a4e4:
              kbase_gpu_vm_unlock(param_1);
            }
          }
          piVar6 = *(int **)(lVar5 + 0x58);
          Hint_Prefetch(piVar6,2,0,1);
          do {
            iVar4 = *piVar6;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar2) {
              *piVar6 = iVar4 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar4 + -1 == 0) {
            kbase_mem_kref_free();
          }
          piVar6 = *(int **)(lVar5 + 0x60);
          Hint_Prefetch(piVar6,2,0,1);
          do {
            iVar4 = *piVar6;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar2) {
              *piVar6 = iVar4 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar4 + -1 == 0) {
            kbase_mem_kref_free();
          }
        }
      }
      kfree(lVar5);
      return 0;
    }
  }
  return 0;
}

