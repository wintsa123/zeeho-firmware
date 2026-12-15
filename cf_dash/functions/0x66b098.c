// 功能：功能未能确认；记录 SystemInfoPage 日志“registerObserver m_systemInfoObserver success”。
// rea decompile_all
// name: FUN_0066b098
// address: 0x66b098
// body: available
// range: 0x66b098-0x66b65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0066b550) */
/* WARNING: Removing unreachable block (ram,0x0066b5ec) */
/* WARNING: Removing unreachable block (ram,0x0066b560) */
/* WARNING: Removing unreachable block (ram,0x0066b28c) */
/* WARNING: Removing unreachable block (ram,0x0066b470) */
/* WARNING: Removing unreachable block (ram,0x0066b480) */
/* WARNING: Removing unreachable block (ram,0x0066b4f0) */
/* WARNING: Removing unreachable block (ram,0x0066b144) */
/* WARNING: Removing unreachable block (ram,0x0066b148) */
/* WARNING: Removing unreachable block (ram,0x0066b150) */
/* WARNING: Removing unreachable block (ram,0x0066b158) */
/* WARNING: Removing unreachable block (ram,0x0066b3f4) */
/* WARNING: Removing unreachable block (ram,0x0066b408) */
/* WARNING: Removing unreachable block (ram,0x0066b410) */
/* WARNING: Removing unreachable block (ram,0x0066b364) */
/* WARNING: Removing unreachable block (ram,0x0066b374) */
/* WARNING: Removing unreachable block (ram,0x0066b4f8) */
/* WARNING: Removing unreachable block (ram,0x0066b508) */
/* WARNING: Removing unreachable block (ram,0x0066b418) */
/* WARNING: Removing unreachable block (ram,0x0066b420) */
/* WARNING: Removing unreachable block (ram,0x0066b334) */
/* WARNING: Removing unreachable block (ram,0x0066b344) */
/* WARNING: Removing unreachable block (ram,0x0066b574) */
/* WARNING: Removing unreachable block (ram,0x0066b584) */

void FUN_0066b098(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  code *pcVar7;
  long *plVar8;
  long *plVar9;
  undefined8 local_20;
  undefined8 local_18;
  long *local_10;
  long *local_8;
  
  FUN_00689e58();
  *param_1 = &PTR_LAB_010098b0;
  param_1[0xc] = &QListData::shared_null;
                    /* try { // try from 0066b0dc to 0066b0df has its CatchHandler @ 0066b65c */
  QTimer::QTimer((QTimer *)(param_1 + 0xd),(QObject *)0x0);
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
                    /* try { // try from 0066b0f4 to 0066b1db has its CatchHandler @ 0066b678 */
  FUN_006657c0(param_1);
  mmi::input::IInputManager::getDefault();
  plVar8 = (long *)param_1[0x13];
  param_1[0x12] = local_20;
  param_1[0x13] = local_18;
  if (plVar8 != (long *)0x0) {
    plVar9 = plVar8 + 1;
    do {
      lVar5 = *plVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      do {
        iVar6 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  mmi::system::defaultSystemManager();
  plVar8 = local_10;
  plVar9 = (long *)param_1[0x17];
  param_1[0x16] = local_10;
  param_1[0x17] = local_8;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  if (plVar9 != (long *)0x0) {
    plVar8 = plVar9 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar1 = (int *)((long)plVar9 + 0xc);
      do {
        iVar6 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
      plVar8 = local_8;
      if (local_8 != (long *)0x0) {
        plVar9 = local_8 + 1;
        do {
          lVar5 = *plVar9;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
          if (bVar4) {
            *(int *)plVar9 = (int)lVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar5 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar1 = (int *)((long)plVar8 + 0xc);
          do {
            iVar6 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
            plVar8 = (long *)param_1[0x16];
            goto LAB_0066b1d0;
          }
        }
      }
    }
    plVar8 = (long *)param_1[0x16];
  }
LAB_0066b1d0:
  if (plVar8 == (long *)0x0) {
    _mmi_vlog(3,"SystemInfoPage",0x38,"Failed to get ISystemManager instance!");
    return;
  }
  plVar8 = operator_new(0x20);
  plVar8[1] = 0x100000001;
  plVar9 = (long *)param_1[0x15];
  *plVar8 = (long)&PTR_LAB_01005f20;
  plVar8[2] = (long)&PTR_LAB_01005ef0;
  plVar8[3] = (long)param_1;
  param_1[0x14] = plVar8 + 2;
  param_1[0x15] = plVar8;
  if (plVar9 == (long *)0x0) {
    plVar9 = (long *)param_1[0x16];
    pcVar7 = *(code **)(*plVar9 + 0xb8);
    local_10 = plVar8 + 2;
    local_8 = plVar8;
  }
  else {
    plVar8 = plVar9 + 1;
    do {
      lVar5 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar1 = (int *)((long)plVar9 + 0xc);
      do {
        iVar6 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
      plVar9 = (long *)param_1[0x16];
      local_10 = (long *)param_1[0x14];
      local_8 = (long *)param_1[0x15];
      pcVar7 = *(code **)(*plVar9 + 0xb8);
    }
    else {
      plVar9 = (long *)param_1[0x16];
      local_10 = (long *)param_1[0x14];
      local_8 = (long *)param_1[0x15];
      pcVar7 = *(code **)(*plVar9 + 0xb8);
    }
    if (local_8 == (long *)0x0) goto LAB_0066b298;
  }
  plVar8 = local_8 + 1;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
    if (bVar4) {
      *(int *)plVar8 = (int)*plVar8 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
LAB_0066b298:
                    /* try { // try from 0066b2a0 to 0066b2a3 has its CatchHandler @ 0066b6ac */
  iVar6 = (*pcVar7)(plVar9,&local_10);
  plVar8 = local_8;
  if (local_8 != (long *)0x0) {
    plVar9 = local_8 + 1;
    do {
      lVar5 = *plVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar5 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar1 = (int *)((long)plVar8 + 0xc);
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
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  if (iVar6 == 0) {
                    /* try { // try from 0066b31c to 0066b3df has its CatchHandler @ 0066b678 */
    _mmi_vlog(6,"SystemInfoPage",0x3e,"registerObserver m_systemInfoObserver success");
    return;
  }
  _mmi_vlog(3,"SystemInfoPage",0x40,"registerObserver m_systemInfoObserver fail");
  return;
}

