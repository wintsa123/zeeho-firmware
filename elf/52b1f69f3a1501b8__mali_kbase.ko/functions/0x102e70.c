// 功能：功能未能确认；可见对 _mcount、kbase_mem_pool_free_pages_locked 的调用。
// rea decompile_all
// name: kbase_free_phy_pages_helper_locked
// address: 0x102e70
// body: available
// range: 0x102e70-0x102f6b inclusive
// range: 0x102f70-0x103083 inclusive
// range: 0x103088-0x10310b inclusive
// range: 0x103110-0x103113 inclusive
// range: 0x103118-0x10311b inclusive
// range: 0x103120-0x103147 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_free_phy_pages_helper_locked(long param_1,long param_2,ulong *param_3,long param_4)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  byte local_8;
  
  _mcount();
  if (param_4 != 0) {
    lVar8 = *(long *)(param_1 + 0x60);
    lVar12 = *(long *)(param_1 + 0x38);
    lVar9 = *(long *)(lVar8 + 8);
    do {
      uVar10 = *param_3;
      if (((uVar10 & 1) == 0) || ((uVar10 & 3) == 3)) {
        lVar14 = 0;
        local_8 = *(byte *)(param_1 + 0x58) & 1;
        if ((uVar10 & 3) == 3) goto LAB_00103048;
        do {
          if (((uint)uVar10 >> 2 & 1) == 0) {
            puVar13 = param_3;
            if (*(char *)(param_2 + 0x18) != '\0') {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10310c);
              (*pcVar6)();
            }
            while ((uVar10 & 5) == 0) {
              param_4 = param_4 + -1;
              puVar13 = puVar13 + 1;
              if (param_4 == 0) break;
              uVar10 = *puVar13;
            }
            lVar11 = (long)puVar13 - (long)param_3 >> 3;
            lVar14 = lVar14 + lVar11;
            kbase_mem_pool_free_pages_locked(param_2,lVar11,param_3,local_8,lVar12 != 0);
          }
          else {
            if (*(char *)(param_2 + 0x18) == '\0') {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0x103114);
              (*pcVar6)();
            }
            lVar11 = ((uVar10 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
            lVar16 = *(long *)(lVar11 + -0x40ffffffd8);
            plVar15 = *(long **)(lVar16 + 0x20);
            plVar2 = plVar15 + 3;
            clear_bit((ulong)((lVar11 + -0x4100000000) - lVar16) >> 6,plVar2);
            lVar11 = find_next_bit(plVar2,0x200,0);
            if (lVar11 == 0x200) {
              lVar11 = *plVar15;
              plVar2 = (long *)plVar15[1];
              *(long **)(lVar11 + 8) = plVar2;
              *plVar2 = lVar11;
              *plVar15 = (long)&DAT_dead000000000100;
              plVar15[1] = (long)&DAT_dead000000000200;
              kbase_mem_pool_free_locked(param_2,lVar16,1);
              kfree(plVar15);
            }
            else {
              iVar7 = __bitmap_weight(plVar2,0x200);
              if (iVar7 == 0x1ff) {
                lVar11 = *(long *)(lVar8 + 0xf0);
                *(long **)(lVar11 + 8) = plVar15;
                *plVar15 = lVar11;
                plVar15[1] = lVar8 + 0xf0;
                *(long **)(lVar8 + 0xf0) = plVar15;
              }
            }
            param_4 = param_4 + -1;
            puVar13 = param_3 + 1;
            lVar14 = lVar14 + 1;
          }
          while( true ) {
            if (param_4 == 0) goto LAB_00102ee0;
            uVar10 = *puVar13;
            param_3 = puVar13;
            if ((uVar10 & 3) != 3) break;
LAB_00103048:
            if (*(char *)(param_2 + 0x18) == '\0') {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10311c);
              (*pcVar6)();
            }
            param_4 = param_4 + -0x200;
            puVar13 = param_3 + 0x200;
            lVar14 = lVar14 + 0x200;
            kbase_mem_pool_free_pages_locked(param_2,0x200,param_3,local_8,lVar12 != 0);
          }
        } while( true );
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 1;
    } while (param_4 != 0);
    lVar14 = 0;
LAB_00102ee0:
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) - lVar14;
    if (lVar12 == 0) {
      iVar7 = (int)lVar14;
      kbasep_os_process_page_usage_update(lVar8,-iVar7);
      piVar1 = (int *)(lVar8 + 0x1ec58);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar3 - iVar7;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      piVar1 = (int *)(*(long *)(lVar8 + 8) + 0x1658);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = *piVar1 - iVar7;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (*(int *)(lVar9 + 0x2ac8) < 0) {
        __kbase_tlstream_aux_pagesalloc
                  (*(long *)(lVar9 + 0x2ad0) + 0x40140,*(undefined4 *)(lVar8 + 0x68),
                   (long)(iVar3 - iVar7));
      }
    }
  }
  return;
}

