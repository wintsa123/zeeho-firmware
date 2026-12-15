// 功能：功能未能确认；可见对 mmi::system::defaultSystemManager、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006657c0
// address: 0x6657c0
// body: available
// range: 0x6657c0-0x666997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006664e8) */
/* WARNING: Removing unreachable block (ram,0x006664f8) */
/* WARNING: Removing unreachable block (ram,0x006664b8) */
/* WARNING: Removing unreachable block (ram,0x006664c8) */

void FUN_006657c0(undefined8 param_1)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  QArrayData *pQVar6;
  QMapNodeBase *pQVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *local_a0;
  QArrayData *local_98;
  QArrayData *local_90;
  QMapNodeBase *local_88;
  QArrayData *local_80;
  QArrayData *local_78;
  QMapNodeBase *local_70;
  QArrayData *local_68;
  QArrayData *local_60;
  QArrayData *local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  QArrayData *local_30 [2];
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  local_a0 = &QListData::shared_null;
                    /* try { // try from 006657f0 to 006657f3 has its CatchHandler @ 00666b1c */
  mmi::system::defaultSystemManager();
                    /* try { // try from 00665808 to 0066580b has its CatchHandler @ 00666b34 */
  (**(code **)(*local_50 + 0x48))(&local_40,local_50);
                    /* try { // try from 00665820 to 00665823 has its CatchHandler @ 00666b2c */
  local_98 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ad0,9);
                    /* try { // try from 00665834 to 00665837 has its CatchHandler @ 00666b00 */
  local_90 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00665858 to 0066585b has its CatchHandler @ 00666af4 */
  FUN_006651b0((QMap *)&local_88,param_1);
                    /* try { // try from 00665868 to 0066586b has its CatchHandler @ 00666ae8 */
  QVariant::QVariant((QVariant *)local_30,(QMap *)&local_88);
                    /* try { // try from 00665878 to 0066588b has its CatchHandler @ 00666ae4 */
  FUN_005c0028(&local_a0,(QVariant *)local_30);
  local_80 = (QArrayData *)QString::fromAscii_helper("VCDM",4);
                    /* try { // try from 00665898 to 0066589b has its CatchHandler @ 00666a54 */
  local_78 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 006658bc to 006658bf has its CatchHandler @ 00666a4c */
  FUN_006651b0((QMap *)&local_70,param_1);
                    /* try { // try from 006658cc to 006658cf has its CatchHandler @ 00666a44 */
  QVariant::QVariant(aQStack_20,(QMap *)&local_70);
                    /* try { // try from 006658d8 to 006658eb has its CatchHandler @ 00666a3c */
  FUN_005c0028(&local_a0,aQStack_20);
  local_68 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ac0,0xf);
                    /* try { // try from 006658f8 to 006658fb has its CatchHandler @ 00666b58 */
  local_60 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066591c to 0066591f has its CatchHandler @ 00666b50 */
  FUN_006651b0((QMap *)&local_58,param_1,&local_68,&local_60);
                    /* try { // try from 0066592c to 0066592f has its CatchHandler @ 00666b48 */
  QVariant::QVariant(aQStack_10,(QMap *)&local_58);
                    /* try { // try from 00665938 to 0066593b has its CatchHandler @ 00666b44 */
  FUN_005c0028(&local_a0,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  FUN_005c06d8((QMap *)&local_58);
  if (*(int *)local_60 == 0) {
LAB_00665d90:
    QArrayData::deallocate(local_60,2,8);
    iVar5 = *(int *)local_68;
    if (iVar5 != 0) goto LAB_00665980;
LAB_00665da8:
    QArrayData::deallocate(local_68,2,8);
    QVariant::~QVariant(aQStack_20);
    iVar5 = *(int *)local_70;
    pQVar7 = local_70;
    if (iVar5 == 0) goto LAB_00665dc8;
LAB_006659b0:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_70;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar3) {
          *(int *)local_70 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) {
        pQVar7 = local_70;
        goto LAB_00665dc8;
      }
    }
    iVar5 = *(int *)local_78;
    if (iVar5 != 0) goto LAB_006659d8;
LAB_00666134:
    QArrayData::deallocate(local_78,2,8);
    iVar5 = *(int *)local_80;
    if (iVar5 == 0) goto LAB_0066614c;
LAB_00665a00:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_80;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_80,0x10);
        if (bVar3) {
          *(int *)local_80 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_0066614c;
    }
    QVariant::~QVariant((QVariant *)local_30);
    FUN_005c06d8((QMap *)&local_88);
    iVar5 = *(int *)local_90;
    if (iVar5 != 0) goto LAB_00665a38;
LAB_00666174:
    QArrayData::deallocate(local_90,2,8);
    iVar5 = *(int *)local_98;
    if (iVar5 == 0) goto LAB_0066618c;
LAB_00665a60:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_98;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_98,0x10);
        if (bVar3) {
          *(int *)local_98 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_0066618c;
    }
  }
  else {
    if (*(int *)local_60 != -1) {
      do {
        iVar5 = *(int *)local_60;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_60,0x10);
        if (bVar3) {
          *(int *)local_60 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00665d90;
    }
    iVar5 = *(int *)local_68;
    if (iVar5 == 0) goto LAB_00665da8;
LAB_00665980:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_68;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar3) {
          *(int *)local_68 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00665da8;
    }
    QVariant::~QVariant(aQStack_20);
    iVar5 = *(int *)local_70;
    pQVar7 = local_70;
    if (iVar5 != 0) goto LAB_006659b0;
LAB_00665dc8:
    lVar9 = *(long *)(pQVar7 + 0x10);
    if (lVar9 != 0) {
      pQVar6 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_00665e00:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar5 = *(int *)pQVar6;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar3) {
            *(int *)pQVar6 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_00665e00;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar6 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_00665e58:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar5 = *(int *)pQVar6;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar3) {
              *(int *)pQVar6 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00665e58;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar6 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_00666920:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00666920;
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
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_006668f8:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006668f8;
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
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar6 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_00665fb8:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar5 = *(int *)pQVar6;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar3) {
              *(int *)pQVar6 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00665fb8;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_006668b8:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006668b8;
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
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_00666868:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00666868;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar6 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar6 == 0) {
LAB_00666980:
              QArrayData::deallocate(pQVar6,2,8);
            }
            else if (*(int *)pQVar6 != -1) {
              do {
                iVar5 = *(int *)pQVar6;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
                if (bVar3) {
                  *(int *)pQVar6 = iVar5 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar5 + -1 == 0) {
                pQVar6 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00666980;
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
        }
      }
      QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar7);
    iVar5 = *(int *)local_78;
    if (iVar5 == 0) goto LAB_00666134;
LAB_006659d8:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_78;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_78,0x10);
        if (bVar3) {
          *(int *)local_78 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00666134;
    }
    iVar5 = *(int *)local_80;
    if (iVar5 != 0) goto LAB_00665a00;
LAB_0066614c:
    QArrayData::deallocate(local_80,2,8);
    QVariant::~QVariant((QVariant *)local_30);
    FUN_005c06d8((QMap *)&local_88);
    iVar5 = *(int *)local_90;
    if (iVar5 == 0) goto LAB_00666174;
LAB_00665a38:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_90;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_90,0x10);
        if (bVar3) {
          *(int *)local_90 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00666174;
    }
    iVar5 = *(int *)local_98;
    if (iVar5 != 0) goto LAB_00665a60;
LAB_0066618c:
    QArrayData::deallocate(local_98,2,8);
  }
  if (local_40 != (long *)0x0) {
                    /* try { // try from 00665a8c to 00665aaf has its CatchHandler @ 00666b2c */
    iVar5 = (**(code **)*local_40)();
    if (iVar5 == 0) {
                    /* try { // try from 006665ec to 006665ef has its CatchHandler @ 00666b2c */
      local_58 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ab0,0xf);
                    /* try { // try from 006665fc to 006665ff has its CatchHandler @ 00666ad8 */
      local_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00666614 to 00666617 has its CatchHandler @ 00666adc */
      FUN_006651b0(aQStack_20,param_1,(QMap *)&local_58,(QVariant *)local_30);
                    /* try { // try from 00666620 to 00666623 has its CatchHandler @ 00666ae0 */
      QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
                    /* try { // try from 0066662c to 0066662f has its CatchHandler @ 00666aac */
      FUN_005c0028(&local_a0,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_005c06d8(aQStack_20);
      if (*(int *)local_30[0] == 0) {
LAB_006666b0:
        QArrayData::deallocate(local_30[0],2,8);
      }
      else if (*(int *)local_30[0] != -1) {
        do {
          iVar5 = *(int *)local_30[0];
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_30[0],0x10);
          if (bVar3) {
            *(int *)local_30[0] = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) goto LAB_006666b0;
      }
      if (*(int *)local_58 == 0) {
LAB_00666698:
        QArrayData::deallocate(local_58,2,8);
      }
      else if (*(int *)local_58 != -1) {
        do {
          iVar5 = *(int *)local_58 + -1;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
          if (bVar3) {
            *(int *)local_58 = iVar5;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
joined_r0x0066668c:
        if (iVar5 == 0) goto LAB_00666698;
      }
    }
    else if (iVar5 - 1U < 2) {
                    /* try { // try from 006666e4 to 006666e7 has its CatchHandler @ 00666b2c */
      local_58 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ae8,0xf);
                    /* try { // try from 006666f4 to 006666f7 has its CatchHandler @ 00666aa4 */
      local_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066670c to 0066670f has its CatchHandler @ 00666a9c */
      FUN_006651b0(aQStack_20,param_1,(QMap *)&local_58,(QVariant *)local_30);
                    /* try { // try from 00666718 to 0066671b has its CatchHandler @ 00666a94 */
      QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
                    /* try { // try from 00666724 to 00666727 has its CatchHandler @ 00666a64 */
      FUN_005c0028(&local_a0,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      FUN_005c06d8(aQStack_20);
      if (*(int *)local_30[0] == 0) {
LAB_00666768:
        QArrayData::deallocate(local_30[0],2,8);
      }
      else if (*(int *)local_30[0] != -1) {
        do {
          iVar5 = *(int *)local_30[0];
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_30[0],0x10);
          if (bVar3) {
            *(int *)local_30[0] = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) goto LAB_00666768;
      }
      if (*(int *)local_58 == 0) goto LAB_00666698;
      if (*(int *)local_58 != -1) {
        do {
          iVar5 = *(int *)local_58 + -1;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
          if (bVar3) {
            *(int *)local_58 = iVar5;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        goto joined_r0x0066668c;
      }
    }
  }
  local_98 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6af8,0xc);
                    /* try { // try from 00665abc to 00665abf has its CatchHandler @ 00666b14 */
  local_90 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00665ad4 to 00665ad7 has its CatchHandler @ 00666a34 */
  FUN_006651b0((QMap *)&local_88,param_1,&local_98,&local_90);
                    /* try { // try from 00665ae0 to 00665ae3 has its CatchHandler @ 00666a2c */
  QVariant::QVariant((QVariant *)local_30,(QMap *)&local_88);
                    /* try { // try from 00665aec to 00665aff has its CatchHandler @ 00666ab8 */
  FUN_005c0028(&local_a0,(QVariant *)local_30);
  local_80 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b08,10);
                    /* try { // try from 00665b0c to 00665b0f has its CatchHandler @ 00666ac8 */
  local_78 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00665b24 to 00665b27 has its CatchHandler @ 00666ac4 */
  FUN_006651b0((QMap *)&local_70,param_1,&local_80,&local_78);
                    /* try { // try from 00665b30 to 00665b33 has its CatchHandler @ 00666ac0 */
  QVariant::QVariant(aQStack_20,(QMap *)&local_70);
                    /* try { // try from 00665b3c to 00665b4f has its CatchHandler @ 00666b78 */
  FUN_005c0028(&local_a0,aQStack_20);
  local_68 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6b18,10);
                    /* try { // try from 00665b5c to 00665b5f has its CatchHandler @ 00666b70 */
  local_60 = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 00665b74 to 00665b77 has its CatchHandler @ 00666b6c */
  FUN_006651b0((QMap *)&local_58,param_1,&local_68,&local_60);
                    /* try { // try from 00665b80 to 00665b83 has its CatchHandler @ 00666b68 */
  QVariant::QVariant(aQStack_10,(QMap *)&local_58);
                    /* try { // try from 00665b8c to 00665b8f has its CatchHandler @ 00666998 */
  FUN_005c0028(&local_a0,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  FUN_005c06d8((QMap *)&local_58);
  if (*(int *)local_60 == 0) {
LAB_006664a8:
    QArrayData::deallocate(local_60,2,8);
  }
  else if (*(int *)local_60 != -1) {
    do {
      iVar5 = *(int *)local_60;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar3) {
        *(int *)local_60 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_006664a8;
  }
  if (*(int *)local_68 == 0) {
LAB_00666490:
    QArrayData::deallocate(local_68,2,8);
  }
  else if (*(int *)local_68 != -1) {
    do {
      iVar5 = *(int *)local_68;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar3) {
        *(int *)local_68 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_00666490;
  }
  QVariant::~QVariant(aQStack_20);
  FUN_005c06d8((QMap *)&local_70);
  if (*(int *)local_78 == 0) {
LAB_00666478:
    QArrayData::deallocate(local_78,2,8);
  }
  else if (*(int *)local_78 != -1) {
    do {
      iVar5 = *(int *)local_78;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_78,0x10);
      if (bVar3) {
        *(int *)local_78 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_00666478;
  }
  if (*(int *)local_80 == 0) {
LAB_00666460:
    QArrayData::deallocate(local_80,2,8);
  }
  else if (*(int *)local_80 != -1) {
    do {
      iVar5 = *(int *)local_80;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_80,0x10);
      if (bVar3) {
        *(int *)local_80 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_00666460;
  }
  QVariant::~QVariant((QVariant *)local_30);
  if (*(int *)local_88 == 0) {
LAB_006661a0:
    lVar9 = *(long *)(local_88 + 0x10);
    if (lVar9 != 0) {
      pQVar6 = *(QArrayData **)(lVar9 + 0x18);
      if (*(int *)pQVar6 == 0) {
LAB_006661d8:
        QArrayData::deallocate(pQVar6,2,8);
      }
      else if (*(int *)pQVar6 != -1) {
        do {
          iVar5 = *(int *)pQVar6;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar3) {
            *(int *)pQVar6 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) {
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          goto LAB_006661d8;
        }
      }
      QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
      lVar10 = *(long *)(lVar9 + 8);
      if (lVar10 != 0) {
        pQVar6 = *(QArrayData **)(lVar10 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_00666220:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar5 = *(int *)pQVar6;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar3) {
              *(int *)pQVar6 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar10 + 0x18);
            goto LAB_00666220;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar10 + 0x20));
        lVar8 = *(long *)(lVar10 + 8);
        if (lVar8 != 0) {
          pQVar6 = *(QArrayData **)(lVar8 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_00666948:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar8 + 0x18);
              goto LAB_00666948;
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
        lVar10 = *(long *)(lVar10 + 0x10);
        if (lVar10 != 0) {
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_006668e0:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006668e0;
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
      lVar9 = *(long *)(lVar9 + 0x10);
      if (lVar9 != 0) {
        pQVar6 = *(QArrayData **)(lVar9 + 0x18);
        if (*(int *)pQVar6 == 0) {
LAB_00666318:
          QArrayData::deallocate(pQVar6,2,8);
        }
        else if (*(int *)pQVar6 != -1) {
          do {
            iVar5 = *(int *)pQVar6;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar3) {
              *(int *)pQVar6 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            pQVar6 = *(QArrayData **)(lVar9 + 0x18);
            goto LAB_00666318;
          }
        }
        QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
        lVar10 = *(long *)(lVar9 + 8);
        if (lVar10 != 0) {
          pQVar6 = *(QArrayData **)(lVar10 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_006668a0:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar10 + 0x18);
              goto LAB_006668a0;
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
        lVar9 = *(long *)(lVar9 + 0x10);
        if (lVar9 != 0) {
          pQVar6 = *(QArrayData **)(lVar9 + 0x18);
          if (*(int *)pQVar6 == 0) {
LAB_00666888:
            QArrayData::deallocate(pQVar6,2,8);
          }
          else if (*(int *)pQVar6 != -1) {
            do {
              iVar5 = *(int *)pQVar6;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
              if (bVar3) {
                *(int *)pQVar6 = iVar5 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar5 + -1 == 0) {
              pQVar6 = *(QArrayData **)(lVar9 + 0x18);
              goto LAB_00666888;
            }
          }
          QVariant::~QVariant((QVariant *)(lVar9 + 0x20));
          if (*(long *)(lVar9 + 8) != 0) {
            FUN_005c0150();
          }
          lVar9 = *(long *)(lVar9 + 0x10);
          if (lVar9 != 0) {
            pQVar6 = *(QArrayData **)(lVar9 + 0x18);
            if (*(int *)pQVar6 == 0) {
LAB_00666968:
              QArrayData::deallocate(pQVar6,2,8);
            }
            else if (*(int *)pQVar6 != -1) {
              do {
                iVar5 = *(int *)pQVar6;
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
                if (bVar3) {
                  *(int *)pQVar6 = iVar5 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar5 + -1 == 0) {
                pQVar6 = *(QArrayData **)(lVar9 + 0x18);
                goto LAB_00666968;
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
        }
      }
      QMapDataBase::freeTree(local_88,(int)*(undefined8 *)(local_88 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_88);
    iVar5 = *(int *)local_90;
    if (iVar5 != 0) goto LAB_00665c8c;
LAB_00666434:
    QArrayData::deallocate(local_90,2,8);
    iVar5 = *(int *)local_98;
    if (iVar5 == 0) goto LAB_0066644c;
LAB_00665cb4:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_98;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_98,0x10);
        if (bVar3) {
          *(int *)local_98 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_0066644c;
    }
  }
  else {
    if (*(int *)local_88 != -1) {
      do {
        iVar5 = *(int *)local_88;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_88,0x10);
        if (bVar3) {
          *(int *)local_88 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_006661a0;
    }
    iVar5 = *(int *)local_90;
    if (iVar5 == 0) goto LAB_00666434;
LAB_00665c8c:
    if (iVar5 != -1) {
      do {
        iVar5 = *(int *)local_90;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_90,0x10);
        if (bVar3) {
          *(int *)local_90 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 + -1 == 0) goto LAB_00666434;
    }
    iVar5 = *(int *)local_98;
    if (iVar5 != 0) goto LAB_00665cb4;
LAB_0066644c:
    QArrayData::deallocate(local_98,2,8);
  }
                    /* try { // try from 00665ce4 to 00665cfb has its CatchHandler @ 00666b2c */
  if ((local_40 == (long *)0x0) ||
     (cVar4 = (**(code **)(*local_40 + 0x68))(local_40,0xb), cVar4 == '\0')) goto LAB_00665cf0;
                    /* try { // try from 00666524 to 00666527 has its CatchHandler @ 00666b2c */
  local_58 = (QArrayData *)QString::fromAscii_helper(&DAT_006e3ef0,9);
                    /* try { // try from 00666534 to 00666537 has its CatchHandler @ 00666ab0 */
  local_30[0] = (QArrayData *)QString::fromAscii_helper(&DAT_006e5830,0x12);
                    /* try { // try from 0066654c to 0066654f has its CatchHandler @ 00666ab4 */
  FUN_006651b0(aQStack_20,param_1,(QMap *)&local_58,(QVariant *)local_30);
                    /* try { // try from 00666558 to 0066655b has its CatchHandler @ 00666ad0 */
  QVariant::QVariant(aQStack_10,(QMap *)aQStack_20);
                    /* try { // try from 00666564 to 00666567 has its CatchHandler @ 00666ad4 */
  FUN_005c0028(&local_a0,aQStack_10);
  QVariant::~QVariant(aQStack_10);
  FUN_005c06d8(aQStack_20);
  if (*(int *)local_30[0] == 0) {
LAB_006666c8:
    QArrayData::deallocate(local_30[0],2,8);
  }
  else if (*(int *)local_30[0] != -1) {
    do {
      iVar5 = *(int *)local_30[0];
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_30[0],0x10);
      if (bVar3) {
        *(int *)local_30[0] = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 == 0) goto LAB_006666c8;
  }
  if (*(int *)local_58 != 0) {
    if (*(int *)local_58 == -1) goto LAB_00665cf0;
    do {
      iVar5 = *(int *)local_58;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar3) {
        *(int *)local_58 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 + -1 != 0) goto LAB_00665cf0;
  }
  QArrayData::deallocate(local_58,2,8);
LAB_00665cf0:
  FUN_0068ade8(param_1,&local_a0);
  if (local_38 != (long *)0x0) {
    plVar1 = local_38 + 1;
    do {
      lVar9 = *plVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*local_38 + 0x10))(local_38);
      piVar2 = (int *)((long)local_38 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*local_38 + 0x18))(local_38);
      }
    }
  }
  if (local_48 != (long *)0x0) {
    plVar1 = local_48 + 1;
    do {
      lVar9 = *plVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*local_48 + 0x10))(local_48);
      piVar2 = (int *)((long)local_48 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar3) {
          *piVar2 = iVar5 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
  FUN_005bfc08(&local_a0);
  return;
}

