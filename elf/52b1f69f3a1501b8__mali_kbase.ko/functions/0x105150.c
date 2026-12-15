// 功能：功能未能确认；可见对 _mcount、kbase_add_va_region 的调用。
// rea decompile_all
// name: kbase_gpu_mmap
// address: 0x105150
// body: available
// range: 0x105150-0x10528b inclusive
// range: 0x105290-0x10530b inclusive
// range: 0x105310-0x1053f3 inclusive
// range: 0x1053f8-0x1054a3 inclusive
// range: 0x1054a8-0x1054c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_gpu_mmap(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong local_20;
  long local_8;
  
  _mcount();
  local_20 = 0x20000;
  if ((*(int *)(*(long *)(param_1 + 8) + 0x2f5c) == 1) &&
     (local_20 = 0x20000, (*(ulong *)(param_2 + 0x48) & 0x400) != 0)) {
    local_20 = 0x40000;
  }
  iVar7 = kbase_add_va_region(param_1,param_2,param_3,param_4,param_5);
  if (iVar7 != 0) {
    return iVar7;
  }
  lVar14 = *(long *)(param_2 + 0x60);
  uVar2 = *(undefined1 *)(lVar14 + 0x59);
  if (*(int *)(lVar14 + 0x48) == 3) {
    lVar12 = *(long *)(lVar14 + 0x60);
    if (*(long *)(lVar14 + 0x68) == 0) goto LAB_0010521c;
    lVar15 = 0;
    lVar10 = 0;
    uVar16 = 0;
    do {
      lVar8 = *(long *)(lVar14 + 0x70) + lVar10;
      lVar9 = *(long *)(*(long *)(lVar14 + 0x70) + lVar10);
      if (lVar9 == 0) {
        iVar7 = kbase_mmu_insert_single_page
                          (param_1,lVar15 + *(long *)(param_2 + 0x30),
                           *(undefined8 *)(param_1 + 0xe0),*(undefined8 *)(lVar8 + 0x10),
                           *(ulong *)(param_2 + 0x48) & 0xfffffffffff8ffff | local_20,uVar2);
        if (iVar7 != 0) goto LAB_00105294;
      }
      else {
        iVar7 = kbase_mmu_insert_pages
                          (*(undefined8 *)(param_1 + 8),param_1 + 0x20,
                           lVar15 + *(long *)(param_2 + 0x30),
                           *(long *)(lVar9 + 0x10) + *(long *)(lVar8 + 8) * 8,
                           *(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(param_2 + 0x48),
                           *(undefined4 *)(param_1 + 0x1fccc),uVar2);
        if (iVar7 != 0) goto LAB_00105294;
        lVar8 = *(long *)(*(long *)(lVar14 + 0x70) + lVar10);
        if (*(int *)(lVar8 + 0x48) == 0) {
          piVar1 = (int *)(lVar8 + 4);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
      }
      uVar16 = uVar16 + 1;
      lVar10 = lVar10 + 0x18;
      lVar15 = lVar15 + lVar12;
    } while (uVar16 < *(ulong *)(lVar14 + 0x68));
  }
  else {
    if (*(long *)(param_2 + 0x58) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(undefined8 *)(*(long *)(param_2 + 0x58) + 8);
    }
    iVar7 = kbase_mmu_insert_pages
                      (*(undefined8 *)(param_1 + 8),param_1 + 0x20,*(undefined8 *)(param_2 + 0x30),
                       *(undefined8 *)(lVar14 + 0x10),uVar13,*(undefined8 *)(param_2 + 0x48),
                       *(undefined4 *)(param_1 + 0x1fccc),uVar2);
    if (iVar7 != 0) {
      uVar16 = 0;
      goto LAB_00105294;
    }
    if (*(int *)(lVar14 + 0x48) == 0) {
      piVar1 = (int *)(lVar14 + 4);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
LAB_0010521c:
    uVar16 = 0;
  }
  if (((uint)*(ulong *)(param_2 + 0x48) >> 0x15 & 1) != 0) {
    lVar12 = *(long *)(param_2 + 0x60);
    uVar11 = *(ulong *)(lVar12 + 8);
    if (*(ulong *)(param_2 + 0x38) < uVar11) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1054a4);
      (*pcVar6)();
    }
    if (((*(int *)(lVar12 + 0x48) == 1) && (*(int *)(lVar12 + 0x70) != 0)) &&
       (iVar7 = kbase_mmu_insert_single_page
                          (param_1,uVar11 + *(long *)(param_2 + 0x30),
                           *(undefined8 *)(param_1 + 0xe0),*(ulong *)(param_2 + 0x38) - uVar11,
                           *(ulong *)(param_2 + 0x48) & 0xffffffffffffdffb | 0x2000,0), iVar7 != 0))
    {
LAB_00105294:
      local_8 = param_1 + 0x20;
      kbase_mmu_teardown_pages
                (*(undefined8 *)(param_1 + 8),local_8,*(undefined8 *)(param_2 + 0x30),
                 *(undefined8 *)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x1fccc));
      if (*(int *)(lVar14 + 0x48) == 3) {
        lVar12 = uVar16 * 0x18;
        for (; lVar12 = lVar12 + -0x18, uVar16 != 0; uVar16 = uVar16 - 1) {
          lVar10 = *(long *)(*(long *)(lVar14 + 0x70) + lVar12);
          if ((lVar10 != 0) && (*(int *)(lVar10 + 0x48) == 0)) {
            piVar1 = (int *)(lVar10 + 4);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar3 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar3 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar3 + -1 < 0) {
              printk(&DAT_0014eeb8,"kbase_mem_phy_alloc_gpu_unmapped");
              dump_stack();
            }
          }
        }
      }
      kbase_remove_va_region(param_2);
      return iVar7;
    }
  }
  return 0;
}

