// 功能：析构 DataLinkManager 对象。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::~DataLinkManager
// address: 0x1079b0
// body: available
// range: 0x1079b0-0x107d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00107c10) */
/* WARNING: Removing unreachable block (ram,0x00107c20) */
/* WARNING: Removing unreachable block (ram,0x00107aec) */
/* WARNING: Removing unreachable block (ram,0x00107a04) */
/* WARNING: Removing unreachable block (ram,0x00107c88) */
/* WARNING: Removing unreachable block (ram,0x00107c98) */
/* WARNING: Removing unreachable block (ram,0x00107c40) */
/* WARNING: Removing unreachable block (ram,0x00107c50) */
/* WARNING: Removing unreachable block (ram,0x00107be0) */
/* mmi::datalink::DataLinkManager::~DataLinkManager() */

void __thiscall mmi::datalink::DataLinkManager::~DataLinkManager(DataLinkManager *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  code *pcVar10;
  void *pvVar11;
  long local_28;
  long *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 *local_8;
  
  plVar8 = *(long **)(this + 0x18);
  *(undefined ***)this = &PTR__DataLinkManager_00120ab0;
  if (plVar8 != (long *)0x0) {
    lVar7 = *(long *)(this + 0x28);
    lVar6 = *plVar8;
    if (lVar7 != 0) {
      local_20 = *(long **)(this + 0x30);
      pcVar10 = *(code **)(lVar6 + 0x28);
      if (local_20 != (long *)0x0) {
        plVar1 = local_20 + 1;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = (int)*plVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      local_18 = (undefined8 *)0x0;
      puStack_10 = (undefined8 *)0x0;
      local_8 = (undefined8 *)0x0;
      local_28 = lVar7;
                    /* try { // try from 00107a1c to 00107a1f has its CatchHandler @ 00107d78 */
      local_18 = operator_new(8);
      puStack_10 = local_18 + 1;
      *local_18 = 0xd3000000d2;
      local_8 = puStack_10;
      (*pcVar10)(plVar8,&local_28,&local_18);
      if (local_18 != (undefined8 *)0x0) {
        operator_delete(local_18);
      }
      plVar8 = local_20;
      if (local_20 != (long *)0x0) {
        plVar1 = local_20 + 1;
        do {
          lVar6 = *plVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *(int *)plVar1 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*local_20 + 0x10))(local_20);
          piVar2 = (int *)((long)plVar8 + 0xc);
          do {
            iVar3 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
      plVar8 = *(long **)(this + 0x18);
      lVar6 = *plVar8;
    }
    (**(code **)(lVar6 + 8))(plVar8);
  }
  pvVar9 = *(void **)(this + 0x90);
  pvVar11 = *(void **)(this + 0x98);
  if (pvVar9 != pvVar11) {
LAB_00107ae0:
    do {
      plVar8 = *(long **)((long)pvVar9 + 8);
      if (plVar8 != (long *)0x0) {
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 == 1) {
          pvVar9 = (void *)((long)pvVar9 + 0x10);
          (**(code **)(*plVar8 + 0x18))();
          if (pvVar11 == pvVar9) break;
          goto LAB_00107ae0;
        }
      }
      pvVar9 = (void *)((long)pvVar9 + 0x10);
    } while (pvVar11 != pvVar9);
    pvVar11 = *(void **)(this + 0x90);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  if (*(DataLinkManager **)(this + 0x38) != this + 0x48) {
    operator_delete(*(DataLinkManager **)(this + 0x38));
  }
  plVar8 = *(long **)(this + 0x30);
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = *(long **)(this + 0x20);
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  plVar8 = *(long **)(this + 0x10);
  if (plVar8 != (long *)0x0) {
    piVar2 = (int *)((long)plVar8 + 0xc);
    do {
      iVar3 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 == 1) {
      (**(code **)(*plVar8 + 0x18))();
      return;
    }
  }
  return;
}

