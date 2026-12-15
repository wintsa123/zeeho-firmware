// 功能：功能未能确认；可见对 QObject::QObject、mmi::settings::defaultSettingsManager 的调用。
// rea decompile_all
// name: FUN_006004b0
// address: 0x6004b0
// body: available
// range: 0x6004b0-0x60128b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00600e98) */
/* WARNING: Removing unreachable block (ram,0x006011bc) */
/* WARNING: Removing unreachable block (ram,0x00600ea8) */
/* WARNING: Removing unreachable block (ram,0x00600ec0) */
/* WARNING: Removing unreachable block (ram,0x00600bcc) */
/* WARNING: Removing unreachable block (ram,0x00600dbc) */
/* WARNING: Removing unreachable block (ram,0x00600dcc) */
/* WARNING: Removing unreachable block (ram,0x00600c6c) */
/* WARNING: Removing unreachable block (ram,0x00600c7c) */
/* WARNING: Removing unreachable block (ram,0x00600fc0) */
/* WARNING: Removing unreachable block (ram,0x0060121c) */
/* WARNING: Removing unreachable block (ram,0x00600fd0) */
/* WARNING: Removing unreachable block (ram,0x00600fe8) */
/* WARNING: Removing unreachable block (ram,0x00600b5c) */
/* WARNING: Removing unreachable block (ram,0x00600fb8) */
/* WARNING: Removing unreachable block (ram,0x0060084c) */
/* WARNING: Removing unreachable block (ram,0x00600850) */
/* WARNING: Removing unreachable block (ram,0x00600858) */
/* WARNING: Removing unreachable block (ram,0x00600860) */
/* WARNING: Removing unreachable block (ram,0x00600afc) */
/* WARNING: Removing unreachable block (ram,0x00600b10) */
/* WARNING: Removing unreachable block (ram,0x00600b18) */
/* WARNING: Removing unreachable block (ram,0x00600b20) */
/* WARNING: Removing unreachable block (ram,0x00600b28) */
/* WARNING: Removing unreachable block (ram,0x00600868) */
/* WARNING: Removing unreachable block (ram,0x00600c3c) */
/* WARNING: Removing unreachable block (ram,0x00600c4c) */
/* WARNING: Removing unreachable block (ram,0x00600d5c) */
/* WARNING: Removing unreachable block (ram,0x00600d6c) */
/* WARNING: Removing unreachable block (ram,0x00600cfc) */
/* WARNING: Removing unreachable block (ram,0x00600d0c) */
/* WARNING: Removing unreachable block (ram,0x00601068) */
/* WARNING: Removing unreachable block (ram,0x006011dc) */
/* WARNING: Removing unreachable block (ram,0x00601078) */
/* WARNING: Removing unreachable block (ram,0x00601090) */
/* WARNING: Removing unreachable block (ram,0x00600a7c) */
/* WARNING: Removing unreachable block (ram,0x00601060) */
/* WARNING: Removing unreachable block (ram,0x006005cc) */
/* WARNING: Removing unreachable block (ram,0x006005d0) */
/* WARNING: Removing unreachable block (ram,0x006005d8) */
/* WARNING: Removing unreachable block (ram,0x006005e0) */
/* WARNING: Removing unreachable block (ram,0x00600a1c) */
/* WARNING: Removing unreachable block (ram,0x00600a30) */
/* WARNING: Removing unreachable block (ram,0x00600a38) */
/* WARNING: Removing unreachable block (ram,0x00600a40) */
/* WARNING: Removing unreachable block (ram,0x00600a48) */
/* WARNING: Removing unreachable block (ram,0x006005e8) */
/* WARNING: Removing unreachable block (ram,0x00600d2c) */
/* WARNING: Removing unreachable block (ram,0x00600d3c) */
/* WARNING: Removing unreachable block (ram,0x00600ccc) */
/* WARNING: Removing unreachable block (ram,0x00600cdc) */
/* WARNING: Removing unreachable block (ram,0x00600d8c) */
/* WARNING: Removing unreachable block (ram,0x00600d9c) */
/* WARNING: Removing unreachable block (ram,0x00601108) */
/* WARNING: Removing unreachable block (ram,0x0060070c) */
/* WARNING: Removing unreachable block (ram,0x00600710) */
/* WARNING: Removing unreachable block (ram,0x00600718) */
/* WARNING: Removing unreachable block (ram,0x00600720) */
/* WARNING: Removing unreachable block (ram,0x00600a8c) */
/* WARNING: Removing unreachable block (ram,0x00600aa0) */
/* WARNING: Removing unreachable block (ram,0x00600aa8) */
/* WARNING: Removing unreachable block (ram,0x00600728) */
/* WARNING: Removing unreachable block (ram,0x00601110) */
/* WARNING: Removing unreachable block (ram,0x006011fc) */
/* WARNING: Removing unreachable block (ram,0x00600ab0) */
/* WARNING: Removing unreachable block (ram,0x00600ab8) */
/* WARNING: Removing unreachable block (ram,0x00601120) */
/* WARNING: Removing unreachable block (ram,0x00601138) */
/* WARNING: Removing unreachable block (ram,0x00600aec) */
/* WARNING: Removing unreachable block (ram,0x00600c9c) */
/* WARNING: Removing unreachable block (ram,0x00600cac) */
/* WARNING: Removing unreachable block (ram,0x00600c0c) */
/* WARNING: Removing unreachable block (ram,0x00600c1c) */
/* WARNING: Removing unreachable block (ram,0x00600dec) */
/* WARNING: Removing unreachable block (ram,0x00600dfc) */
/* WARNING: Removing unreachable block (ram,0x00600bdc) */
/* WARNING: Removing unreachable block (ram,0x00600bec) */

void FUN_006004b0(QObject *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long *plVar8;
  long *plVar9;
  long *local_40;
  undefined8 local_38;
  undefined8 *local_30;
  undefined8 local_28;
  long *local_20;
  undefined8 local_18;
  long *local_10;
  long *local_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  param_1[0x10] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x14) = 0x200000000;
  *(undefined ***)param_1 = &PTR_LAB_01007c30;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
                    /* try { // try from 00600510 to 00600587 has its CatchHandler @ 0060128c */
  puVar6 = operator_new(0x30);
  puVar6[1] = 0x100000001;
  *puVar6 = &PTR_LAB_01004a08;
  plVar8 = *(long **)(param_1 + 0x50);
  puVar6[2] = &PTR_LAB_010049b8;
  puVar6[3] = param_1;
  puVar6[4] = 0;
  puVar6[5] = 0;
  *(undefined8 **)(param_1 + 0x48) = puVar6 + 2;
  *(undefined8 **)(param_1 + 0x50) = puVar6;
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
  mmi::settings::defaultSettingsManager();
  plVar8 = *(long **)(param_1 + 0x60);
  *(long **)(param_1 + 0x58) = local_40;
  *(undefined8 *)(param_1 + 0x60) = local_38;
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
    local_40 = *(long **)(param_1 + 0x58);
  }
  local_10 = *(long **)(param_1 + 0x48);
  local_8 = *(long **)(param_1 + 0x50);
  pcVar7 = *(code **)(*local_40 + 0x78);
  if (local_8 != (long *)0x0) {
    plVar8 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 0060061c to 0060061f has its CatchHandler @ 00601300 */
  (*pcVar7)(local_40,&local_10);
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
                    /* try { // try from 00600654 to 006006c7 has its CatchHandler @ 0060128c */
  puVar6 = operator_new(0x20);
  puVar6[1] = 0x100000001;
  plVar8 = *(long **)(param_1 + 0x70);
  *puVar6 = &PTR_LAB_01004a40;
  puVar6[2] = &PTR_LAB_01004908;
  puVar6[3] = param_1;
  *(undefined8 **)(param_1 + 0x68) = puVar6 + 2;
  *(undefined8 **)(param_1 + 0x70) = puVar6;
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
  mmi::vehicle_controller::defaultVehicleControllerManager();
  plVar8 = *(long **)(param_1 + 0x80);
  *(undefined8 **)(param_1 + 0x78) = local_30;
  *(undefined8 *)(param_1 + 0x80) = local_28;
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
    local_30 = *(undefined8 **)(param_1 + 0x78);
  }
  local_10 = *(long **)(param_1 + 0x68);
  local_8 = *(long **)(param_1 + 0x70);
  pcVar7 = *(code **)*local_30;
  if (local_8 != (long *)0x0) {
    plVar8 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 00600758 to 0060075b has its CatchHandler @ 0060131c */
  (*pcVar7)(local_30,&local_10);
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
                    /* try { // try from 00600794 to 00600807 has its CatchHandler @ 0060128c */
  puVar6 = operator_new(0x20);
  puVar6[1] = 0x100000001;
  plVar8 = *(long **)(param_1 + 0x40);
  *puVar6 = &PTR_LAB_01004a78;
  puVar6[2] = &PTR_onVehiclePowerStatus_010048a0;
  puVar6[3] = param_1;
  *(undefined8 **)(param_1 + 0x38) = puVar6 + 2;
  *(undefined8 **)(param_1 + 0x40) = puVar6;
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
  mmi::power::defaultPowerManager();
  plVar8 = *(long **)(param_1 + 0x30);
  *(long **)(param_1 + 0x28) = local_20;
  *(undefined8 *)(param_1 + 0x30) = local_18;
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
    local_20 = *(long **)(param_1 + 0x28);
  }
  local_10 = *(long **)(param_1 + 0x38);
  local_8 = *(long **)(param_1 + 0x40);
  pcVar7 = *(code **)(*local_20 + 0x20);
  if (local_8 != (long *)0x0) {
    plVar8 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)*plVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 00600898 to 0060089b has its CatchHandler @ 00601320 */
  (*pcVar7)(local_20,&local_10);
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
                    /* try { // try from 006008d4 to 00600947 has its CatchHandler @ 0060128c */
  puVar6 = operator_new(0x20);
  puVar6[1] = 0x100000001;
  plVar8 = *(long **)(param_1 + 0x90);
  *puVar6 = &PTR_LAB_01004ab0;
  puVar6[2] = &PTR_LAB_010048d8;
  puVar6[3] = param_1;
  *(undefined8 **)(param_1 + 0x88) = puVar6 + 2;
  *(undefined8 **)(param_1 + 0x90) = puVar6;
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
  mmi::charge::defaultChargeManager();
  plVar8 = local_10;
  plVar9 = *(long **)(param_1 + 0xa0);
  *(long **)(param_1 + 0x98) = local_10;
  *(long **)(param_1 + 0xa0) = local_8;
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
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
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
        if ((int)lVar5 != 1) {
          plVar8 = *(long **)(param_1 + 0x98);
          local_10 = *(long **)(param_1 + 0x88);
          local_8 = *(long **)(param_1 + 0x90);
          pcVar7 = *(code **)(*plVar8 + 0x20);
          goto joined_r0x00600bbc;
        }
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
    plVar8 = *(long **)(param_1 + 0x98);
  }
  local_10 = *(long **)(param_1 + 0x88);
  local_8 = *(long **)(param_1 + 0x90);
  pcVar7 = *(code **)(*plVar8 + 0x20);
joined_r0x00600bbc:
  if (local_8 != (long *)0x0) {
    plVar9 = local_8 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *(int *)plVar9 = (int)*plVar9 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 006009d8 to 006009db has its CatchHandler @ 00601318 */
  (*pcVar7)(plVar8,&local_10);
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
  return;
}

