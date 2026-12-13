// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_006a436c
// address: 0x6a436c
// body: available
// range: 0x6a436c-0x6a4a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006a436c(long param_1,uint param_2,uint param_3)

{
  QTextStream QVar1;
  char cVar2;
  bool bVar3;
  QTextStream *pQVar4;
  QArrayData *pQVar5;
  int iVar6;
  QTextStream *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  undefined1 *local_20;
  char *local_18;
  char *local_10;
  char *local_8;
  
  param_2 = param_2 & 0xff;
  local_20 = (undefined1 *)0x2900000002;
  local_18 = "../../CfZeehoDashboard/page/myzeehopage.cpp";
  local_10 = "keyEvent";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar4 = local_38;
                    /* try { // try from 006a43f4 to 006a43f7 has its CatchHandler @ 006a4ac8 */
  QString::fromUtf8_helper("[======zyzeehopage======]keyEvent button:",0x29);
                    /* try { // try from 006a4400 to 006a4403 has its CatchHandler @ 006a4ab4 */
  QTextStream::operator<<(pQVar4,(QString *)&local_30);
  if (*(int *)local_30 == 0) {
LAB_006a44f8:
    QArrayData::deallocate(local_30,2,8);
    QVar1 = local_38[0x20];
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar6 = *(int *)local_30;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar3) {
          *(int *)local_30 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006a44f8;
    }
    QVar1 = local_38[0x20];
  }
  if (QVar1 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006a4440 to 006a446b has its CatchHandler @ 006a4ac8 */
  QTextStream::operator<<(local_38,param_2);
  if (local_38[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
  pQVar4 = local_38;
  QString::fromUtf8_helper("pressType:",10);
                    /* try { // try from 006a4474 to 006a4477 has its CatchHandler @ 006a4a98 */
  QTextStream::operator<<(pQVar4,(QString *)&local_28);
  if (*(int *)local_28 == 0) {
LAB_006a4528:
    QArrayData::deallocate(local_28,2,8);
    QVar1 = local_38[0x20];
  }
  else {
    if (*(int *)local_28 != -1) {
      do {
        iVar6 = *(int *)local_28;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) goto LAB_006a4528;
    }
    QVar1 = local_38[0x20];
  }
  if (QVar1 != (QTextStream)0x0) {
    QTextStream::operator<<(local_38,' ');
  }
                    /* try { // try from 006a44b4 to 006a454b has its CatchHandler @ 006a4ac8 */
  QTextStream::operator<<(local_38,param_3 & 0xff);
  if (local_38[0x20] != (QTextStream)0x0) {
                    /* try { // try from 006a4610 to 006a461f has its CatchHandler @ 006a4ac8 */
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
        local_20 = (undefined1 *)0x3700000002;
        local_18 = "../../CfZeehoDashboard/page/myzeehopage.cpp";
        local_10 = "keyEvent";
        local_8 = "default";
        QMessageLogger::debug();
        pQVar5 = local_30;
                    /* try { // try from 006a4674 to 006a4677 has its CatchHandler @ 006a4a90 */
        QString::fromUtf8_helper("[============zyzeehopage  keyEvent [DOWN]================]",0x3a);
                    /* try { // try from 006a4680 to 006a4683 has its CatchHandler @ 006a4a68 */
        QTextStream::operator<<((QTextStream *)pQVar5,(QString *)&local_28);
        if (*(int *)local_28 != 0) {
          if (*(int *)local_28 == -1) goto LAB_006a46ac;
          do {
            iVar6 = *(int *)local_28;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
            if (bVar3) {
              *(int *)local_28 = iVar6 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar6 + -1 != 0) goto LAB_006a46ac;
        }
        QArrayData::deallocate(local_28,2,8);
LAB_006a46ac:
        if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a4a40 to 006a4a43 has its CatchHandler @ 006a4a90 */
          QTextStream::operator<<((QTextStream *)local_30,' ');
        }
        QDebug::~QDebug((QDebug *)&local_30);
        iVar6 = *(int *)(param_1 + 0x24) + 1;
        if (5 < iVar6) {
          iVar6 = 5;
        }
        FUN_006a4330(param_1,iVar6);
        return 1;
      }
      local_20 = (undefined1 *)0x3300000002;
      local_18 = "../../CfZeehoDashboard/page/myzeehopage.cpp";
      local_10 = "keyEvent";
      local_8 = "default";
      QMessageLogger::debug();
      pQVar5 = local_30;
                    /* try { // try from 006a47c4 to 006a47c7 has its CatchHandler @ 006a4a8c */
      QString::fromUtf8_helper("[============zyzeehopage  keyEvent [UP]================]",0x38);
                    /* try { // try from 006a47d0 to 006a47d3 has its CatchHandler @ 006a4a80 */
      QTextStream::operator<<((QTextStream *)pQVar5,(QString *)&local_28);
      if (*(int *)local_28 != 0) {
        if (*(int *)local_28 == -1) goto LAB_006a47fc;
        do {
          iVar6 = *(int *)local_28;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar3) {
            *(int *)local_28 = iVar6 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 + -1 != 0) goto LAB_006a47fc;
      }
      QArrayData::deallocate(local_28,2,8);
LAB_006a47fc:
      if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a4a28 to 006a4a2b has its CatchHandler @ 006a4a8c */
        QTextStream::operator<<((QTextStream *)local_30,' ');
      }
      QDebug::~QDebug((QDebug *)&local_30);
      iVar6 = *(int *)(param_1 + 0x24) + -1;
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      FUN_006a4330(param_1,iVar6);
      return 1;
    }
    if (param_2 != 6) {
      if (5 < param_2) {
        if (param_2 != 7) {
          return 0;
        }
        local_20 = (undefined1 *)0x4600000002;
        local_18 = "../../CfZeehoDashboard/page/myzeehopage.cpp";
        local_10 = "keyEvent";
        local_8 = "default";
        QMessageLogger::debug();
        pQVar5 = local_30;
                    /* try { // try from 006a45b0 to 006a45b3 has its CatchHandler @ 006a4a94 */
        QString::fromUtf8_helper("[============zyzeehopage  keyEvent [BACK]================]",0x3a);
                    /* try { // try from 006a45bc to 006a45bf has its CatchHandler @ 006a4a48 */
        QTextStream::operator<<((QTextStream *)pQVar5,(QString *)&local_28);
        if (*(int *)local_28 != 0) {
          if (*(int *)local_28 == -1) goto LAB_006a45e8;
          do {
            iVar6 = *(int *)local_28;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
            if (bVar3) {
              *(int *)local_28 = iVar6 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar6 + -1 != 0) goto LAB_006a45e8;
        }
        QArrayData::deallocate(local_28,2,8);
LAB_006a45e8:
        if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a4a04 to 006a4a07 has its CatchHandler @ 006a4a94 */
          QTextStream::operator<<((QTextStream *)local_30,' ');
        }
        QDebug::~QDebug((QDebug *)&local_30);
        FUN_005ef5c8(param_1);
        return 1;
      }
      local_20 = (undefined1 *)0x3f00000002;
      local_18 = "../../CfZeehoDashboard/page/myzeehopage.cpp";
      local_10 = "keyEvent";
      local_8 = "default";
      QMessageLogger::debug();
      pQVar5 = local_30;
                    /* try { // try from 006a4870 to 006a4873 has its CatchHandler @ 006a4a78 */
      QString::fromUtf8_helper("[============zyzeehopage  keyEvent [RIGHT]================]",0x3b);
                    /* try { // try from 006a487c to 006a487f has its CatchHandler @ 006a4a7c */
      QTextStream::operator<<((QTextStream *)pQVar5,(QString *)&local_28);
      if (*(int *)local_28 != 0) {
        if (*(int *)local_28 == -1) goto LAB_006a48a8;
        do {
          iVar6 = *(int *)local_28;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar3) {
            *(int *)local_28 = iVar6 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 + -1 != 0) goto LAB_006a48a8;
      }
      QArrayData::deallocate(local_28,2,8);
LAB_006a48a8:
      if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a4a1c to 006a4a1f has its CatchHandler @ 006a4a78 */
        QTextStream::operator<<((QTextStream *)local_30,' ');
      }
      QDebug::~QDebug((QDebug *)&local_30);
      iVar6 = *(int *)(param_1 + 0x28) + 1;
      if (3 < iVar6) {
        iVar6 = 3;
      }
      FUN_006a4350(param_1,iVar6);
      return 1;
    }
    local_20 = (undefined1 *)0x4300000002;
    local_18 = "../../CfZeehoDashboard/page/myzeehopage.cpp";
    local_10 = "keyEvent";
    local_8 = "default";
    QMessageLogger::debug();
    pQVar5 = local_30;
                    /* try { // try from 006a491c to 006a491f has its CatchHandler @ 006a4a74 */
    QString::fromUtf8_helper("[============zyzeehopage  keyEvent [ENTER]================]",0x3b);
                    /* try { // try from 006a4928 to 006a492b has its CatchHandler @ 006a4a84 */
    QTextStream::operator<<((QTextStream *)pQVar5,(QString *)&local_28);
    if (*(int *)local_28 != 0) {
      if (*(int *)local_28 == -1) goto LAB_006a4954;
      do {
        iVar6 = *(int *)local_28;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *(int *)local_28 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 != 0) goto LAB_006a4954;
    }
    QArrayData::deallocate(local_28,2,8);
LAB_006a4954:
    if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a4a10 to 006a4a13 has its CatchHandler @ 006a4a74 */
      QTextStream::operator<<((QTextStream *)local_30,' ');
    }
    QDebug::~QDebug((QDebug *)&local_30);
    return 1;
  }
  local_20 = &DAT_3b00000002;
  local_18 = "../../CfZeehoDashboard/page/myzeehopage.cpp";
  local_10 = "keyEvent";
  local_8 = "default";
  QMessageLogger::debug();
  pQVar5 = local_30;
                    /* try { // try from 006a4720 to 006a4723 has its CatchHandler @ 006a4a6c */
  QString::fromUtf8_helper("[============zyzeehopage  keyEvent [LEFT]================]",0x3a);
                    /* try { // try from 006a472c to 006a472f has its CatchHandler @ 006a4a88 */
  QTextStream::operator<<((QTextStream *)pQVar5,(QString *)&local_28);
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_006a4758;
    do {
      iVar6 = *(int *)local_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar3) {
        *(int *)local_28 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 + -1 != 0) goto LAB_006a4758;
  }
  QArrayData::deallocate(local_28,2,8);
LAB_006a4758:
  if (*(QTextStream *)(local_30 + 0x20) != (QTextStream)0x0) {
                    /* try { // try from 006a4a34 to 006a4a37 has its CatchHandler @ 006a4a6c */
    QTextStream::operator<<((QTextStream *)local_30,' ');
  }
  QDebug::~QDebug((QDebug *)&local_30);
  iVar6 = *(int *)(param_1 + 0x28) + -1;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  FUN_006a4350(param_1,iVar6);
  return 1;
}

