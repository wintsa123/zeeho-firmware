// 功能：功能未能确认；可见对 QObject::QObject、QListData::realloc 的调用。
// rea decompile_all
// name: FUN_00631990
// address: 0x631990
// body: available
// range: 0x631990-0x63201f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00631d0c) */
/* WARNING: Removing unreachable block (ram,0x00631d1c) */
/* WARNING: Removing unreachable block (ram,0x00631d6c) */
/* WARNING: Removing unreachable block (ram,0x00631d7c) */
/* WARNING: Removing unreachable block (ram,0x00631ca0) */
/* WARNING: Removing unreachable block (ram,0x00631f94) */
/* WARNING: Removing unreachable block (ram,0x00631cb0) */
/* WARNING: Removing unreachable block (ram,0x00631ce0) */
/* WARNING: Removing unreachable block (ram,0x00631dd8) */
/* WARNING: Removing unreachable block (ram,0x00631de8) */
/* WARNING: Removing unreachable block (ram,0x00631c70) */
/* WARNING: Removing unreachable block (ram,0x00631c80) */
/* WARNING: Removing unreachable block (ram,0x00631dd0) */
/* WARNING: Removing unreachable block (ram,0x00631a98) */
/* WARNING: Removing unreachable block (ram,0x00631a9c) */
/* WARNING: Removing unreachable block (ram,0x00631aa4) */
/* WARNING: Removing unreachable block (ram,0x00631aac) */
/* WARNING: Removing unreachable block (ram,0x00631f6c) */
/* WARNING: Removing unreachable block (ram,0x00631f80) */
/* WARNING: Removing unreachable block (ram,0x00631f88) */
/* WARNING: Removing unreachable block (ram,0x00631e04) */
/* WARNING: Removing unreachable block (ram,0x00631e0c) */
/* WARNING: Removing unreachable block (ram,0x00631f90) */
/* WARNING: Removing unreachable block (ram,0x00631d3c) */
/* WARNING: Removing unreachable block (ram,0x00631d4c) */
/* WARNING: Removing unreachable block (ram,0x00631ea4) */
/* WARNING: Removing unreachable block (ram,0x00631eb4) */

void FUN_00631990(QObject *param_1,QObject *param_2)

{
  QObject *pQVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  long *plVar10;
  undefined8 local_20;
  undefined8 local_18;
  long *local_10;
  long *local_8;
  
  pQVar1 = param_1 + 0x58;
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined ***)param_1 = &PTR_LAB_010081f0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  iVar4 = QListData::shared_null._4_4_;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  param_1[0x50] = (QObject)0x0;
  param_1[0x51] = (QObject)0x0;
  param_1[0x52] = (QObject)0x0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined8 **)(param_1 + 0x58) = &QListData::shared_null;
  if (iVar4 < 4) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)pQVar1);
    }
    else {
                    /* try { // try from 00631d04 to 00631fb7 has its CatchHandler @ 0063206c */
      FUN_006322f8(pQVar1,4);
    }
  }
                    /* try { // try from 00631a08 to 00631a3b has its CatchHandler @ 0063206c */
  FUN_006324c8(pQVar1,&DAT_006e3858);
  FUN_006324c8(pQVar1,&DAT_006e385c);
  FUN_006324c8(pQVar1,&DAT_006e3860);
  FUN_006324c8(pQVar1,&DAT_006e3864);
  param_1[0x60] = (QObject)0x0;
  *(undefined8 *)(param_1 + 100) = 3;
  param_1[0x6c] = (QObject)0x0;
                    /* try { // try from 00631a50 to 00631abf has its CatchHandler @ 00632020 */
  mmi::password::defaultPasswordManager();
  plVar10 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_20;
  *(undefined8 *)(param_1 + 0x18) = local_18;
  if (plVar10 != (long *)0x0) {
    plVar2 = plVar10 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar3 = (int *)((long)plVar10 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  local_8 = operator_new(0x20);
  local_8[1] = 0x100000001;
  plVar10 = *(long **)(param_1 + 0x28);
  local_10 = local_8 + 2;
  *local_8 = (long)&PTR_LAB_01005648;
  local_8[2] = (long)&PTR_LAB_01005618;
  local_8[3] = (long)param_1;
  *(long **)(param_1 + 0x20) = local_10;
  *(long **)(param_1 + 0x28) = local_8;
  if (plVar10 == (long *)0x0) {
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    pcVar9 = *(code **)*puVar8;
  }
  else {
    plVar2 = plVar10 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar3 = (int *)((long)plVar10 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      local_10 = *(long **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar9 = *(code **)*puVar8;
    }
    else {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      local_10 = *(long **)(param_1 + 0x20);
      local_8 = *(long **)(param_1 + 0x28);
      pcVar9 = *(code **)*puVar8;
    }
    if (local_8 == (long *)0x0) goto LAB_00631b50;
  }
  plVar10 = local_8 + 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
    if (bVar6) {
      *(int *)plVar10 = (int)*plVar10 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
LAB_00631b50:
                    /* try { // try from 00631b5c to 00631b5f has its CatchHandler @ 00632074 */
  (*pcVar9)(puVar8,&local_10);
  plVar10 = local_8;
  if (local_8 != (long *)0x0) {
    plVar2 = local_8 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar3 = (int *)((long)plVar10 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
                    /* try { // try from 00631b94 to 00631bff has its CatchHandler @ 00632020 */
  puVar8 = operator_new(0x20);
  puVar8[1] = 0x100000001;
  plVar10 = *(long **)(param_1 + 0x38);
  *puVar8 = &PTR_LAB_01005680;
  puVar8[2] = &PTR_FUN_01005630;
  puVar8[3] = param_1;
  *(undefined8 **)(param_1 + 0x30) = puVar8 + 2;
  *(undefined8 **)(param_1 + 0x38) = puVar8;
  if (plVar10 != (long *)0x0) {
    plVar2 = plVar10 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar3 = (int *)((long)plVar10 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  mmi::audio::defaultAudioEffectManager();
  plVar10 = *(long **)(param_1 + 0x48);
  *(long **)(param_1 + 0x40) = local_10;
  *(long **)(param_1 + 0x48) = local_8;
  local_10 = (long *)0x0;
  local_8 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar2 = plVar10 + 1;
    do {
      lVar7 = *plVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *(int *)plVar2 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar3 = (int *)((long)plVar10 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = local_8;
      if (local_8 != (long *)0x0) {
        plVar2 = local_8 + 1;
        do {
          lVar7 = *plVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *(int *)plVar2 = (int)lVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((int)lVar7 == 1) {
          (**(code **)(*local_8 + 0x10))(local_8);
          piVar3 = (int *)((long)plVar10 + 0xc);
          do {
            iVar4 = *piVar3;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar6) {
              *piVar3 = iVar4 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar4 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  return;
}

