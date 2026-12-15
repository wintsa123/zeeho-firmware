// 功能：DataLinkRpcClientListener：处理 Notify 事件。
// rea decompile_all
// name: mmi::datalink::DataLinkRpcClientListener::onNotify
// address: 0x10aee8
// body: available
// range: 0x10aee8-0x10b1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010b120) */
/* WARNING: Removing unreachable block (ram,0x0010b078) */
/* WARNING: Removing unreachable block (ram,0x0010b164) */
/* WARNING: Removing unreachable block (ram,0x0010b184) */
/* WARNING: Removing unreachable block (ram,0x0010b088) */
/* WARNING: Removing unreachable block (ram,0x0010b098) */
/* WARNING: Removing unreachable block (ram,0x0010b030) */
/* WARNING: Removing unreachable block (ram,0x0010b040) */
/* WARNING: Removing unreachable block (ram,0x0010af5c) */
/* mmi::datalink::DataLinkRpcClientListener::onNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::datalink::DataLinkRpcClientListener::onNotify
          (DataLinkRpcClientListener *this,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  DataLinkManager *pDVar9;
  int iVar10;
  long *plVar11;
  long local_10;
  long *local_8;
  
  plVar11 = *(long **)(this + 0x10);
  if (plVar11 == (long *)0x0) {
    return;
  }
  plVar1 = plVar11 + 1;
  iVar5 = (int)*plVar1;
  if (iVar5 != 0) {
    iVar10 = (int)*plVar1;
    bVar8 = false;
    if (iVar10 == iVar5) {
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = iVar5 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
      bVar8 = cVar6 == '\0';
    }
    while (!bVar8) {
      if (iVar10 == 0) {
        return;
      }
      lVar7 = *plVar1;
      bVar8 = false;
      if ((int)lVar7 == iVar10) {
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *(int *)plVar1 = iVar10 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
        bVar8 = cVar6 == '\0';
      }
      iVar10 = (int)lVar7;
    }
    if ((((int)*plVar1 != 0) &&
        (pDVar9 = *(DataLinkManager **)(this + 8), pDVar9 != (DataLinkManager *)0x0)) &&
       (local_10 = *param_3, local_10 != 0)) {
      local_8 = (long *)param_3[1];
      if (local_8 != (long *)0x0) {
        plVar3 = local_8 + 1;
        do {
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar3,0x10);
          if (bVar8) {
            *(int *)plVar3 = (int)*plVar3 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
                    /* try { // try from 0010af6c to 0010af6f has its CatchHandler @ 0010b1ac */
      DataLinkManager::onRpcNotify(pDVar9,param_2,&local_10);
      plVar3 = local_8;
      if (local_8 != (long *)0x0) {
        plVar2 = local_8 + 1;
        do {
          lVar7 = *plVar2;
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *(int *)plVar2 = (int)lVar7 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar4 = (int *)((long)plVar3 + 0xc);
          do {
            iVar5 = *piVar4;
            cVar6 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar8) {
              *piVar4 = iVar5 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar5 == 1) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
      }
      do {
        lVar7 = *plVar1;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *(int *)plVar1 = (int)lVar7 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar7 != 1) {
        return;
      }
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar4 = (int *)((long)plVar11 + 0xc);
      do {
        iVar5 = *piVar4;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar5 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
        return;
      }
      return;
    }
    do {
      lVar7 = *plVar1;
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar4 = (int *)((long)plVar11 + 0xc);
      do {
        iVar5 = *piVar4;
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = iVar5 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
        return;
      }
    }
  }
  return;
}

