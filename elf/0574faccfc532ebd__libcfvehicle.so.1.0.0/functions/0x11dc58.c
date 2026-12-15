// 功能：析构 VehicleInfoManager 对象。
// rea decompile_all
// name: mmi::vehicle::VehicleInfoManager::~VehicleInfoManager
// address: 0x11dc58
// body: available
// range: 0x11dc58-0x11e03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011deb8) */
/* WARNING: Removing unreachable block (ram,0x0011dec8) */
/* WARNING: Removing unreachable block (ram,0x0011de88) */
/* WARNING: Removing unreachable block (ram,0x0011de98) */
/* WARNING: Removing unreachable block (ram,0x0011dcc4) */
/* WARNING: Removing unreachable block (ram,0x0011dce8) */
/* WARNING: Removing unreachable block (ram,0x0011e01c) */
/* WARNING: Removing unreachable block (ram,0x0011dda4) */
/* WARNING: Removing unreachable block (ram,0x0011de58) */
/* mmi::vehicle::VehicleInfoManager::~VehicleInfoManager() */

void __thiscall mmi::vehicle::VehicleInfoManager::~VehicleInfoManager(VehicleInfoManager *this)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  code *pcVar7;
  long *plVar8;
  void *pvVar9;
  void *pvVar10;
  long local_10;
  long *local_8;
  
  *(undefined ***)this = &PTR_getBms_00148120;
  _mmi_vlog(6,"VIManager",0x3f,"~VehicleInfoManager");
  plVar6 = *(long **)(this + 0x18);
  if (plVar6 != (long *)0x0) {
    lVar3 = *(long *)(this + 0x98);
    plVar8 = *(long **)(this + 0xa0);
    if (lVar3 == 0) goto LAB_0011dd10;
    pcVar7 = *(code **)(*plVar6 + 0x28);
    local_10 = lVar3;
    local_8 = plVar8;
    if (plVar8 == (long *)0x0) {
      (*pcVar7)(plVar6,&local_10,&gRpcCmds);
      if (local_8 != (long *)0x0) {
        plVar6 = local_8 + 1;
        plVar8 = local_8;
        goto LAB_0011df18;
      }
    }
    else {
      plVar8 = plVar8 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar5) {
          *(int *)plVar8 = (int)*plVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      (*pcVar7)(plVar6,&local_10,&gRpcCmds);
      plVar6 = local_8 + 1;
      plVar8 = local_8;
      if (local_8 != (long *)0x0) {
LAB_0011df18:
        do {
          lVar3 = *plVar6;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar6,0x10);
          if (bVar5) {
            *(int *)plVar6 = (int)lVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar3 == 1) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          piVar1 = (int *)((long)plVar8 + 0xc);
          do {
            iVar2 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
    }
    (**(code **)(**(long **)(this + 0x18) + 8))(*(long **)(this + 0x18));
  }
  plVar8 = *(long **)(this + 0xa0);
LAB_0011dd10:
  if (plVar8 != (long *)0x0) {
    plVar6 = plVar8 + 1;
    do {
      lVar3 = *plVar6;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar5) {
        *(int *)plVar6 = (int)lVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar3 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  if (*(VehicleInfoManager **)(this + 0x78) != this + 0x88) {
    operator_delete(*(VehicleInfoManager **)(this + 0x78));
  }
  pvVar9 = *(void **)(this + 0x60);
  pvVar10 = *(void **)(this + 0x68);
  if (pvVar9 != pvVar10) {
LAB_0011dd98:
    do {
      plVar6 = *(long **)((long)pvVar9 + 8);
      if (plVar6 != (long *)0x0) {
        piVar1 = (int *)((long)plVar6 + 0xc);
        do {
          iVar2 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 == 1) {
          pvVar9 = (void *)((long)pvVar9 + 0x10);
          (**(code **)(*plVar6 + 0x18))();
          if (pvVar10 == pvVar9) break;
          goto LAB_0011dd98;
        }
      }
      pvVar9 = (void *)((long)pvVar9 + 0x10);
    } while (pvVar10 != pvVar9);
    pvVar10 = *(void **)(this + 0x60);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  plVar6 = *(long **)(this + 0x20);
  if (plVar6 != (long *)0x0) {
    plVar8 = plVar6 + 1;
    do {
      lVar3 = *plVar8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar5) {
        *(int *)plVar8 = (int)lVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar3 == 1) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      piVar1 = (int *)((long)plVar6 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  plVar6 = *(long **)(this + 0x10);
  if (plVar6 != (long *)0x0) {
    piVar1 = (int *)((long)plVar6 + 0xc);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 == 1) {
      (**(code **)(*plVar6 + 0x18))();
      return;
    }
  }
  return;
}

