// 功能：功能未能确认；可见对 QString::fromAscii_helper、QMapDataBase::createNode 的调用。
// rea decompile_all
// name: FUN_0068b428
// address: 0x68b428
// body: available
// range: 0x68b428-0x68bbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068b428(long param_1,int param_2,QVariant *param_3,bool param_4)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  QArrayData *pQVar7;
  long lVar8;
  long lVar9;
  QVariant *pQVar10;
  QMapNodeBase *local_38;
  QArrayData *local_30;
  undefined8 local_28;
  undefined4 local_20;
  QArrayData *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 < 0) {
    return;
  }
  local_18 = (QArrayData *)0xffffffffffffffff;
  local_10 = 0;
  local_8 = 0;
  iVar5 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                    (*(long **)(param_1 + 0x28),(QString *)&local_18);
  if (iVar5 <= param_2) {
    return;
  }
  FUN_0068f818(&local_38,*(undefined8 *)(param_1 + 0x28),param_2);
                    /* try { // try from 0068b4c8 to 0068b4cb has its CatchHandler @ 0068bc98 */
  local_18 = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_38) {
                    /* try { // try from 0068b4e4 to 0068b50f has its CatchHandler @ 0068bc7c */
    FUN_005c0c70(&local_38);
  }
  lVar6 = FUN_0060cf70(local_38,(QString *)&local_18);
  if (lVar6 == 0) {
    local_28 = 0;
    local_20 = 0x80000000;
    if (1 < *(uint *)local_38) {
                    /* try { // try from 0068b91c to 0068b91f has its CatchHandler @ 0068bc34 */
      FUN_005c0c70(&local_38);
    }
    lVar6 = *(long *)(local_38 + 0x10);
    if (lVar6 != 0) {
      cVar3 = operator<((QString *)(lVar6 + 0x18),(QString *)&local_18);
      lVar8 = 0;
      if (cVar3 != '\0') goto LAB_0068b968;
      do {
        lVar8 = lVar6;
        lVar9 = *(long *)(lVar8 + 8);
        lVar6 = lVar8;
        while( true ) {
          cVar3 = (char)lVar6;
          if (lVar9 == 0) {
            if ((lVar8 == 0) ||
               (cVar4 = operator<((QString *)&local_18,(QString *)(lVar8 + 0x18)), cVar4 != '\0'))
            goto LAB_0068babc;
            pQVar10 = (QVariant *)(lVar8 + 0x20);
                    /* try { // try from 0068bb74 to 0068bb77 has its CatchHandler @ 0068bc34 */
            QVariant::operator=(pQVar10,(QVariant *)&local_28);
            goto LAB_0068bb04;
          }
          cVar3 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_18);
          lVar6 = lVar9;
          if (cVar3 == '\0') break;
LAB_0068b968:
          lVar9 = *(long *)(lVar6 + 0x10);
        }
      } while( true );
    }
    cVar3 = (char)local_38 + '\b';
LAB_0068babc:
                    /* try { // try from 0068bad0 to 0068bad3 has its CatchHandler @ 0068bc34 */
    lVar6 = QMapDataBase::createNode((int)local_38,0x30,(QMapNodeBase *)0x8,(bool)cVar3);
    *(QArrayData **)(lVar6 + 0x18) = local_18;
    if (1 < *(int *)local_18 + 1U) {
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar2) {
          *(int *)local_18 = *(int *)local_18 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    pQVar10 = (QVariant *)(lVar6 + 0x20);
                    /* try { // try from 0068bb00 to 0068bb03 has its CatchHandler @ 0068bc14 */
    QVariant::QVariant(pQVar10,(QVariant *)&local_28);
LAB_0068bb04:
    QVariant::~QVariant((QVariant *)&local_28);
  }
  else {
    pQVar10 = (QVariant *)(lVar6 + 0x20);
  }
  QVariant::operator=(pQVar10,param_3);
  if (*(int *)local_18 == 0) {
LAB_0068b678:
    QArrayData::deallocate(local_18,2,8);
  }
  else if (*(int *)local_18 != -1) {
    do {
      iVar5 = *(int *)local_18;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar2) {
        *(int *)local_18 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 == 0) goto LAB_0068b678;
  }
                    /* try { // try from 0068b544 to 0068b547 has its CatchHandler @ 0068bc98 */
  QVariant::QVariant((QVariant *)&local_28,param_4);
                    /* try { // try from 0068b554 to 0068b557 has its CatchHandler @ 0068bc84 */
  local_30 = (QArrayData *)QString::fromAscii_helper("enable",6);
  if (1 < *(uint *)local_38) {
                    /* try { // try from 0068b570 to 0068b573 has its CatchHandler @ 0068bbec */
    FUN_005c0c70(&local_38);
  }
  lVar6 = FUN_0060cf70(local_38,(QString *)&local_30);
  if (lVar6 == 0) {
    local_18 = (QArrayData *)0x0;
    local_10 = CONCAT44(local_10._4_4_,0x80000000);
    if (1 < *(uint *)local_38) {
                    /* try { // try from 0068b9a8 to 0068ba37 has its CatchHandler @ 0068bc24 */
      FUN_005c0c70(&local_38);
    }
    lVar6 = *(long *)(local_38 + 0x10);
    if (lVar6 != 0) {
      cVar3 = operator<((QString *)(lVar6 + 0x18),(QString *)&local_30);
      lVar8 = 0;
      if (cVar3 != '\0') goto LAB_0068b9f8;
      do {
        lVar8 = lVar6;
        lVar9 = *(long *)(lVar8 + 8);
        lVar6 = lVar8;
        while( true ) {
          cVar3 = (char)lVar6;
          if (lVar9 == 0) {
            if ((lVar8 == 0) ||
               (cVar4 = operator<((QString *)&local_30,(QString *)(lVar8 + 0x18)), cVar4 != '\0'))
            goto LAB_0068ba20;
            pQVar10 = (QVariant *)(lVar8 + 0x20);
                    /* try { // try from 0068ba7c to 0068ba7f has its CatchHandler @ 0068bc24 */
            QVariant::operator=(pQVar10,(QVariant *)&local_18);
            goto LAB_0068ba64;
          }
          cVar3 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_30);
          lVar6 = lVar9;
          if (cVar3 == '\0') break;
LAB_0068b9f8:
          lVar9 = *(long *)(lVar6 + 0x10);
        }
      } while( true );
    }
    cVar3 = (char)local_38 + '\b';
LAB_0068ba20:
    lVar6 = QMapDataBase::createNode((int)local_38,0x30,(QMapNodeBase *)0x8,(bool)cVar3);
    *(QArrayData **)(lVar6 + 0x18) = local_30;
    if (1 < *(int *)local_30 + 1U) {
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar2) {
          *(int *)local_30 = *(int *)local_30 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    pQVar10 = (QVariant *)(lVar6 + 0x20);
                    /* try { // try from 0068ba60 to 0068ba63 has its CatchHandler @ 0068bc6c */
    QVariant::QVariant(pQVar10,(QVariant *)&local_18);
LAB_0068ba64:
    QVariant::~QVariant((QVariant *)&local_18);
  }
  else {
    pQVar10 = (QVariant *)(lVar6 + 0x20);
  }
  local_18 = *(QArrayData **)pQVar10;
  uVar1 = *(undefined4 *)(pQVar10 + 8);
  *(undefined8 *)pQVar10 = local_28;
  *(undefined4 *)(pQVar10 + 8) = local_20;
  local_10 = CONCAT44(local_10._4_4_,uVar1) & 0xffffffff3fffffff;
  local_10._0_4_ =
       CONCAT13((byte)((uint)uVar1 >> 0x18) & 0x3f | ((byte)pQVar10[0xb] >> 6 & 1) << 6 |
                (byte)pQVar10[0xb] & 0x80,(undefined3)local_10);
  local_20 = (undefined4)local_10;
  local_28 = local_18;
  if (*(int *)local_30 == 0) {
LAB_0068b690:
    QArrayData::deallocate(local_30,2,8);
  }
  else if (*(int *)local_30 != -1) {
    do {
      iVar5 = *(int *)local_30;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar2) {
        *(int *)local_30 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 == 0) goto LAB_0068b690;
  }
  QVariant::~QVariant((QVariant *)&local_28);
                    /* try { // try from 0068b624 to 0068b627 has its CatchHandler @ 0068bc98 */
  FUN_0068f948(*(undefined8 *)(param_1 + 0x28),param_2,&local_38);
  if (*(int *)local_38 != 0) {
    if (*(int *)local_38 == -1) {
      return;
    }
    do {
      iVar5 = *(int *)local_38;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *(int *)local_38 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 != 0) {
      return;
    }
  }
  lVar6 = *(long *)(local_38 + 0x10);
  if (lVar6 == 0) goto LAB_0068b8e8;
  pQVar7 = *(QArrayData **)(lVar6 + 0x18);
  if (*(int *)pQVar7 == 0) {
LAB_0068b978:
    QArrayData::deallocate(pQVar7,2,8);
  }
  else if (*(int *)pQVar7 != -1) {
    do {
      iVar5 = *(int *)pQVar7;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
      if (bVar2) {
        *(int *)pQVar7 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 + -1 == 0) {
      pQVar7 = *(QArrayData **)(lVar6 + 0x18);
      goto LAB_0068b978;
    }
  }
  QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
  lVar8 = *(long *)(lVar6 + 8);
  if (lVar8 != 0) {
    pQVar7 = *(QArrayData **)(lVar8 + 0x18);
    if (*(int *)pQVar7 == 0) {
LAB_0068bb40:
      QArrayData::deallocate(pQVar7,2,8);
    }
    else if (*(int *)pQVar7 != -1) {
      do {
        iVar5 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar2) {
          *(int *)pQVar7 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 + -1 == 0) {
        pQVar7 = *(QArrayData **)(lVar8 + 0x18);
        goto LAB_0068bb40;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
    lVar9 = *(long *)(lVar8 + 8);
    if (lVar9 != 0) {
      pQVar7 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_0068bba8:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar5 = *(int *)pQVar7;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar2) {
            *(int *)pQVar7 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_0068bba8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      if (*(long *)(lVar9 + 8) != 0) {
        FUN_005c0150();
      }
      if (*(long *)(lVar9 + 0x10) != 0) {
        FUN_005c0150();
      }
    }
    lVar8 = *(long *)(lVar8 + 0x10);
    if (lVar8 != 0) {
      pQVar7 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_0068bb94:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar5 = *(int *)pQVar7;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar2) {
            *(int *)pQVar7 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_0068bb94;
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
  }
  lVar6 = *(long *)(lVar6 + 0x10);
  if (lVar6 != 0) {
    pQVar7 = *(QArrayData **)(lVar6 + 0x18);
    if (*(int *)pQVar7 == 0) {
LAB_0068bb28:
      QArrayData::deallocate(pQVar7,2,8);
    }
    else if (*(int *)pQVar7 != -1) {
      do {
        iVar5 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar2) {
          *(int *)pQVar7 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 + -1 == 0) {
        pQVar7 = *(QArrayData **)(lVar6 + 0x18);
        goto LAB_0068bb28;
      }
    }
    QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
    lVar8 = *(long *)(lVar6 + 8);
    if (lVar8 != 0) {
      pQVar7 = *(QArrayData **)(lVar8 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_0068bb80:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar5 = *(int *)pQVar7;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar2) {
            *(int *)pQVar7 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar8 + 0x18);
          goto LAB_0068bb80;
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
    lVar6 = *(long *)(lVar6 + 0x10);
    if (lVar6 != 0) {
      pQVar7 = *(QArrayData **)(lVar6 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_0068bb54:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar5 = *(int *)pQVar7;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar2) {
            *(int *)pQVar7 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar6 + 0x18);
          goto LAB_0068bb54;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
      if (*(long *)(lVar6 + 8) != 0) {
        FUN_005c0150();
      }
      lVar6 = *(long *)(lVar6 + 0x10);
      if (lVar6 != 0) {
        pQVar7 = *(QArrayData **)(lVar6 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_0068bbdc:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar5 = *(int *)pQVar7;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar2) {
              *(int *)pQVar7 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar6 + 0x18);
            goto LAB_0068bbdc;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar6 + 0x20));
        if (*(long *)(lVar6 + 8) != 0) {
          FUN_005c0150();
        }
        if (*(long *)(lVar6 + 0x10) != 0) {
          FUN_005c0150();
        }
      }
    }
  }
  QMapDataBase::freeTree(local_38,(int)*(undefined8 *)(local_38 + 0x10));
LAB_0068b8e8:
  QMapDataBase::freeData((QMapDataBase *)local_38);
  return;
}

