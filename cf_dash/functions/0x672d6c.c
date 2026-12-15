// 功能：功能未能确认；记录 SystemVcdmPage 日志“registerObserver m_systemVcdmObserver success”。
// rea decompile_all
// name: FUN_00672d6c
// address: 0x672d6c
// body: available
// range: 0x672d6c-0x672d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006732e8) */
/* WARNING: Removing unreachable block (ram,0x00673354) */
/* WARNING: Removing unreachable block (ram,0x006732f8) */
/* WARNING: Removing unreachable block (ram,0x00672ff0) */
/* WARNING: Removing unreachable block (ram,0x00673288) */
/* WARNING: Removing unreachable block (ram,0x00673298) */
/* WARNING: Removing unreachable block (ram,0x0067309c) */
/* WARNING: Removing unreachable block (ram,0x006730ac) */
/* WARNING: Removing unreachable block (ram,0x0067321c) */
/* WARNING: Removing unreachable block (ram,0x0067322c) */
/* WARNING: Removing unreachable block (ram,0x006730cc) */
/* WARNING: Removing unreachable block (ram,0x006730dc) */
/* WARNING: Removing unreachable block (ram,0x006732b8) */
/* WARNING: Removing unreachable block (ram,0x006732c8) */

void FUN_00672d6c(QObject *param_1)

{
  int *piVar1;
  int iVar2;
  QTimer QVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  QTimer *this;
  undefined4 *puVar8;
  code *pcVar9;
  long *plVar10;
  long *plVar11;
  Connection aCStack_38 [8];
  undefined8 uStack_30;
  long *plStack_28;
  long *plStack_20;
  long *plStack_18;
  code *pcStack_10;
  undefined8 uStack_8;
  
  FUN_00689e58();
  *(undefined ***)param_1 = &PTR_LAB_01009a58;
  *(undefined8 **)(param_1 + 0x60) = &QListData::shared_null;
  QTimer::QTimer((QTimer *)(param_1 + 0x68),(QObject *)0x0);
  param_1[0x88] = (QObject)0x0;
  param_1[0x89] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  FUN_0066db08(param_1);
  mmi::input::IInputManager::getDefault();
  plVar10 = *(long **)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x90) = uStack_30;
  *(long **)(param_1 + 0x98) = plStack_28;
  uStack_30 = 0;
  plStack_28 = (long *)0x0;
  if (plVar10 != (long *)0x0) {
    plVar11 = plVar10 + 1;
    do {
      lVar6 = *plVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar5) {
        *(int *)plVar11 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar1 = (int *)((long)plVar10 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
      plVar10 = plStack_28;
      if (plStack_28 != (long *)0x0) {
        plVar11 = plStack_28 + 1;
        do {
          lVar6 = *plVar11;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar5) {
            *(int *)plVar11 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*plStack_28 + 0x10))(plStack_28);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar7 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
  }
  this = operator_new(0x20);
  QTimer::QTimer(this,param_1);
  QVar3 = this[0x1c];
  *(QTimer **)(param_1 + 0xa0) = this;
  this[0x1c] = (QTimer)((byte)QVar3 | 1);
  pcStack_10 = QTimer::timeout;
  uStack_8 = 0;
  puVar8 = operator_new(0x18);
  *puVar8 = 1;
  *(undefined8 *)(puVar8 + 2) = 0x66c038;
  *(QObject **)(puVar8 + 4) = param_1;
  QObject::connectImpl(aCStack_38,this,&pcStack_10,param_1,0,puVar8,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_38);
  mmi::system::defaultSystemManager();
  plVar10 = plStack_20;
  plVar11 = *(long **)(param_1 + 0xc0);
  *(long **)(param_1 + 0xb8) = plStack_20;
  *(long **)(param_1 + 0xc0) = plStack_18;
  plStack_20 = (long *)0x0;
  plStack_18 = (long *)0x0;
  if (plVar11 != (long *)0x0) {
    plVar10 = plVar11 + 1;
    do {
      lVar6 = *plVar10;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar5) {
        *(int *)plVar10 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar1 = (int *)((long)plVar11 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
      plVar10 = plStack_18;
      if (plStack_18 != (long *)0x0) {
        plVar11 = plStack_18 + 1;
        do {
          lVar6 = *plVar11;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar5) {
            *(int *)plVar11 = (int)lVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar6 == 1) {
          (**(code **)(*plStack_18 + 0x10))(plStack_18);
          piVar1 = (int *)((long)plVar10 + 0xc);
          do {
            iVar7 = *piVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
            plVar10 = *(long **)(param_1 + 0xb8);
            goto LAB_00672f34;
          }
        }
      }
    }
    plVar10 = *(long **)(param_1 + 0xb8);
  }
LAB_00672f34:
  if (plVar10 == (long *)0x0) {
    _mmi_vlog(3,"SystemVcdmPage",0x35,"Failed to get ISystemManager instance!");
    return;
  }
  plVar10 = operator_new(0x20);
  plVar10[1] = 0x100000001;
  plVar11 = *(long **)(param_1 + 0xb0);
  *plVar10 = (long)&PTR_LAB_01005fb8;
  plVar10[2] = (long)&PTR_LAB_01005f88;
  plVar10[3] = (long)param_1;
  *(long **)(param_1 + 0xa8) = plVar10 + 2;
  *(long **)(param_1 + 0xb0) = plVar10;
  if (plVar11 == (long *)0x0) {
    plVar11 = *(long **)(param_1 + 0xb8);
    pcVar9 = *(code **)(*plVar11 + 0xb8);
    plStack_20 = plVar10 + 2;
    plStack_18 = plVar10;
  }
  else {
    plVar10 = plVar11 + 1;
    do {
      lVar6 = *plVar10;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar5) {
        *(int *)plVar10 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      piVar1 = (int *)((long)plVar11 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 == 1) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
      plVar11 = *(long **)(param_1 + 0xb8);
      plStack_20 = *(long **)(param_1 + 0xa8);
      plStack_18 = *(long **)(param_1 + 0xb0);
      pcVar9 = *(code **)(*plVar11 + 0xb8);
    }
    else {
      plVar11 = *(long **)(param_1 + 0xb8);
      plStack_20 = *(long **)(param_1 + 0xa8);
      plStack_18 = *(long **)(param_1 + 0xb0);
      pcVar9 = *(code **)(*plVar11 + 0xb8);
    }
    if (plStack_18 == (long *)0x0) goto LAB_00672ffc;
  }
  plVar10 = plStack_18 + 1;
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
    if (bVar5) {
      *(int *)plVar10 = (int)*plVar10 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
LAB_00672ffc:
  iVar7 = (*pcVar9)(plVar11,&plStack_20);
  plVar10 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar11 = plStack_18 + 1;
    do {
      lVar6 = *plVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar5) {
        *(int *)plVar11 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*plStack_18 + 0x10))(plStack_18);
      piVar1 = (int *)((long)plVar10 + 0xc);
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
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  if (iVar7 == 0) {
    _mmi_vlog(6,"SystemVcdmPage",0x3c,"registerObserver m_systemVcdmObserver success");
    return;
  }
  _mmi_vlog(3,"SystemVcdmPage",0x3e,"registerObserver m_systemVcdmObserver fail");
  return;
}

