// 功能：功能未能确认；可见对 _mcount、kbase_mem_pool_free_pages 的调用。
// rea decompile_all
// name: kbase_free_phy_pages_helper
// address: 0x102ae8
// body: available
// range: 0x102ae8-0x102bf3 inclusive
// range: 0x102bf8-0x102e1b inclusive
// range: 0x102e3c-0x102e3f inclusive
// range: 0x102e48-0x102e4b inclusive
// range: 0x102e54-0x102e57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 kbase_free_phy_pages_helper(long param_1,ulong param_2)

{
  int *piVar1;
  byte bVar2;
  long *plVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  ulong *puVar20;
  
  _mcount();
  lVar18 = *(long *)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x48) != 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x102e1c);
    (*pcVar7)();
  }
  if (lVar18 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x102e40);
    (*pcVar7)();
  }
  uVar14 = *(ulong *)(param_1 + 8);
  if (uVar14 < param_2) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x102e4c);
    (*pcVar7)();
  }
  uVar15 = (ulong)*(byte *)(param_1 + 0x59);
  if (0xf < *(byte *)(param_1 + 0x59)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x102e58);
    (*pcVar7)();
  }
  if (param_2 != 0) {
    lVar10 = *(long *)(lVar18 + 8);
    lVar11 = *(long *)(param_1 + 0x38);
    puVar20 = (ulong *)(*(long *)(param_1 + 0x10) + (uVar14 - param_2) * 8);
    do {
      uVar9 = *puVar20;
      if (((uVar9 & 1) == 0) || ((uVar9 & 3) == 3)) {
        lVar17 = 0;
        bVar2 = *(byte *)(param_1 + 0x58) & 1;
        if ((uVar9 & 3) == 3) goto LAB_00102c58;
        do {
          if (((uint)uVar9 >> 2 & 1) == 0) {
            puVar16 = puVar20;
            while ((uVar9 & 5) == 0) {
              param_2 = param_2 - 1;
              puVar16 = puVar16 + 1;
              if (param_2 == 0) break;
              uVar9 = *puVar16;
            }
            lVar12 = (long)puVar16 - (long)puVar20 >> 3;
            lVar17 = lVar17 + lVar12;
            kbase_mem_pool_free_pages
                      (lVar18 + uVar15 * 0x80 + 0x1ec68,lVar12,puVar20,bVar2,lVar11 != 0);
            puVar20 = puVar16;
          }
          else {
            lVar12 = ((uVar9 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
            lVar13 = *(long *)(lVar12 + -0x40ffffffd8);
            plVar19 = *(long **)(lVar13 + 0x20);
            _raw_spin_lock(lVar18 + 0xe8);
            plVar3 = plVar19 + 3;
            clear_bit((ulong)((lVar12 + -0x4100000000) - lVar13) >> 6,plVar3);
            lVar12 = find_next_bit(plVar3,0x200,0);
            if (lVar12 == 0x200) {
              lVar12 = *plVar19;
              plVar3 = (long *)plVar19[1];
              *(long **)(lVar12 + 8) = plVar3;
              *plVar3 = lVar12;
              *plVar19 = (long)&DAT_dead000000000100;
              plVar19[1] = (long)&DAT_dead000000000200;
              kbase_mem_pool_free(lVar18 + ((long)(int)uVar15 + 0x10) * 0x80 + 0x1ec68,lVar13,1);
              kfree(plVar19);
            }
            else {
              iVar8 = __bitmap_weight(plVar3,0x200);
              if (iVar8 == 0x1ff) {
                lVar12 = *(long *)(lVar18 + 0xf0);
                *(long **)(lVar12 + 8) = plVar19;
                *plVar19 = lVar12;
                plVar19[1] = lVar18 + 0xf0;
                *(long **)(lVar18 + 0xf0) = plVar19;
              }
            }
            param_2 = param_2 - 1;
            puVar20 = puVar20 + 1;
            lVar17 = lVar17 + 1;
            _raw_spin_unlock(lVar18 + 0xe8);
          }
          while( true ) {
            if (param_2 == 0) {
              *(long *)(param_1 + 8) = *(long *)(param_1 + 8) - lVar17;
              goto joined_r0x00102ca0;
            }
            uVar9 = *puVar20;
            uVar15 = (ulong)*(byte *)(param_1 + 0x59);
            if ((uVar9 & 3) != 3) break;
LAB_00102c58:
            param_2 = param_2 - 0x200;
            lVar17 = lVar17 + 0x200;
            kbase_mem_pool_free_pages
                      (lVar18 + ((long)(int)uVar15 + 0x10) * 0x80 + 0x1ec68,0x200,puVar20,bVar2,
                       lVar11 != 0);
            puVar20 = puVar20 + 0x200;
          }
        } while( true );
      }
      param_2 = param_2 - 1;
      puVar20 = puVar20 + 1;
    } while (param_2 != 0);
    lVar17 = 0;
    *(ulong *)(param_1 + 8) = uVar14;
joined_r0x00102ca0:
    if (lVar11 == 0) {
      iVar8 = (int)lVar17;
      kbasep_os_process_page_usage_update(lVar18,-iVar8);
      piVar1 = (int *)(lVar18 + 0x1ec58);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar4 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar4 - iVar8;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      piVar1 = (int *)(*(long *)(lVar18 + 8) + 0x1658);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = *piVar1 - iVar8;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (*(int *)(lVar10 + 0x2ac8) < 0) {
        __kbase_tlstream_aux_pagesalloc
                  (*(long *)(lVar10 + 0x2ad0) + 0x40140,*(undefined4 *)(lVar18 + 0x68),
                   (long)(iVar4 - iVar8));
      }
    }
  }
  return 0;
}

