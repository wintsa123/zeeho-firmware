// 功能：功能未能确认；可见对 QString::compare_helper、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_006827c4
// address: 0x6827c4
// body: available
// range: 0x6827c4-0x68312f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00682e54) */
/* WARNING: Removing unreachable block (ram,0x00683008) */
/* WARNING: Removing unreachable block (ram,0x00682884) */
/* WARNING: Removing unreachable block (ram,0x00682fd0) */

undefined1 FUN_006827c4(long param_1,long *param_2)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  QArrayData *pQVar7;
  undefined4 *puVar8;
  long *plVar9;
  long lVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  undefined1 local_41;
  Connection aCStack_40 [8];
  QMapNodeBase *local_38;
  QArrayData *local_30 [2];
  code *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long *local_8;
  
  lVar10 = *param_2;
  local_41 = 0;
  iVar6 = QString::compare_helper
                    (lVar10 + *(long *)(lVar10 + 0x10),*(undefined4 *)(lVar10 + 4),&LAB_006e7228,
                     0xffffffff,1);
  if (iVar6 != 0) {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x60))(&local_10,*(long **)(param_1 + 0x68),0,3000);
    local_41 = 1;
    if (local_8 == (long *)0x0) {
      return 1;
    }
    plVar9 = local_8 + 1;
    do {
      lVar10 = *plVar9;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar3) {
        *(int *)plVar9 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar2 = (int *)((long)local_8 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*local_8 + 0x18))(local_8);
        return local_41;
      }
    }
    return local_41;
  }
  local_10 = (code *)((ulong)local_10._4_4_ << 0x20);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_006828c8:
    uVar11 = 0xffffffff;
  }
  else {
    plVar9 = (long *)FUN_0065d118(param_1 + 0x58,&local_10,0);
    if (*plVar9 == *(long *)(param_1 + 0x58)) goto LAB_006828c8;
    uVar11 = *(undefined4 *)(*plVar9 + 0x10);
  }
  QVariant::QVariant((QVariant *)&local_20,&DAT_006e7230);
                    /* try { // try from 006828f0 to 006828f3 has its CatchHandler @ 00683130 */
  FUN_0068f818((Connection *)&local_38,*(undefined8 *)(param_1 + 0x28),uVar11);
                    /* try { // try from 00682900 to 00682903 has its CatchHandler @ 00683148 */
  local_30[0] = (QArrayData *)QString::fromAscii_helper("value",5);
  if (1 < *(uint *)local_38) {
                    /* try { // try from 00682920 to 0068297f has its CatchHandler @ 00683158 */
    FUN_005c0c70((Connection *)&local_38);
  }
  lVar10 = *(long *)(local_38 + 0x10);
  lVar12 = 0;
  if (*(long *)(local_38 + 0x10) == 0) {
LAB_00682e8c:
    local_10 = (code *)0x0;
    local_8 = (long *)CONCAT44(local_8._4_4_,0x80000000);
    if (1 < *(uint *)local_38) {
                    /* try { // try from 00682eb0 to 00682f4f has its CatchHandler @ 00683170 */
      FUN_005c0c70((Connection *)&local_38);
    }
    lVar10 = *(long *)(local_38 + 0x10);
    if (lVar10 != 0) {
      lVar12 = 0;
      cVar4 = operator<((QString *)(lVar10 + 0x18),(QString *)local_30);
      if (cVar4 != '\0') goto LAB_00682f08;
      do {
        lVar13 = *(long *)(lVar10 + 8);
        lVar12 = lVar10;
        while( true ) {
          cVar4 = (char)lVar10;
          if (lVar13 == 0) {
            if ((lVar12 == 0) ||
               (cVar5 = operator<((QString *)local_30,(QString *)(lVar12 + 0x18)), cVar5 != '\0'))
            goto LAB_00682f30;
                    /* try { // try from 00683050 to 00683053 has its CatchHandler @ 00683170 */
            QVariant::operator=((QVariant *)(lVar12 + 0x20),(QVariant *)&local_10);
            goto LAB_00682f80;
          }
          cVar4 = operator<((QString *)(lVar13 + 0x18),(QString *)local_30);
          lVar10 = lVar13;
          if (cVar4 == '\0') break;
LAB_00682f08:
          lVar13 = *(long *)(lVar10 + 0x10);
        }
      } while( true );
    }
    cVar4 = (char)local_38 + '\b';
LAB_00682f30:
    lVar10 = QMapDataBase::createNode((int)local_38,0x30,(QMapNodeBase *)0x8,(bool)cVar4);
    *(QArrayData **)(lVar10 + 0x18) = local_30[0];
    if (1 < *(int *)local_30[0] + 1U) {
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_30[0],0x10);
        if (bVar3) {
          *(int *)local_30[0] = *(int *)local_30[0] + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
                    /* try { // try from 00682f7c to 00682f7f has its CatchHandler @ 00683180 */
    QVariant::QVariant((QVariant *)(lVar10 + 0x20),(QVariant *)&local_10);
LAB_00682f80:
    QVariant::~QVariant((QVariant *)&local_10);
  }
  else {
    do {
      while (lVar13 = lVar10, cVar4 = operator<((QString *)(lVar13 + 0x18),(QString *)local_30),
            cVar4 == '\0') {
        lVar10 = *(long *)(lVar13 + 8);
        lVar12 = lVar13;
        if (*(long *)(lVar13 + 8) == 0) goto LAB_00682958;
      }
      lVar10 = *(long *)(lVar13 + 0x10);
    } while (*(long *)(lVar13 + 0x10) != 0);
LAB_00682958:
    if ((lVar12 == 0) ||
       (cVar4 = operator<((QString *)local_30,(QString *)(lVar12 + 0x18)), cVar4 != '\0'))
    goto LAB_00682e8c;
  }
  cVar4 = QVariant::cmp((QVariant *)&local_20);
  if (*(int *)local_30[0] == 0) {
LAB_00682e20:
    QArrayData::deallocate(local_30[0],2,8);
  }
  else if (*(int *)local_30[0] != -1) {
    do {
      iVar6 = *(int *)local_30[0];
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_30[0],0x10);
      if (bVar3) {
        *(int *)local_30[0] = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) goto LAB_00682e20;
  }
  if (*(int *)local_38 == 0) {
LAB_00682a58:
    lVar10 = *(long *)(local_38 + 0x10);
    if (lVar10 != 0) {
      pQVar7 = *(QArrayData **)(lVar10 + 0x18);
      if (*(int *)pQVar7 == 0) {
LAB_00682ff8:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          goto LAB_00682ff8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
      lVar12 = *(long *)(lVar10 + 8);
      if (lVar12 != 0) {
        pQVar7 = *(QArrayData **)(lVar12 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00683088:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar12 + 0x18);
            goto LAB_00683088;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
        lVar13 = *(long *)(lVar12 + 8);
        if (lVar13 != 0) {
          pQVar7 = *(QArrayData **)(lVar13 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_00683100:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar13 + 0x18);
              goto LAB_00683100;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
          if (*(long *)(lVar13 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar13 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar12 = *(long *)(lVar12 + 0x10);
        if (lVar12 != 0) {
          pQVar7 = *(QArrayData **)(lVar12 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006830ec:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar12 + 0x18);
              goto LAB_006830ec;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
          if (*(long *)(lVar12 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar12 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar10 = *(long *)(lVar10 + 0x10);
      if (lVar10 != 0) {
        pQVar7 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar7 == 0) {
LAB_00683070:
          QArrayData::deallocate(pQVar7,2,8);
        }
        else if (*(int *)pQVar7 != -1) {
          do {
            iVar6 = *(int *)pQVar7;
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
            if (bVar3) {
              *(int *)pQVar7 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 + -1 == 0) {
            pQVar7 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00683070;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar12 = *(long *)(lVar10 + 8);
        if (lVar12 != 0) {
          pQVar7 = *(QArrayData **)(lVar12 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006830d8:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar12 + 0x18);
              goto LAB_006830d8;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar12 + 0x20));
          if (*(long *)(lVar12 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar12 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar7 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar7 == 0) {
LAB_006830c4:
            QArrayData::deallocate(pQVar7,2,8);
          }
          else if (*(int *)pQVar7 != -1) {
            do {
              iVar6 = *(int *)pQVar7;
              cVar5 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
              if (bVar3) {
                *(int *)pQVar7 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 + -1 == 0) {
              pQVar7 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006830c4;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
          if (*(long *)(lVar10 + 8) != 0) {
            FUN_005c0150();
          }
          lVar10 = *(long *)(lVar10 + 0x10);
          if (lVar10 != 0) {
            pQVar7 = *(QArrayData **)(lVar10 + 0x18);
            if (*(int *)pQVar7 == 0) {
LAB_00683120:
              QArrayData::deallocate(pQVar7,2,8);
            }
            else if (*(int *)pQVar7 != -1) {
              do {
                iVar6 = *(int *)pQVar7;
                cVar5 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
                if (bVar3) {
                  *(int *)pQVar7 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 + -1 == 0) {
                pQVar7 = *(QArrayData **)(lVar10 + 0x18);
                goto LAB_00683120;
              }
            }
            QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
            if (*(long *)(lVar10 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar10 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(local_38,(int)*(undefined8 *)(local_38 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_38);
    QVariant::~QVariant((QVariant *)&local_20);
  }
  else {
    if (*(int *)local_38 != -1) {
      do {
        iVar6 = *(int *)local_38;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar3) {
          *(int *)local_38 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00682a58;
    }
    QVariant::~QVariant((QVariant *)&local_20);
  }
  if (cVar4 == '\0') {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x60))(&local_10,*(long **)(param_1 + 0x68),0,3000);
    plVar9 = local_8;
    local_41 = 1;
    if (local_8 == (long *)0x0) {
      return 1;
    }
    plVar1 = local_8 + 1;
    do {
      lVar10 = *plVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar2 = (int *)((long)plVar9 + 0xc);
      do {
        iVar6 = *piVar2;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 == 1) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    return local_41;
  }
  QEventLoop::QEventLoop((QEventLoop *)local_30,(QObject *)0x0);
                    /* try { // try from 00682cc8 to 00682ccb has its CatchHandler @ 006831ac */
  local_10 = (code *)QString::fromAscii_helper(&DAT_006e7690,0x24);
                    /* try { // try from 00682cd8 to 00682cdb has its CatchHandler @ 00683190 */
  lVar10 = FUN_006a3860(&local_10);
  if (*(int *)local_10 != 0) {
    if (*(int *)local_10 == -1) goto LAB_00682d1c;
    do {
      iVar6 = *(int *)local_10;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_10,0x10);
      if (bVar3) {
        *(int *)local_10 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 + -1 != 0) goto LAB_00682d1c;
  }
  QArrayData::deallocate((QArrayData *)local_10,2,8);
LAB_00682d1c:
  if (lVar10 != 0) {
    local_20 = DialogReminder::checkDialogReminder;
    uStack_18 = 0;
                    /* try { // try from 00682d30 to 00682def has its CatchHandler @ 006831ac */
    puVar8 = operator_new(0x28);
    *puVar8 = 1;
    *(undefined1 **)(puVar8 + 2) = &LAB_006806d8;
    *(QEventLoop **)(puVar8 + 4) = (QEventLoop *)local_30;
    *(undefined1 **)(puVar8 + 6) = &local_41;
    *(long *)(puVar8 + 8) = param_1;
    QObject::connectImpl
              (aCStack_40,lVar10,(QVariant *)&local_20,param_1,0,puVar8,0x80,0,
               &DialogReminder::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_40);
    local_10 = DialogReminder::cancelDialogReminder;
    local_8 = (long *)0x0;
    puVar8 = operator_new(0x20);
    *puVar8 = 1;
    *(undefined1 **)(puVar8 + 2) = &LAB_0067f720;
    *(QEventLoop **)(puVar8 + 4) = (QEventLoop *)local_30;
    *(undefined1 **)(puVar8 + 6) = &local_41;
    QObject::connectImpl
              ((Connection *)&local_38,lVar10,&local_10,param_1,0,puVar8,0x80,0,
               &DialogReminder::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_38);
  }
  QEventLoop::exec((QEventLoop *)local_30,0);
  QEventLoop::~QEventLoop((QEventLoop *)local_30);
  return local_41;
}

