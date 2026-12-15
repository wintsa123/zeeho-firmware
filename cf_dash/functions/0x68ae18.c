// 功能：功能未能确认；可见对 QString::fromAscii_helper、QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_0068ae18
// address: 0x68ae18
// body: available
// range: 0x68ae18-0x68b3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068ae18(long param_1,int param_2,QVariant *param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  QArrayData *pQVar6;
  long lVar7;
  long lVar8;
  QVariant *this;
  QMapNodeBase *local_28;
  QArrayData *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 < 0) {
    return;
  }
  local_18 = 0xffffffffffffffff;
  local_10 = 0;
  local_8 = 0;
  iVar4 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                    (*(long **)(param_1 + 0x28),(QVariant *)&local_18);
  if (iVar4 <= param_2) {
    return;
  }
  FUN_0068f818(&local_28,*(undefined8 *)(param_1 + 0x28),param_2);
                    /* try { // try from 0068aeb4 to 0068aeb7 has its CatchHandler @ 0068b3d4 */
  local_20 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_28) {
                    /* try { // try from 0068aed4 to 0068af03 has its CatchHandler @ 0068b3b8 */
    FUN_005c0c70(&local_28);
  }
  lVar5 = FUN_0060cf70(local_28,(QString *)&local_20);
  if (lVar5 == 0) {
    local_18 = 0;
    local_10 = CONCAT44(local_10._4_4_,0x80000000);
    if (1 < *(uint *)local_28) {
                    /* try { // try from 0068b218 to 0068b2bb has its CatchHandler @ 0068b3ec */
      FUN_005c0c70(&local_28);
    }
    lVar5 = *(long *)(local_28 + 0x10);
    if (lVar5 != 0) {
      cVar2 = operator<((QString *)(lVar5 + 0x18),(QString *)&local_20);
      lVar7 = 0;
      if (cVar2 != '\0') goto LAB_0068b268;
      do {
        lVar7 = lVar5;
        lVar8 = *(long *)(lVar7 + 8);
        lVar5 = lVar7;
        while( true ) {
          cVar2 = (char)lVar5;
          if (lVar8 == 0) {
            if ((lVar7 == 0) ||
               (cVar3 = operator<((QString *)&local_20,(QString *)(lVar7 + 0x18)), cVar3 != '\0'))
            goto LAB_0068b2a4;
            this = (QVariant *)(lVar7 + 0x20);
                    /* try { // try from 0068b300 to 0068b303 has its CatchHandler @ 0068b3ec */
            QVariant::operator=(this,(QVariant *)&local_18);
            goto LAB_0068b2e8;
          }
          cVar2 = operator<((QString *)(lVar8 + 0x18),(QString *)&local_20);
          lVar5 = lVar8;
          if (cVar2 == '\0') break;
LAB_0068b268:
          lVar8 = *(long *)(lVar5 + 0x10);
        }
      } while( true );
    }
    cVar2 = (char)local_28 + '\b';
LAB_0068b2a4:
    lVar5 = QMapDataBase::createNode((int)local_28,0x30,(QMapNodeBase *)0x8,(bool)cVar2);
    *(QArrayData **)(lVar5 + 0x18) = local_20;
    if (1 < *(int *)local_20 + 1U) {
      do {
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar1) {
          *(int *)local_20 = *(int *)local_20 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    this = (QVariant *)(lVar5 + 0x20);
                    /* try { // try from 0068b2e4 to 0068b2e7 has its CatchHandler @ 0068b3dc */
    QVariant::QVariant(this,(QVariant *)&local_18);
LAB_0068b2e8:
    QVariant::~QVariant((QVariant *)&local_18);
  }
  else {
    this = (QVariant *)(lVar5 + 0x20);
  }
  QVariant::operator=(this,param_3);
  if (*(int *)local_20 == 0) {
LAB_0068af90:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar4 = *(int *)local_20;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar1) {
        *(int *)local_20 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_0068af90;
  }
                    /* try { // try from 0068af3c to 0068af3f has its CatchHandler @ 0068b3d4 */
  FUN_0068f948(*(undefined8 *)(param_1 + 0x28),param_2,&local_28);
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) {
      return;
    }
    do {
      iVar4 = *(int *)local_28;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar1) {
        *(int *)local_28 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 != 0) {
      return;
    }
  }
  lVar5 = *(long *)(local_28 + 0x10);
  if (lVar5 == 0) goto LAB_0068b1e8;
  pQVar6 = *(QArrayData **)(lVar5 + 0x18);
  if (*(int *)pQVar6 == 0) {
LAB_0068b278:
    QArrayData::deallocate(pQVar6,2,8);
  }
  else if (*(int *)pQVar6 != -1) {
    do {
      iVar4 = *(int *)pQVar6;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
      if (bVar1) {
        *(int *)pQVar6 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) {
      pQVar6 = *(QArrayData **)(lVar5 + 0x18);
      goto LAB_0068b278;
    }
  }
  QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
  lVar7 = *(long *)(lVar5 + 8);
  if (lVar7 != 0) {
    pQVar6 = *(QArrayData **)(lVar7 + 0x18);
    if (*(int *)pQVar6 == 0) {
LAB_0068b338:
      QArrayData::deallocate(pQVar6,2,8);
    }
    else if (*(int *)pQVar6 != -1) {
      do {
        iVar4 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar1) {
          *(int *)pQVar6 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar6 = *(QArrayData **)(lVar7 + 0x18);
        goto LAB_0068b338;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
    lVar8 = *(long *)(lVar7 + 8);
    if (lVar8 != 0) {
      pQVar6 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_0068b388:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar4 = *(int *)pQVar6;
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar1) {
            *(int *)pQVar6 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_0068b388;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
      if (*(long *)(lVar8 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar8 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar7 = *(long *)(lVar7 + 0x10);
    if (lVar7 != 0) {
      pQVar6 = *(QArrayData **)(lVar7 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_0068b374:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar4 = *(int *)pQVar6;
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar1) {
            *(int *)pQVar6 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar7 + 0x18);
          goto LAB_0068b374;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar7 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if (lVar5 != 0) {
    pQVar6 = *(QArrayData **)(lVar5 + 0x18);
    if (*(int *)pQVar6 == 0) {
LAB_0068b320:
      QArrayData::deallocate(pQVar6,2,8);
    }
    else if (*(int *)pQVar6 != -1) {
      do {
        iVar4 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar1) {
          *(int *)pQVar6 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) {
        pQVar6 = *(QArrayData **)(lVar5 + 0x18);
        goto LAB_0068b320;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
    lVar7 = *(long *)(lVar5 + 8);
    if (lVar7 != 0) {
      pQVar6 = *(QArrayData **)(lVar7 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_0068b360:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar4 = *(int *)pQVar6;
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar1) {
            *(int *)pQVar6 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar7 + 0x18);
          goto LAB_0068b360;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar7 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if (lVar5 != 0) {
      pQVar6 = *(QArrayData **)(lVar5 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_0068b34c:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar4 = *(int *)pQVar6;
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar1) {
            *(int *)pQVar6 = iVar4 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar5 + 0x18);
          goto LAB_0068b34c;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
      if (*(long *)(lVar5 + 8) != 0) {
        FUN_005c0150();
      }
      lVar5 = *(long *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        pQVar6 = *(QArrayData **)(lVar5 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_0068b3a8:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar4 = *(int *)pQVar6;
            cVar2 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar1) {
              *(int *)pQVar6 = iVar4 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar4 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar5 + 0x18);
            goto LAB_0068b3a8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar5 + 0x20));
        if (*(long *)(lVar5 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar5 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
  }
  QMapDataBase::freeTree(local_28,(int)*(undefined8 *)(local_28 + 0x10));
LAB_0068b1e8:
  QMapDataBase::freeData((QMapDataBase *)local_28);
  return;
}

