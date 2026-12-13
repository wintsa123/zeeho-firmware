// 功能：功能未能确认；记录 BaseApplication 日志“loadMainPage done”。
// rea decompile_all
// name: FUN_005e8f20
// address: 0x5e8f20
// body: available
// range: 0x5e8f20-0x5e9597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005e9330) */
/* WARNING: Removing unreachable block (ram,0x005e9550) */
/* WARNING: Removing unreachable block (ram,0x005e9340) */
/* WARNING: Removing unreachable block (ram,0x005e93dc) */
/* WARNING: Removing unreachable block (ram,0x005e9458) */
/* WARNING: Removing unreachable block (ram,0x005e9468) */
/* WARNING: Removing unreachable block (ram,0x005e9354) */
/* WARNING: Removing unreachable block (ram,0x005e9364) */
/* WARNING: Removing unreachable block (ram,0x005e93ec) */
/* WARNING: Removing unreachable block (ram,0x005e93fc) */

void FUN_005e8f20(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  QArrayData *pQVar8;
  code *pcVar9;
  long *plVar10;
  long *plVar11;
  QArrayData *local_18;
  QArrayData *local_10;
  long *local_8;
  
  local_18 = (QArrayData *)QString::fromAscii_helper("/uiresource",0xb);
  local_10 = (QArrayData *)&QListData::shared_null;
                    /* try { // try from 005e8f68 to 005e8f6b has its CatchHandler @ 005e95f8 */
  FUN_005e86e0(&local_18,(QByteArray *)&local_10);
  FUN_005b74c8((QByteArray *)&local_10);
  if (*(int *)local_18 == 0) {
LAB_005e92d8:
    QArrayData::deallocate(local_18,2,8);
  }
  else if (*(int *)local_18 != -1) {
    do {
      iVar2 = *(int *)local_18;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar4) {
        *(int *)local_18 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005e92d8;
  }
  local_18 = (QArrayData *)QString::fromAscii_helper("/resource/fonts",0xf);
  local_10 = (QArrayData *)&QListData::shared_null;
                    /* try { // try from 005e8fc0 to 005e8fc3 has its CatchHandler @ 005e95d8 */
  FUN_005e86e0(&local_18,(QByteArray *)&local_10);
  FUN_005b74c8((QByteArray *)&local_10);
  if (*(int *)local_18 == 0) {
LAB_005e92f0:
    QArrayData::deallocate(local_18,2,8);
  }
  else if (*(int *)local_18 != -1) {
    do {
      iVar2 = *(int *)local_18;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar4) {
        *(int *)local_18 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005e92f0;
  }
  FUN_005e6198(param_1);
  FUN_005e5ab8("mmi::input::KeyCode");
  FUN_005e5b68("mmi::input::KeyPressType");
  FUN_005e5ab8("mmi::input::KeyCode&");
  FUN_005e5b68("mmi::input::KeyPressType&");
  QMetaObject::normalizedType("uint32_t");
                    /* try { // try from 005e9044 to 005e9047 has its CatchHandler @ 005e95b0 */
  QMetaType::registerNormalizedTypedef((QByteArray *)&local_10,3);
  if (*(int *)local_10 == 0) {
LAB_005e9320:
    QArrayData::deallocate(local_10,1,8);
  }
  else if (*(int *)local_10 != -1) {
    do {
      iVar2 = *(int *)local_10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar4) {
        *(int *)local_10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005e9320;
  }
  QMetaObject::normalizedType("int32_t");
                    /* try { // try from 005e9088 to 005e908b has its CatchHandler @ 005e9598 */
  QMetaType::registerNormalizedTypedef((QByteArray *)&local_10,3);
  if (*(int *)local_10 == 0) {
LAB_005e9308:
    QArrayData::deallocate(local_10,1,8);
  }
  else if (*(int *)local_10 != -1) {
    do {
      iVar2 = *(int *)local_10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar4) {
        *(int *)local_10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005e9308;
  }
  mmi::input::IInputManager::getDefault();
  plVar10 = *(long **)(param_1 + 0x18);
  *(QArrayData **)(param_1 + 0x10) = local_10;
  *(long **)(param_1 + 0x18) = local_8;
  local_10 = (QArrayData *)0x0;
  local_8 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar11 = plVar10 + 1;
    do {
      lVar5 = *plVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar4) {
        *(int *)plVar11 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_8;
      if (local_8 != (long *)0x0) {
        plVar11 = local_8 + 1;
        do {
          lVar5 = *plVar11;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar4) {
            *(int *)plVar11 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  FUN_005ff358();
  FUN_005fe320();
  local_18 = (QArrayData *)QString::fromAscii_helper("qrc:/main.qml",0xd);
                    /* try { // try from 005e913c to 005e9173 has its CatchHandler @ 005e95d0 */
  uVar7 = FUN_005ff358();
  FUN_005fec50(uVar7,&local_18);
  FUN_005efa10();
  FUN_005f15b8();
  _mmi_vlog(6,"BaseApplication",0x6e,"loadMainPage done");
  plVar10 = operator_new(0x20);
  plVar10[1] = 0x100000001;
  *plVar10 = (long)&PTR_LAB_010041d0;
                    /* try { // try from 005e9194 to 005e9197 has its CatchHandler @ 005e95b4 */
  FUN_005e60b0(plVar10 + 2,param_1);
  pQVar8 = (QArrayData *)(**(code **)(*plVar10 + 0x20))(plVar10,&std::_Sp_make_shared_tag::typeinfo)
  ;
  plVar11 = *(long **)(param_1 + 0x28);
  *(QArrayData **)(param_1 + 0x20) = pQVar8;
  *(long **)(param_1 + 0x28) = plVar10;
  if (plVar11 == (long *)0x0) {
    plVar11 = *(long **)(param_1 + 0x10);
    pcVar9 = *(code **)(*plVar11 + 0x10);
    local_10 = pQVar8;
    local_8 = plVar10;
LAB_005e9200:
    plVar10 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *(int *)plVar10 = (int)*plVar10 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    plVar10 = plVar11 + 1;
    do {
      lVar5 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *(int *)plVar10 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar1 = (int *)((long)plVar11 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
      plVar11 = *(long **)(param_1 + 0x10);
      local_10 = *(QArrayData **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar9 = *(code **)(*plVar11 + 0x10);
    }
    else {
      plVar11 = *(long **)(param_1 + 0x10);
      local_10 = *(QArrayData **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar9 = *(code **)(*plVar11 + 0x10);
    }
    if (local_8 != (long *)0x0) goto LAB_005e9200;
  }
                    /* try { // try from 005e921c to 005e921f has its CatchHandler @ 005e9610 */
  (*pcVar9)(plVar11,(QByteArray *)&local_10,0);
  plVar10 = local_8;
  if (local_8 != (long *)0x0) {
    plVar11 = local_8 + 1;
    do {
      lVar5 = *plVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar4) {
        *(int *)plVar11 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
                    /* try { // try from 005e9254 to 005e9257 has its CatchHandler @ 005e95d0 */
  FUN_005f6338((QByteArray *)&local_10);
                    /* try { // try from 005e9258 to 005e9267 has its CatchHandler @ 005e95fc */
  uVar6 = FUN_005f6558();
  FUN_005f6bb0((QByteArray *)&local_10,uVar6);
  if (*(int *)local_10 == 0) {
LAB_005e93b0:
    QArrayData::deallocate(local_10,2,8);
  }
  else if (*(int *)local_10 != -1) {
    do {
      iVar2 = *(int *)local_10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar4) {
        *(int *)local_10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005e93b0;
  }
  if (*(int *)local_18 == 0) {
LAB_005e9388:
    QArrayData::deallocate(local_18,2,8);
    return;
  }
  if (*(int *)local_18 != -1) {
    do {
      iVar2 = *(int *)local_18;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar4) {
        *(int *)local_18 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005e9388;
  }
  return;
}

