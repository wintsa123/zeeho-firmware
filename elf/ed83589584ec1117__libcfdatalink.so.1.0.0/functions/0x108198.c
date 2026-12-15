// 功能：DataLinkManager：初始化 RpcClient。
// rea decompile_all
// name: mmi::datalink::DataLinkManager::initRpcClient
// address: 0x108198
// body: available
// range: 0x108198-0x1085ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010840c) */
/* WARNING: Removing unreachable block (ram,0x001085a8) */
/* WARNING: Removing unreachable block (ram,0x0010841c) */
/* WARNING: Removing unreachable block (ram,0x00108328) */
/* WARNING: Removing unreachable block (ram,0x001083fc) */
/* WARNING: Removing unreachable block (ram,0x00108510) */
/* WARNING: Removing unreachable block (ram,0x00108520) */
/* WARNING: Removing unreachable block (ram,0x001084e0) */
/* WARNING: Removing unreachable block (ram,0x001084f0) */
/* WARNING: Removing unreachable block (ram,0x00108430) */
/* WARNING: Removing unreachable block (ram,0x00108440) */
/* mmi::datalink::DataLinkManager::initRpcClient() */

void __thiscall mmi::datalink::DataLinkManager::initRpcClient(DataLinkManager *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  long *plVar10;
  long *local_28;
  long *local_20;
  undefined8 *local_18;
  long *local_10;
  undefined8 *local_8;
  
  if (*(long *)(this + 0x18) != 0) {
    return;
  }
  mmi::utils::getDefaultRpcClient((string *)(this + 0x38),true);
  puVar8 = local_18;
  plVar10 = *(long **)(this + 0x20);
  *(undefined8 **)(this + 0x18) = local_18;
  *(long **)(this + 0x20) = local_10;
  local_18 = (undefined8 *)0x0;
  local_10 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar1 = plVar10 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_10;
      if (local_10 != (long *)0x0) {
        plVar1 = local_10 + 1;
        do {
          lVar7 = *plVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = (int)lVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*local_10 + 0x10))(local_10);
          piVar2 = (int *)((long)plVar10 + 0xc);
          do {
            iVar3 = *piVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = iVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar3 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
            puVar8 = *(undefined8 **)(this + 0x18);
            goto LAB_00108230;
          }
        }
      }
    }
    puVar8 = *(undefined8 **)(this + 0x18);
  }
LAB_00108230:
  if (puVar8 == (undefined8 *)0x0) {
    _mmi_vlog(3,"DataLinkManager",0x4f,"initRpcClient failed to get rpc client");
    return;
  }
  (**(code **)*puVar8)();
  lVar7 = *(long *)(this + 8);
  lVar4 = *(long *)(this + 0x10);
  if (lVar4 != 0) {
    piVar2 = (int *)(lVar4 + 0xc);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 00108270 to 00108273 has its CatchHandler @ 001085f0 */
  local_20 = operator_new(0x28);
  local_20[1] = 0x100000001;
  plVar10 = *(long **)(this + 0x30);
  local_28 = local_20 + 2;
  *local_20 = (long)&PTR___Sp_counted_ptr_inplace_00120b30;
  local_20[2] = (long)&PTR_onNotify_00120a98;
  local_20[3] = lVar7;
  local_20[4] = lVar4;
  *(long **)(this + 0x28) = local_28;
  *(long **)(this + 0x30) = local_20;
  if (plVar10 == (long *)0x0) {
    plVar10 = *(long **)(this + 0x18);
    pcVar9 = *(code **)(*plVar10 + 0x20);
  }
  else {
    plVar1 = plVar10 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = *(long **)(this + 0x18);
      local_28 = *(long **)(this + 0x28);
      local_20 = *(long **)(this + 0x30);
      pcVar9 = *(code **)(*plVar10 + 0x20);
    }
    else {
      plVar10 = *(long **)(this + 0x18);
      local_28 = *(long **)(this + 0x28);
      local_20 = *(long **)(this + 0x30);
      pcVar9 = *(code **)(*plVar10 + 0x20);
    }
    if (local_20 == (long *)0x0) goto LAB_00108334;
  }
  plVar1 = local_20 + 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *(int *)plVar1 = (int)*plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
LAB_00108334:
  local_18 = (undefined8 *)0x0;
  local_10 = (long *)0x0;
  local_8 = (undefined8 *)0x0;
                    /* try { // try from 00108340 to 00108343 has its CatchHandler @ 00108634 */
  local_18 = operator_new(8);
  local_10 = local_18 + 1;
  *local_18 = 0xd3000000d2;
  local_8 = local_10;
                    /* try { // try from 00108368 to 0010836b has its CatchHandler @ 0010860c */
  (*pcVar9)(plVar10,&local_28,&local_18);
  if (local_18 != (undefined8 *)0x0) {
    operator_delete(local_18);
  }
  plVar10 = local_20;
  if (local_20 != (long *)0x0) {
    plVar1 = local_20 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_20 + 0x10))(local_20);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  return;
}

