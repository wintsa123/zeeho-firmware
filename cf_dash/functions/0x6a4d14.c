// 功能：调用 OtaData::showOtaWaitPageChanged 处理状态变化。
// rea decompile_all
// name: FUN_006a4d14
// address: 0x6a4d14
// body: available
// range: 0x6a4d14-0x6a5603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_006a4d14(long param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  QTextStream QVar3;
  char cVar4;
  bool bVar5;
  QTextStream *pQVar6;
  QArrayData *pQVar7;
  long lVar8;
  undefined8 uVar9;
  OtaData *pOVar10;
  code *pcVar11;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined1 *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  param_2 = param_2 & 0xff;
  local_20 = (undefined1 *)0x3100000002;
  local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
  local_10 = "keyEvent";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar6 = local_38;
                    /* try { // try from 006a4d9c to 006a4d9f has its CatchHandler @ 006a57a8 */
  QString::fromUtf8_helper("[======otadetailpage======]keyEvent button:",0x2b);
                    /* try { // try from 006a4da8 to 006a4dab has its CatchHandler @ 006a5768 */
  QTextStream::operator<<(pQVar6,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006a4ea8:
    QArrayData::deallocate(local_30,2,8);
    QVar3 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar1 = *(int *)local_30;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar5) {
          *(int *)local_30 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006a4ea8;
    }
    QVar3 = local_38[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006a4de8 to 006a4e13 has its CatchHandler @ 006a57a8 */
  QTextStream::operator<<(local_38,param_2);
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar6 = local_38;
  QString::fromUtf8_helper("pressType:",10);
                    /* try { // try from 006a4e1c to 006a4e1f has its CatchHandler @ 006a5718 */
  QTextStream::operator<<(pQVar6,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a4ed8:
    QArrayData::deallocate(local_28,2,8);
    QVar3 = local_38[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar5) {
          *(int *)local_28 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006a4ed8;
    }
    QVar3 = local_38[0x20];
  }
  if (QVar3 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006a4e5c to 006a4efb has its CatchHandler @ 006a57a8 */
  QTextStream::operator<<(local_38,param_3 & 0xff);
  if (local_38[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006a504c to 006a505b has its CatchHandler @ 006a57a8 */
    QTextStream::operator<<(local_38,' ');
  }
  QDebug::~QDebug((QDebug *)&local_38);
  if ((param_3 & 0xff) != 0x10) {
    return 1;
  }
  if (param_2 != 4) {
    if (param_2 < 5) {
      if (param_2 != 2) {
        if (param_2 != 3) {
          return 0;
        }
        local_20 = (undefined1 *)0x3e00000002;
        local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
        local_10 = "keyEvent";
        local_8 = "default";
        QMessageLogger::debug();
        pQVar7 = local_30;
                    /* try { // try from 006a50b0 to 006a50b3 has its CatchHandler @ 006a5710 */
        QString::fromUtf8_helper
                  ("[============otadetailpage  keyEvent [DOWN]================]",0x3c);
                    /* try { // try from 006a50bc to 006a50bf has its CatchHandler @ 006a5840 */
        QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
        if (*(int *)local_28 == 0) {
LAB_006a5448:
          QArrayData::deallocate(local_28,2,8);
        }
        else if (*(int *)local_28 != -1) {
          do {
            iVar1 = *(int *)local_28;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
            if (bVar5) {
              *(int *)local_28 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar1 + -1 == 0) goto LAB_006a5448;
        }
        if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a50f8 to 006a50fb has its CatchHandler @ 006a5710 */
          QTextStream::operator<<((QTextStream *)local_30,' ');
        }
        goto LAB_006a52a0;
      }
      local_20 = &DAT_3b00000002;
      local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
      local_10 = "keyEvent";
      local_8 = "default";
      QMessageLogger::debug();
      pQVar7 = local_30;
                    /* try { // try from 006a51c8 to 006a51cb has its CatchHandler @ 006a57b8 */
      QString::fromUtf8_helper("[============otadetailpage  keyEvent [UP]================]",0x3a);
                    /* try { // try from 006a51d4 to 006a51d7 has its CatchHandler @ 006a57bc */
      QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
      if (*(int *)local_28 == 0) {
LAB_006a53d0:
        QArrayData::deallocate(local_28,2,8);
      }
      else if (*(int *)local_28 != -1) {
        do {
          iVar1 = *(int *)local_28;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar5) {
            *(int *)local_28 = iVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar1 + -1 == 0) goto LAB_006a53d0;
      }
      if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a5210 to 006a5213 has its CatchHandler @ 006a57b8 */
        QTextStream::operator<<((QTextStream *)local_30,' ');
      }
      goto LAB_006a52a0;
    }
    if (param_2 != 6) {
      if (param_2 < 6) {
        local_20 = (undefined1 *)0x4400000002;
        local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
        local_10 = "keyEvent";
        local_8 = "default";
        QMessageLogger::debug();
        pQVar7 = local_30;
                    /* try { // try from 006a525c to 006a525f has its CatchHandler @ 006a57b4 */
        QString::fromUtf8_helper
                  ("[============otadetailpage  keyEvent [RIGHT]================]",0x3d);
                    /* try { // try from 006a5268 to 006a526b has its CatchHandler @ 006a56b4 */
        QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
        if (*(int *)local_28 == 0) {
LAB_006a53e8:
          QArrayData::deallocate(local_28,2,8);
        }
        else if (*(int *)local_28 != -1) {
          do {
            iVar1 = *(int *)local_28;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
            if (bVar5) {
              *(int *)local_28 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar1 + -1 == 0) goto LAB_006a53e8;
        }
        if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a5478 to 006a547b has its CatchHandler @ 006a57b4 */
          QTextStream::operator<<((QTextStream *)local_30,' ');
        }
        goto LAB_006a52a0;
      }
      if (param_2 != 7) {
        return 0;
      }
      local_20 = (undefined1 *)0x6400000002;
      local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
      local_10 = "keyEvent";
      local_8 = "default";
      QMessageLogger::debug();
      pQVar7 = local_30;
                    /* try { // try from 006a4f60 to 006a4f63 has its CatchHandler @ 006a5714 */
      QString::fromUtf8_helper("[============otadetailpage  keyEvent [BACK]================]",0x3c);
                    /* try { // try from 006a4f6c to 006a4f6f has its CatchHandler @ 006a5618 */
      QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
      if (*(int *)local_28 == 0) {
LAB_006a5418:
        QArrayData::deallocate(local_28,2,8);
      }
      else if (*(int *)local_28 != -1) {
        do {
          iVar1 = *(int *)local_28;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar5) {
            *(int *)local_28 = iVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar1 + -1 == 0) goto LAB_006a5418;
      }
      if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a546c to 006a546f has its CatchHandler @ 006a5714 */
        QTextStream::operator<<((QTextStream *)local_30,' ');
      }
      QDebug::~QDebug((QDebug *)&local_30);
      lVar8 = FUN_005bd2f8();
      if (*(char *)(lVar8 + 0x55) == '\0') {
        FUN_005ef5c8(param_1);
        return 1;
      }
      local_20 = (undefined1 *)0x6700000002;
      local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
      local_10 = "keyEvent";
      local_8 = "default";
      QMessageLogger::debug();
      pQVar7 = local_30;
                    /* try { // try from 006a4ff4 to 006a4ff7 has its CatchHandler @ 006a586c */
      QString::fromUtf8_helper(" OTA_CHECK_CHECKING of details page",0x23);
                    /* try { // try from 006a5000 to 006a5003 has its CatchHandler @ 006a5814 */
      QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
      if (*(int *)local_28 == 0) {
LAB_006a5520:
        QArrayData::deallocate(local_28,2,8);
      }
      else if (*(int *)local_28 != -1) {
        do {
          iVar1 = *(int *)local_28;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar5) {
            *(int *)local_28 = iVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar1 + -1 == 0) goto LAB_006a5520;
      }
      if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a55c4 to 006a55c7 has its CatchHandler @ 006a586c */
        QTextStream::operator<<((QTextStream *)local_30,' ');
      }
      goto LAB_006a5038;
    }
    local_20 = (undefined1 *)0x4700000002;
    local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
    local_10 = "keyEvent";
    local_8 = "default";
    QMessageLogger::debug();
    pQVar7 = local_30;
                    /* try { // try from 006a5308 to 006a530b has its CatchHandler @ 006a57b0 */
    QString::fromUtf8_helper("[============otadetailpage  keyEvent [ENTER]================]",0x3d);
                    /* try { // try from 006a5314 to 006a5317 has its CatchHandler @ 006a56e0 */
    QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
    if (*(int *)local_28 == 0) {
LAB_006a5400:
      QArrayData::deallocate(local_28,2,8);
    }
    else if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar5) {
          *(int *)local_28 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006a5400;
    }
    if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a5484 to 006a5487 has its CatchHandler @ 006a57b0 */
      QTextStream::operator<<((QTextStream *)local_30,' ');
    }
    QDebug::~QDebug((QDebug *)&local_30);
    lVar8 = FUN_005bd2f8();
    uVar2 = *(uint *)(lVar8 + 0x50);
    if (uVar2 == 3) {
      local_20 = (undefined1 *)0x4b00000002;
      local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
      local_10 = "keyEvent";
      local_8 = "default";
      QMessageLogger::debug();
      pQVar7 = local_30;
                    /* try { // try from 006a54c8 to 006a54cb has its CatchHandler @ 006a5604 */
      QString::fromUtf8_helper("OTA downloading page",0x14);
                    /* try { // try from 006a54d4 to 006a54d7 has its CatchHandler @ 006a57e8 */
      QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
      if (*(int *)local_28 == 0) {
LAB_006a55d0:
        QArrayData::deallocate(local_28,2,8);
      }
      else if (*(int *)local_28 != -1) {
        do {
          iVar1 = *(int *)local_28;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar5) {
            *(int *)local_28 = iVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar1 + -1 == 0) goto LAB_006a55d0;
      }
      if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a5510 to 006a5513 has its CatchHandler @ 006a5604 */
        QTextStream::operator<<((QTextStream *)local_30,' ');
      }
      goto LAB_006a5038;
    }
    lVar8 = FUN_005bd2f8();
    if (*(char *)(lVar8 + 0x55) == '\0') {
      pcVar11 = *(code **)(**(long **)(param_1 + 0x28) + 0x30);
      if (uVar2 == 2 || (uVar2 & 0xfffffffd) == 5) {
        (*pcVar11)();
        uVar9 = FUN_005bd2f8();
      }
      else {
        (*pcVar11)();
        uVar9 = FUN_005bd2f8();
      }
      FUN_005bc228(uVar9,1);
      pOVar10 = (OtaData *)FUN_005bd2f8();
      pOVar10[0x55] = (OtaData)0x1;
      OtaData::showOtaWaitPageChanged(pOVar10);
      pOVar10 = (OtaData *)FUN_005bd2f8();
      pOVar10[0x56] = (OtaData)0x0;
      OtaData::showOtaErrorPageChanged(pOVar10);
      return 1;
    }
    local_20 = (undefined1 *)0x5000000002;
    local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
    local_10 = "keyEvent";
    local_8 = "default";
    QMessageLogger::debug();
    pQVar7 = local_30;
                    /* try { // try from 006a556c to 006a556f has its CatchHandler @ 006a56b0 */
    QString::fromUtf8_helper("OTA WaitPage",0xc);
                    /* try { // try from 006a5578 to 006a557b has its CatchHandler @ 006a5684 */
    QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
    if (*(int *)local_28 == 0) {
LAB_006a55f4:
      QArrayData::deallocate(local_28,2,8);
    }
    else if (*(int *)local_28 != -1) {
      do {
        iVar1 = *(int *)local_28;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar5) {
          *(int *)local_28 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 + -1 == 0) goto LAB_006a55f4;
    }
    if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a55b8 to 006a55bb has its CatchHandler @ 006a56b0 */
      QTextStream::operator<<((QTextStream *)local_30,' ');
    }
LAB_006a5038:
    QDebug::~QDebug((QDebug *)&local_30);
    return 0;
  }
  local_20 = (undefined1 *)0x4100000002;
  local_18 = "../../CfZeehoDashboard/page/ota/otadetailpage.cpp";
  local_10 = "keyEvent";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar7 = local_30;
                    /* try { // try from 006a513c to 006a513f has its CatchHandler @ 006a570c */
  QString::fromUtf8_helper("[============otadetailpage  keyEvent [LEFT]================]",0x3c);
                    /* try { // try from 006a5148 to 006a514b has its CatchHandler @ 006a5658 */
  QTextStream::operator<<((QTextStream *)pQVar7,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a5430:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar1 = *(int *)local_28;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar5) {
        *(int *)local_28 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 + -1 == 0) goto LAB_006a5430;
  }
  if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a5184 to 006a5187 has its CatchHandler @ 006a570c */
    QTextStream::operator<<((QTextStream *)local_30,' ');
  }
LAB_006a52a0:
  QDebug::~QDebug((QDebug *)&local_30);
  return 1;
}

