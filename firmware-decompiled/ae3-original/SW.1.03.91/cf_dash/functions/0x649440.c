// 功能：功能未能确认；记录 ThemeData 日志“Storage initialized successfully.”。
// rea decompile_all
// name: FUN_00649440
// address: 0x649440
// body: available
// range: 0x649440-0x64991b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00649738) */
/* WARNING: Removing unreachable block (ram,0x0064983c) */
/* WARNING: Removing unreachable block (ram,0x00649748) */
/* WARNING: Removing unreachable block (ram,0x006497a4) */
/* WARNING: Removing unreachable block (ram,0x00649708) */
/* WARNING: Removing unreachable block (ram,0x00649718) */
/* WARNING: Removing unreachable block (ram,0x006496c4) */
/* WARNING: Removing unreachable block (ram,0x006496d4) */
/* WARNING: Removing unreachable block (ram,0x006497b4) */
/* WARNING: Removing unreachable block (ram,0x006497c4) */

void FUN_00649440(QObject *param_1,QObject *param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  QArrayData *pQVar7;
  code *pcVar8;
  long *plVar9;
  long *plVar10;
  undefined8 local_28;
  long *local_20;
  long *local_18;
  undefined1 auStack_10 [16];
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01008588;
                    /* try { // try from 0064947c to 0064947f has its CatchHandler @ 00649970 */
  uVar6 = QString::fromAscii_helper("",0);
  *(undefined8 *)(param_1 + 0x30) = uVar6;
                    /* try { // try from 0064948c to 0064948f has its CatchHandler @ 00649998 */
  uVar6 = QString::fromAscii_helper("",0);
  *(undefined8 *)(param_1 + 0x38) = uVar6;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
                    /* try { // try from 006494a0 to 006494a3 has its CatchHandler @ 00649990 */
  uVar6 = QString::fromAscii_helper("",0);
  *(undefined8 *)(param_1 + 0x50) = uVar6;
                    /* try { // try from 006494b0 to 006494b3 has its CatchHandler @ 00649968 */
  uVar6 = QString::fromAscii_helper("",0);
  *(undefined8 *)(param_1 + 0x58) = uVar6;
                    /* try { // try from 006494c4 to 00649577 has its CatchHandler @ 0064991c */
  QString::fromUtf8_helper("",0);
  pQVar7 = *(QArrayData **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = local_28;
  if (*(int *)pQVar7 == 0) {
LAB_006496b0:
    QArrayData::deallocate(pQVar7,2,8);
  }
  else if (*(int *)pQVar7 != -1) {
    do {
      iVar5 = *(int *)pQVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
      if (bVar3) {
        *(int *)pQVar7 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar5 + -1 == 0) goto LAB_006496b0;
  }
  mmi::theme::defaultThemeManager();
  plVar9 = *(long **)(param_1 + 0x18);
  *(long **)(param_1 + 0x10) = local_20;
  *(long **)(param_1 + 0x18) = local_18;
  local_20 = (long *)0x0;
  local_18 = (long *)0x0;
  if (plVar9 != (long *)0x0) {
    plVar10 = plVar9 + 1;
    do {
      lVar4 = *plVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar3) {
        *(int *)plVar10 = (int)lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar1 = (int *)((long)plVar9 + 0xc);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
      plVar9 = local_18;
      if (local_18 != (long *)0x0) {
        plVar10 = local_18 + 1;
        do {
          lVar4 = *plVar10;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar3) {
            *(int *)plVar10 = (int)lVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if ((int)lVar4 == 1) {
          (**(code **)(*local_18 + 0x10))(local_18);
          piVar1 = (int *)((long)plVar9 + 0xc);
          do {
            iVar5 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar5 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
    }
  }
  plVar9 = operator_new(0x20);
  plVar9[1] = 0x100000001;
  plVar10 = *(long **)(param_1 + 0x28);
  *plVar9 = (long)&PTR_LAB_01005c70;
  plVar9[2] = (long)&PTR_LAB_01005c38;
  plVar9[3] = (long)param_1;
  *(long **)(param_1 + 0x20) = plVar9 + 2;
  *(long **)(param_1 + 0x28) = plVar9;
  if (plVar10 == (long *)0x0) {
    plVar10 = *(long **)(param_1 + 0x10);
    pcVar8 = *(code **)(*plVar10 + 0x10);
    local_20 = plVar9 + 2;
    local_18 = plVar9;
  }
  else {
    plVar9 = plVar10 + 1;
    do {
      lVar4 = *plVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar3) {
        *(int *)plVar9 = (int)lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = *(long **)(param_1 + 0x10);
      local_20 = *(long **)(param_1 + 0x20);
      local_18 = *(long **)(param_1 + 0x28);
      pcVar8 = *(code **)(*plVar10 + 0x10);
    }
    else {
      plVar10 = *(long **)(param_1 + 0x10);
      local_20 = *(long **)(param_1 + 0x20);
      local_18 = *(long **)(param_1 + 0x28);
      pcVar8 = *(code **)(*plVar10 + 0x10);
    }
    if (local_18 == (long *)0x0) goto LAB_00649608;
  }
  plVar9 = local_18 + 1;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar3) {
      *(int *)plVar9 = (int)*plVar9 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_00649608:
                    /* try { // try from 00649610 to 00649613 has its CatchHandler @ 00649978 */
  (*pcVar8)(plVar10,(string *)&local_20);
  plVar9 = local_18;
  if (local_18 != (long *)0x0) {
    plVar10 = local_18 + 1;
    do {
      lVar4 = *plVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar3) {
        *(int *)plVar10 = (int)lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar4 == 1) {
      (**(code **)(*local_18 + 0x10))(local_18);
      piVar1 = (int *)((long)plVar9 + 0xc);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  local_20 = (long *)auStack_10;
                    /* try { // try from 0064965c to 0064965f has its CatchHandler @ 0064991c */
  FUN_00647a90((string *)&local_20,"storage_mw.db","");
                    /* try { // try from 00649664 to 00649667 has its CatchHandler @ 006499a0 */
  iVar5 = mmi::utils::MmiStorage::init((string *)&local_20);
  if (local_20 != (long *)auStack_10) {
    operator_delete(local_20);
  }
  if (iVar5 == 0) {
    _mmi_vlog(6,"ThemeData",0x3d,"Storage initialized successfully.");
    return;
  }
                    /* try { // try from 0064969c to 00649777 has its CatchHandler @ 0064991c */
  _mmi_vlog(3,"ThemeData",0x3b,"Storage initialized failed.");
  return;
}

