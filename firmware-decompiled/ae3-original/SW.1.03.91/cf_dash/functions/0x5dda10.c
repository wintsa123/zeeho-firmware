// 功能：功能未能确认；可见对 QString::trimmed_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_005dda10
// address: 0x5dda10
// body: available
// range: 0x5dda10-0x5de34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005dda10(QString *param_1,long param_2)

{
  bool bVar1;
  QArrayData *pQVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_54;
  char local_49;
  undefined4 local_48;
  int local_44;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QRegExp aQStack_28 [8];
  QArrayData *local_20;
  QArrayData *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  QString::trimmed_helper(param_1);
  if (*(int *)(local_40 + 4) == 0) {
    if (param_2 != 0) {
      local_8 = (QArrayData *)&DAT_006d8470;
                    /* try { // try from 005dda74 to 005dda77 has its CatchHandler @ 005de3ac */
      FUN_005c2210(param_2,0xe,&local_8);
      if (*(int *)local_8 == 0) {
LAB_005dde98:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar4 = *(int *)local_8;
          cVar3 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar1) {
            *(int *)local_8 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005dde98;
      }
    }
    uVar7 = 0xffffffff;
  }
  else {
    local_38 = (QArrayData *)&QArrayData::shared_null;
    local_30 = (QArrayData *)&QArrayData::shared_null;
                    /* try { // try from 005ddb38 to 005ddb3b has its CatchHandler @ 005de3f8 */
    local_8 = (QArrayData *)
              QString::fromAscii_helper("^(.*?)\\s*(AM|PM|am|pm|Am|Pm|a\\.m\\.|p\\.m\\.)\\s*$",0x2e)
    ;
                    /* try { // try from 005ddb5c to 005ddb5f has its CatchHandler @ 005de3c4 */
    QRegExp::QRegExp(aQStack_28,(QString *)&local_8,1,0);
    if (*(int *)local_8 == 0) {
LAB_005ddeb8:
      QArrayData::deallocate(local_8,2,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar4 = *(int *)local_8;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar1) {
          *(int *)local_8 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005ddeb8;
    }
                    /* try { // try from 005ddba0 to 005ddbbf has its CatchHandler @ 005de428 */
    iVar4 = QRegExp::indexIn(aQStack_28,(QString *)&local_40,0,0);
    if (iVar4 == -1) {
      QString::operator=((QString *)&local_30,(QString *)&local_40);
    }
    else {
      iVar4 = (int)aQStack_28;
      QRegExp::cap(iVar4);
                    /* try { // try from 005ddbc8 to 005ddbcb has its CatchHandler @ 005de40c */
      QString::trimmed_helper((QString *)&local_8);
      pQVar2 = local_30;
      local_30 = local_20;
      local_20 = pQVar2;
      if (*(int *)pQVar2 == 0) {
LAB_005ddec8:
        QArrayData::deallocate(pQVar2,2,8);
        iVar6 = *(int *)local_8;
        if (iVar6 != 0) goto LAB_005ddc0c;
LAB_005ddee4:
        QArrayData::deallocate(local_8,2,8);
      }
      else {
        if (*(int *)pQVar2 != -1) {
          do {
            iVar6 = *(int *)pQVar2;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQVar2,0x10);
            if (bVar1) {
              *(int *)pQVar2 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 + -1 == 0) goto LAB_005ddec8;
        }
        iVar6 = *(int *)local_8;
        if (iVar6 == 0) goto LAB_005ddee4;
LAB_005ddc0c:
        if (iVar6 != -1) {
          do {
            iVar6 = *(int *)local_8;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar1) {
              *(int *)local_8 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 + -1 == 0) goto LAB_005ddee4;
        }
      }
                    /* try { // try from 005ddc38 to 005ddc3b has its CatchHandler @ 005de428 */
      QRegExp::cap(iVar4);
                    /* try { // try from 005ddc48 to 005ddc4b has its CatchHandler @ 005de454 */
      QString::toUpper_helper((QString *)&local_8);
      if (*(int *)local_8 == 0) {
LAB_005ddf58:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar4 = *(int *)local_8;
          cVar3 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar1) {
            *(int *)local_8 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005ddf58;
      }
                    /* try { // try from 005ddc94 to 005ddcd3 has its CatchHandler @ 005de43c */
      iVar4 = QString::compare_helper
                        (local_18 + *(long *)(local_18 + 0x10),*(uint *)(local_18 + 4),&DAT_006d86a0
                         ,0xffffffff,1);
      if ((iVar4 == 0) ||
         (iVar4 = QString::compare_helper
                            (local_18 + *(long *)(local_18 + 0x10),*(uint *)(local_18 + 4),
                             &LAB_006d86a8,0xffffffff,1), iVar4 == 0)) {
        QString::fromUtf8_helper("AM",2);
        pQVar2 = local_38;
        local_38 = local_10;
        local_10 = pQVar2;
        if (*(int *)pQVar2 == 0) {
LAB_005ddef4:
          QArrayData::deallocate(pQVar2,2,8);
        }
        else if (*(int *)pQVar2 != -1) {
          do {
            iVar4 = *(int *)pQVar2;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQVar2,0x10);
            if (bVar1) {
              *(int *)pQVar2 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) goto LAB_005ddef4;
        }
      }
      else {
                    /* try { // try from 005de0ec to 005de0ef has its CatchHandler @ 005de43c */
        QString::fromUtf8_helper("PM",2);
        pQVar2 = local_38;
        local_38 = local_8;
        local_8 = pQVar2;
        if (*(int *)pQVar2 == 0) {
LAB_005de128:
          QArrayData::deallocate(pQVar2,2,8);
        }
        else if (*(int *)pQVar2 != -1) {
          do {
            iVar4 = *(int *)pQVar2;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(pQVar2,0x10);
            if (bVar1) {
              *(int *)pQVar2 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) goto LAB_005de128;
        }
      }
      if (*(int *)local_18 == 0) {
LAB_005ddf40:
        QArrayData::deallocate(local_18,2,8);
      }
      else if (*(int *)local_18 != -1) {
        do {
          iVar4 = *(int *)local_18;
          cVar3 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(local_18,0x10);
          if (bVar1) {
            *(int *)local_18 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar4 + -1 == 0) goto LAB_005ddf40;
      }
    }
                    /* try { // try from 005ddd4c to 005ddd4f has its CatchHandler @ 005de428 */
    QString::split(&local_18,&local_30,0x3a,0,1);
    if ((*(uint *)(local_18 + 0xc) - *(uint *)(local_18 + 8)) - 1 < 3) {
      local_49 = '\0';
      if (1 < *(uint *)local_18) {
                    /* try { // try from 005ddf9c to 005de03b has its CatchHandler @ 005de3e8 */
        FUN_005de678(&local_18,*(uint *)(local_18 + 4));
      }
      iVar6 = (int)&local_49;
      iVar4 = QString::toInt((bool *)(local_18 + (long)(int)*(uint *)(local_18 + 8) * 8 + 0x10),
                             iVar6);
      if ((local_49 == '\0') || (0xb < iVar4 - 1U)) {
        if (param_2 == 0) goto LAB_005dde1c;
        local_10 = (QArrayData *)&DAT_006d8510;
                    /* try { // try from 005de070 to 005de073 has its CatchHandler @ 005de45c */
        QString::arg((QString *)&local_8,&local_10,param_1,0,0x20);
                    /* try { // try from 005de080 to 005de083 has its CatchHandler @ 005de458 */
        FUN_005c2210(param_2,0xe,(QString *)&local_8);
        if (*(int *)local_8 == 0) {
LAB_005de140:
          QArrayData::deallocate(local_8,2,8);
        }
        else if (*(int *)local_8 != -1) {
          do {
            iVar4 = *(int *)local_8;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar1) {
              *(int *)local_8 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) goto LAB_005de140;
        }
        if (*(int *)local_10 != 0) {
          if (*(int *)local_10 == -1) goto LAB_005dde1c;
          do {
            iVar4 = *(int *)local_10 + -1;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_10,0x10);
            if (bVar1) {
              *(int *)local_10 = iVar4;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
LAB_005dde08:
          if (iVar4 != 0) goto LAB_005dde1c;
        }
LAB_005dde10:
        QArrayData::deallocate(local_10,2,8);
        goto LAB_005dde1c;
      }
      if ((int)(*(uint *)(local_18 + 0xc) - *(uint *)(local_18 + 8)) < 2) {
        local_54 = 0;
LAB_005ddff4:
        uVar5 = 0;
      }
      else {
        if (1 < *(uint *)local_18) {
                    /* try { // try from 005de168 to 005de1f3 has its CatchHandler @ 005de3e8 */
          FUN_005de678(&local_18,*(uint *)(local_18 + 4));
        }
        local_54 = QString::toInt((bool *)(local_18 + (long)(int)*(uint *)(local_18 + 8) * 8 + 0x18)
                                  ,iVar6);
        if ((local_49 == '\0') || (0x3b < local_54)) {
          if (param_2 == 0) goto LAB_005dde1c;
          local_10 = (QArrayData *)&DAT_006d8578;
                    /* try { // try from 005de2c4 to 005de2c7 has its CatchHandler @ 005de3f4 */
          QString::arg((QString *)&local_8,&local_10,param_1,0,0x20);
                    /* try { // try from 005de2d4 to 005de2d7 has its CatchHandler @ 005de3f0 */
          FUN_005c2210(param_2,0xe,(QString *)&local_8);
          if (*(int *)local_8 == 0) {
LAB_005de32c:
            QArrayData::deallocate(local_8,2,8);
          }
          else if (*(int *)local_8 != -1) {
            do {
              iVar4 = *(int *)local_8;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
              if (bVar1) {
                *(int *)local_8 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) goto LAB_005de32c;
          }
          if (*(int *)local_10 != 0) {
            if (*(int *)local_10 == -1) goto LAB_005dde1c;
            do {
              iVar4 = *(int *)local_10 + -1;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(local_10,0x10);
              if (bVar1) {
                *(int *)local_10 = iVar4;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            goto LAB_005dde08;
          }
          goto LAB_005dde10;
        }
        if ((int)(*(uint *)(local_18 + 0xc) - *(uint *)(local_18 + 8)) < 3) goto LAB_005ddff4;
        if (1 < *(uint *)local_18) {
          FUN_005de678(&local_18,*(uint *)(local_18 + 4));
        }
        uVar5 = QString::toInt((bool *)(local_18 + (long)(int)*(uint *)(local_18 + 8) * 8 + 0x20),
                               iVar6);
        if ((local_49 == '\0') || (0x3b < uVar5)) {
          if (param_2 == 0) goto LAB_005dde1c;
          local_10 = (QArrayData *)&DAT_006d85e8;
                    /* try { // try from 005de234 to 005de237 has its CatchHandler @ 005de3a4 */
          QString::arg((QString *)&local_8,&local_10,param_1,0,0x20);
                    /* try { // try from 005de244 to 005de247 has its CatchHandler @ 005de350 */
          FUN_005c2210(param_2,0xe,(QString *)&local_8);
          if (*(int *)local_8 == 0) {
LAB_005de340:
            QArrayData::deallocate(local_8,2,8);
          }
          else if (*(int *)local_8 != -1) {
            do {
              iVar4 = *(int *)local_8;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
              if (bVar1) {
                *(int *)local_8 = iVar4 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar4 + -1 == 0) goto LAB_005de340;
          }
          if (*(int *)local_10 != 0) {
            if (*(int *)local_10 == -1) goto LAB_005dde1c;
            do {
              iVar4 = *(int *)local_10 + -1;
              cVar3 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(local_10,0x10);
              if (bVar1) {
                *(int *)local_10 = iVar4;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            goto LAB_005dde08;
          }
          goto LAB_005dde10;
        }
      }
      local_44 = 0;
      cVar3 = FUN_005dc8b0(iVar4,local_54,uVar5,&local_44,&local_38,param_2);
      if (cVar3 == '\0') goto LAB_005dde1c;
      QTime::QTime((QTime *)&local_48,local_44,local_54,uVar5,0);
      uVar7 = local_48;
    }
    else {
      if (param_2 != 0) {
        local_10 = (QArrayData *)&DAT_006d84b0;
                    /* try { // try from 005ddd94 to 005ddd97 has its CatchHandler @ 005de438 */
        QString::arg((QString *)&local_8,&local_10,param_1,0,0x20);
                    /* try { // try from 005ddda4 to 005ddda7 has its CatchHandler @ 005de434 */
        FUN_005c2210(param_2,0xe,(QString *)&local_8);
        if (*(int *)local_8 == 0) {
LAB_005dddd8:
          QArrayData::deallocate(local_8,2,8);
        }
        else if (*(int *)local_8 != -1) {
          do {
            iVar4 = *(int *)local_8;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar1) {
              *(int *)local_8 = iVar4 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar4 + -1 == 0) goto LAB_005dddd8;
        }
        if (*(int *)local_10 == 0) goto LAB_005dde10;
        if (*(int *)local_10 != -1) {
          do {
            iVar4 = *(int *)local_10 + -1;
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(local_10,0x10);
            if (bVar1) {
              *(int *)local_10 = iVar4;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          goto LAB_005dde08;
        }
      }
LAB_005dde1c:
      uVar7 = 0xffffffff;
    }
    FUN_005b74c8(&local_18);
    QRegExp::~QRegExp(aQStack_28);
    if (*(int *)local_30 == 0) {
LAB_005ddf28:
      QArrayData::deallocate(local_30,2,8);
    }
    else if (*(int *)local_30 != -1) {
      do {
        iVar4 = *(int *)local_30;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar1) {
          *(int *)local_30 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005ddf28;
    }
    if (*(int *)local_38 == 0) {
LAB_005ddf10:
      QArrayData::deallocate(local_38,2,8);
    }
    else if (*(int *)local_38 != -1) {
      do {
        iVar4 = *(int *)local_38;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar1) {
          *(int *)local_38 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_005ddf10;
    }
  }
  if (*(int *)local_40 == 0) {
LAB_005ddaf4:
    QArrayData::deallocate(local_40,2,8);
    return uVar7;
  }
  if (*(int *)local_40 != -1) {
    do {
      iVar4 = *(int *)local_40;
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar1) {
        *(int *)local_40 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_005ddaf4;
  }
  return uVar7;
}

