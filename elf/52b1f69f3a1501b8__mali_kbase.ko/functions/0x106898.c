// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_mmu_insert_pages_no_flush
// address: 0x106898
// body: available
// range: 0x106898-0x106953 inclusive
// range: 0x106958-0x1069f3 inclusive
// range: 0x1069f8-0x106a4f inclusive
// range: 0x106a58-0x106c23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_mmu_insert_pages_no_flush
              (long param_1,long param_2,ulong param_3,ulong *param_4,ulong param_5,
              undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined *puVar14;
  char cVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong local_30;
  ulong *local_18;
  ulong local_10;
  undefined8 local_8;
  
  _mcount();
  if (param_5 == 0) {
    return 0;
  }
  lVar11 = *(long *)(param_1 + 0x1660);
  lVar3 = param_2 + 8;
  mutex_lock(lVar3);
  uVar17 = param_3;
  local_30 = param_5;
  local_18 = param_4;
  while( true ) {
    uVar5 = (uint)uVar17 & 0x1ff;
    cVar15 = '\x03';
    uVar8 = 0x200 - uVar5;
    if (local_30 < uVar8) {
      uVar8 = (uint)local_30;
    }
    if ((uVar17 & 0x1ff) == 0) {
      cVar15 = ((*local_18 & 3) != 3) + '\x02';
    }
    while (iVar9 = FUN_00106188(param_1,param_2,uVar17,cVar15,&local_10), iVar9 == -0xc) {
      mutex_unlock(lVar3);
      iVar9 = kbase_mem_pool_grow(param_1 + (ulong)*(byte *)(param_2 + 0x38) * 0x80 + 0x658,cVar15);
      mutex_lock(lVar3);
      if (iVar9 != 0) goto LAB_00106b50;
    }
    if (iVar9 != 0) break;
    lVar19 = 0;
    lVar1 = ((local_10 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
    uVar18 = (lVar1 - 0x4100000000U & 0x40ffffffff) << 6 | 0xffffffc000000000;
    if (cVar15 == '\x02') {
      uVar16 = uVar17 >> 9 & 0x1ff;
      iVar10 = (**(code **)(lVar11 + 0x28))(*(undefined8 *)(uVar18 + uVar16 * 8),2);
      if (iVar10 != 0) {
        uVar13 = (**(code **)(*(long *)(param_1 + 0x1660) + 0x18))
                           (*(undefined8 *)(uVar18 + uVar16 * 8));
        kbase_mem_pool_free(param_1 + (ulong)*(byte *)(param_2 + 0x38) * 0x80 + 0x658,
                            ((uVar13 >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 + -0x4100000000,0);
        if (*(long *)(param_2 + 0x40) != 0) {
          kbasep_os_process_page_usage_update(*(long *)(param_2 + 0x40),0xffffffff);
          piVar4 = (int *)(*(long *)(param_2 + 0x40) + 0x1ec58);
          Hint_Prefetch(piVar4,2,0,1);
          do {
            cVar15 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar6) {
              *piVar4 = *piVar4 + -1;
              cVar15 = ExclusiveMonitorsStatus();
            }
          } while (cVar15 != '\0');
        }
        piVar4 = (int *)(param_1 + 0x1658);
        Hint_Prefetch(piVar4,2,0,1);
        do {
          cVar15 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar6) {
            *piVar4 = *piVar4 + -1;
            cVar15 = ExclusiveMonitorsStatus();
          }
        } while (cVar15 != '\0');
      }
      (**(code **)(*(long *)(param_1 + 0x1660) + 0x30))(&local_8,*local_18,param_6,2);
      uVar12 = (**(code **)(*(long *)(param_1 + 0x1668) + 0x18))
                         (*(long *)(param_1 + 0x1668),param_7,2,local_8);
      *(undefined8 *)(uVar18 + uVar16 * 8) = uVar12;
    }
    else {
      do {
        uVar16 = (ulong)(uVar5 + (int)lVar19);
        if ((*(ulong *)(uVar18 + uVar16 * 8) & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0x106a50);
          (*pcVar7)();
        }
        puVar2 = local_18 + lVar19;
        lVar19 = lVar19 + 1;
        (**(code **)(*(long *)(param_1 + 0x1660) + 0x30))(&local_8,*puVar2,param_6,3);
        uVar12 = (**(code **)(*(long *)(param_1 + 0x1668) + 0x18))
                           (*(long *)(param_1 + 0x1668),param_7,3,local_8);
        *(undefined8 *)(uVar18 + uVar16 * 8) = uVar12;
      } while ((uint)lVar19 < uVar8);
    }
    uVar18 = (ulong)uVar8;
    uVar17 = uVar17 + uVar18;
    local_30 = local_30 - uVar18;
    local_18 = local_18 + uVar18;
    if (*(int *)(param_1 + 0x2f5c) != 1) {
      lVar19 = *(long *)(param_1 + 0x20);
      if (lVar19 == 0) {
        puVar14 = &dummy_dma_ops;
      }
      else {
        puVar14 = *(undefined **)(lVar19 + 0x218);
        if (*(undefined **)(lVar19 + 0x218) == (undefined *)0x0) {
          puVar14 = &dummy_dma_ops;
        }
      }
      if (*(code **)(puVar14 + 0x58) != (code *)0x0) {
        (**(code **)(puVar14 + 0x58))
                  (lVar19,*(long *)(lVar1 + -0x40ffffffd0) + (ulong)uVar5 * 8,uVar18 * 8,1);
      }
    }
    if (local_30 == 0) {
LAB_00106b20:
      mutex_unlock(lVar3);
      return iVar9;
    }
  }
LAB_00106b50:
  dev_warn(*(undefined8 *)(param_1 + 0x20),"%s: mmu_get_bottom_pgd failure\n",
           "kbase_mmu_insert_pages_no_flush");
  if (param_3 != uVar17) {
    FUN_00105df8(param_1,param_2 + 0x30,param_3,uVar17);
    mutex_unlock(lVar3);
    return iVar9;
  }
  goto LAB_00106b20;
}

