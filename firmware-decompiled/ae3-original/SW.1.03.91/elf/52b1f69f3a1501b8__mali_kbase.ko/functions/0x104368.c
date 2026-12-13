// 功能：功能未能确认；可见对 _mcount、kbase_mem_umm_map 的调用。
// rea decompile_all
// name: kbase_map_external_resource
// address: 0x104368
// body: available
// range: 0x104368-0x104417 inclusive
// range: 0x104420-0x10464b inclusive
// range: 0x104650-0x1046cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * kbase_map_external_resource(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  undefined *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int local_1c;
  
  _mcount();
  lVar7 = *(long *)(param_2 + 0x60);
  if (*(int *)(lVar7 + 0x48) == 1) {
    iVar5 = kbase_mem_umm_map(param_1,param_2);
    if (iVar5 != 0) {
      return (int *)0x0;
    }
  }
  else {
    if ((*(int *)(lVar7 + 0x48) != 2) ||
       ((*(long *)(lVar7 + 0x88) != param_3 && (*(long *)(lVar7 + 8) == 0)))) {
      return (int *)0x0;
    }
    *(int *)(lVar7 + 0x80) = *(int *)(lVar7 + 0x80) + 1;
    piVar8 = *(int **)(param_2 + 0x60);
    if (piVar8[0x20] != 1) goto LAB_001043e0;
    iVar5 = kbase_jd_user_buf_pin_pages(param_1,param_2);
    if (iVar5 != 0) {
LAB_001046a8:
      *(int *)(*(long *)(param_2 + 0x60) + 0x80) = *(int *)(*(long *)(param_2 + 0x60) + 0x80) + -1;
      return (int *)0x0;
    }
    lVar14 = *(long *)(param_2 + 0x60);
    lVar9 = *(long *)(param_1 + 8);
    lVar7 = *(long *)(lVar14 + 8);
    lVar18 = *(long *)(lVar14 + 0x10);
    uVar15 = *(ulong *)(lVar14 + 0x68);
    lVar16 = *(long *)(lVar9 + 0x20);
    lVar13 = *(long *)(lVar14 + 0x78);
    uVar12 = *(ulong *)(lVar14 + 0x60) & 0xfff;
    if (lVar7 < 1) {
      lVar17 = 0;
    }
    else {
      lVar17 = 0;
      do {
        uVar11 = *(undefined8 *)(lVar13 + lVar17 * 8);
        uVar1 = 0x1000 - uVar12;
        if (uVar15 < 0x1000 - uVar12) {
          uVar1 = uVar15;
        }
        if (lVar16 == 0) {
          lVar9 = (*_getrawmonotonic64)(0,uVar11,uVar12,uVar1,0,0);
          pcVar4 = _dev_pm_opp_of_remove_table;
          if (_dev_pm_opp_of_remove_table != (code *)0x0) goto LAB_001044f8;
LAB_0010461c:
          uVar6 = (uint)(lVar9 == -1);
        }
        else {
          puVar10 = *(undefined **)(lVar16 + 0x218);
          if (*(undefined **)(lVar16 + 0x218) == (undefined *)0x0) {
            puVar10 = &dummy_dma_ops;
          }
          lVar9 = (**(code **)(puVar10 + 0x20))(lVar16,uVar11,uVar12,uVar1,0,0);
          puVar10 = *(undefined **)(lVar16 + 0x218);
          if (puVar10 == (undefined *)0x0) {
            puVar10 = &dummy_dma_ops;
          }
          pcVar4 = *(code **)(puVar10 + 0x70);
          if (*(code **)(puVar10 + 0x70) == (code *)0x0) goto LAB_0010461c;
LAB_001044f8:
          uVar6 = (*pcVar4)(lVar16,lVar9);
        }
        local_1c = 0;
        if (uVar6 != 0) goto LAB_00104590;
        uVar15 = uVar15 - uVar1;
        *(long *)(*(long *)(lVar14 + 0x90) + lVar17 * 8) = lVar9;
        uVar12 = 0;
        *(long *)(lVar18 + lVar17 * 8) =
             (*(long *)(lVar13 + lVar17 * 8) + (_memstart_addr >> 0xc) * 0x40 + 0x4100000000 >> 6)
             << 0xc;
        lVar17 = lVar17 + 1;
      } while (lVar7 != lVar17);
      lVar9 = *(long *)(param_1 + 8);
    }
    if (*(long *)(param_2 + 0x58) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined8 *)(*(long *)(param_2 + 0x58) + 8);
    }
    local_1c = kbase_mmu_insert_pages
                         (lVar9,param_1 + 0x20,*(undefined8 *)(param_2 + 0x30),lVar18,uVar11,
                          *(undefined8 *)(param_2 + 0x48),*(undefined4 *)(param_1 + 0x1fccc),
                          *(undefined1 *)(lVar14 + 0x59));
    if (local_1c != 0) {
LAB_00104590:
      lVar17 = lVar17 + -1;
      *(undefined8 *)(lVar14 + 8) = 0;
      lVar18 = lVar17 * 8;
      while (lVar17 != -1) {
        lVar9 = *(long *)(*(long *)(param_1 + 8) + 0x20);
        if (lVar9 == 0) {
          puVar10 = &dummy_dma_ops;
        }
        else {
          puVar10 = *(undefined **)(lVar9 + 0x218);
          if (*(undefined **)(lVar9 + 0x218) == (undefined *)0x0) {
            puVar10 = &dummy_dma_ops;
          }
        }
        lVar17 = lVar17 + -1;
        if (*(code **)(puVar10 + 0x28) != (code *)0x0) {
          (**(code **)(puVar10 + 0x28))
                    (lVar9,*(undefined8 *)(*(long *)(lVar14 + 0x90) + lVar18),0x1000,0,0);
        }
        lVar18 = lVar18 + -8;
      }
      lVar18 = 0;
      if (0 < lVar7) {
        do {
          lVar9 = *(long *)(lVar13 + lVar18 * 8);
          uVar15 = *(ulong *)(lVar9 + 0x20);
          if ((uVar15 & 1) != 0) {
            lVar9 = uVar15 - 1;
          }
          piVar8 = (int *)(lVar9 + 0x1c);
          Hint_Prefetch(piVar8,2,0,1);
          do {
            iVar5 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar5 + -1 == 0) {
            __put_page();
          }
          *(undefined8 *)(lVar13 + lVar18 * 8) = 0;
          lVar18 = lVar18 + 1;
        } while (lVar7 != lVar18);
      }
      if (local_1c != 0) goto LAB_001046a8;
    }
  }
  piVar8 = *(int **)(param_2 + 0x60);
LAB_001043e0:
  Hint_Prefetch(piVar8,2,0,1);
  do {
    iVar5 = *piVar8;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
    if (bVar3) {
      *piVar8 = iVar5 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (1 < iVar5 + 1) {
    return piVar8;
  }
  if (DAT_00156919 == '\0') {
    DAT_00156919 = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x104418);
    (*pcVar4)();
  }
  return piVar8;
}

