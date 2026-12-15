// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: App::AppLoggerLite::custom_message_handler
// address: 0x5c2848
// body: available
// range: 0x5c2848-0x5c3327 inclusive
// range: 0x5c33ac-0x5c33c3 inclusive
// range: 0x5c33d8-0x5c33e3 inclusive
// range: 0x5c34ac-0x5c34b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5c33b4 to 0x42f490 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5c33c0 to 0x42f490 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5c33e0 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5c34b4 to 0x42e800 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Ps
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* App::AppLoggerLite::custom_message_handler(QtMsgType, QMessageLogContext const&, QString const&)
    */

void App::AppLoggerLite::custom_message_handler(int param_1,long param_2,QString *param_3)

{
  QArrayData *pQVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  QArrayData *pQVar5;
  undefined4 uVar6;
  int iVar7;
  size_t sVar8;
  QTextStream *pQVar9;
  ulong uVar10;
  char *pcVar11;
  int iVar12;
  QString *local_90;
  QArrayData *local_80;
  QArrayData *local_78;
  QArrayData *local_70;
  QArrayData *local_68;
  QArrayData *local_60;
  QArrayData *local_58;
  QArrayData *local_50;
  QArrayData *local_48;
  QArrayData *local_40;
  ulong local_38;
  ulong local_30 [2];
  QArrayData *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  iVar12 = 1;
  QMutex::lock();
  if (param_1 - 1U < 4) {
    iVar12 = *(int *)(&DAT_006d6ec8 + (ulong)(param_1 - 1U) * 4);
  }
  if (iVar12 < s_log_level) {
    QMutex::unlock();
    return;
  }
                    /* try { // try from 005c28b4 to 005c28b7 has its CatchHandler @ 005c3414 */
  QDateTime::currentDateTime();
  local_20 = (QArrayData *)&DAT_006d6ed8;
                    /* try { // try from 005c28e0 to 005c28e3 has its CatchHandler @ 005c33f8 */
  QDateTime::toString((QString *)&local_40);
  if (*(int *)local_20 == 0) {
LAB_005c2918:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar2 = *(int *)local_20;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005c2918;
  }
  QDateTime::~QDateTime((QDateTime *)&local_40);
                    /* try { // try from 005c294c to 005c2967 has its CatchHandler @ 005c3424 */
  QTime::QTime((QTime *)&local_48,0,0,0,0);
  QElapsedTimer::elapsed();
  uVar6 = QTime::addMSecs((int)(QTime *)&local_48);
  local_40 = (QArrayData *)CONCAT44(local_40._4_4_,uVar6);
  local_20 = (QArrayData *)&DAT_006d6f20;
                    /* try { // try from 005c2988 to 005c298b has its CatchHandler @ 005c342c */
  QTime::toString((QString *)&local_40);
  if (*(int *)local_20 == 0) {
LAB_005c2e70:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar2 = *(int *)local_20;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) goto LAB_005c2e70;
  }
  pcVar11 = *(char **)(param_2 + 8);
  if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) {
    local_70 = (QArrayData *)&DAT_006d6f58;
  }
  else {
    sVar8 = strlen(pcVar11);
                    /* try { // try from 005c3190 to 005c3193 has its CatchHandler @ 005c34ec */
    local_40 = (QArrayData *)QString::fromAscii_helper(pcVar11,(int)sVar8);
                    /* try { // try from 005c31a0 to 005c31a3 has its CatchHandler @ 005c34e4 */
    QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_40);
                    /* try { // try from 005c31b4 to 005c31b7 has its CatchHandler @ 005c34cc */
    QFileInfo::fileName();
    QFileInfo::~QFileInfo((QFileInfo *)&local_20);
    if (*(int *)local_40 == 0) {
LAB_005c31f0:
      QArrayData::deallocate(local_40,2,8);
    }
    else if (*(int *)local_40 != -1) {
      do {
        iVar2 = *(int *)local_40;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar4) {
          *(int *)local_40 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 == 0) goto LAB_005c31f0;
    }
  }
  local_90 = (QString *)&local_70;
  iVar2 = *(int *)(param_2 + 4);
  pcVar11 = *(char **)(param_2 + 0x10);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if ((pcVar11 == (char *)0x0) || (*pcVar11 == '\0')) {
    local_68 = (QArrayData *)&DAT_006d6f78;
  }
  else {
    sVar8 = strlen(pcVar11);
                    /* try { // try from 005c3210 to 005c3213 has its CatchHandler @ 005c33e8 */
    local_68 = (QArrayData *)QString::fromLatin1_helper(pcVar11,(int)sVar8);
  }
  pcVar11 = (char *)FUN_005c2710(iVar12);
  iVar7 = -1;
  if (pcVar11 != (char *)0x0) {
    sVar8 = strlen(pcVar11);
    iVar7 = (int)sVar8;
  }
                    /* try { // try from 005c2a24 to 005c2a27 has its CatchHandler @ 005c3460 */
  local_60 = (QArrayData *)QString::fromLatin1_helper(pcVar11,iVar7);
  pQVar1 = s_log_format;
  local_58 = s_log_format;
  if (1 < *(int *)s_log_format + 1U) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar1,0x10);
      if (bVar4) {
        *(int *)pQVar1 = *(int *)pQVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 005c2a70 to 005c2ae7 has its CatchHandler @ 005c3458 */
  QString::replace((QString *)&local_58,2,"%d",&local_80,1);
  QString::replace((QString *)&local_58,2,&DAT_006d7270,&local_78,1);
  QString::replace((QString *)&local_58,2,"%f",local_90,1);
  QString::number(iVar2,10);
                    /* try { // try from 005c2afc to 005c2aff has its CatchHandler @ 005c343c */
  QString::replace((QString *)&local_58,2,&DAT_006d7278,(QString *)&local_20,1);
  if (*(int *)local_20 == 0) {
LAB_005c2e58:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar7 = *(int *)local_20;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar4) {
        *(int *)local_20 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) goto LAB_005c2e58;
  }
                    /* try { // try from 005c2b48 to 005c2bfb has its CatchHandler @ 005c3458 */
  QString::replace((QString *)&local_58,2,&DAT_006d7280,&local_68,1);
  QString::replace((QString *)&local_58,2,&DAT_006d7288,param_3,1);
  QString::trimmed_helper((QString *)&local_58);
  pQVar5 = local_50;
  pQVar1 = local_58;
  local_58 = local_50;
  local_50 = pQVar1;
  if (*(int *)pQVar1 == 0) {
LAB_005c2e30:
    QArrayData::deallocate(pQVar1,2,8);
  }
  else if (*(int *)pQVar1 != -1) {
    do {
      iVar7 = *(int *)pQVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pQVar1,0x10);
      if (bVar4) {
        *(int *)pQVar1 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 + -1 == 0) goto LAB_005c2e30;
  }
  if ((s_log_output & 1) != 0) {
    if (((DAT_01010170 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_01010170), iVar7 != 0)) {
                    /* try { // try from 005c3300 to 005c3303 has its CatchHandler @ 005c3398 */
      QTextStream::QTextStream((QTextStream *)&DAT_01010178,_stdout,3);
      __cxa_guard_release(&DAT_01010170);
      __cxa_atexit(QTextStream::~QTextStream,&DAT_01010178,&DAT_0100fdd0);
    }
    QByteArray::QByteArray((QByteArray *)&local_40,"UTF-8",-1);
                    /* try { // try from 005c2eb8 to 005c2ebb has its CatchHandler @ 005c34b8 */
    QTextCodec::codecForName((QByteArray *)&local_40);
    if (*(int *)local_40 == 0) {
LAB_005c2ef0:
      QArrayData::deallocate(local_40,1,8);
    }
    else if (*(int *)local_40 != -1) {
      do {
        iVar7 = *(int *)local_40;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_40,0x10);
        if (bVar4) {
          *(int *)local_40 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005c2ef0;
    }
                    /* try { // try from 005c2f14 to 005c2f27 has its CatchHandler @ 005c3458 */
    QTextStream::setCodec((QTextCodec *)&DAT_01010178);
    QString::toUtf8_helper(local_90);
    iVar7 = *(int *)(local_20 + 4);
    pQVar1 = local_20 + *(long *)(local_20 + 0x10);
    uVar10 = (ulong)iVar7;
    local_40 = (QArrayData *)local_30;
    if (pQVar1 + uVar10 != (QArrayData *)0x0 && pQVar1 == (QArrayData *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005c33c0 to 005c33c3 has its CatchHandler @ 005c3494 */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    if (uVar10 < 0x10) {
      if (uVar10 == 1) {
        local_30[0] = CONCAT71(local_30[0]._1_7_,local_20[*(long *)(local_20 + 0x10)]);
      }
      else if (uVar10 != 0) goto LAB_005c32c0;
    }
    else {
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005c34b4 to 005c34b7 has its CatchHandler @ 005c3494 */
        std::__throw_length_error("basic_string::_M_create");
      }
                    /* try { // try from 005c32b4 to 005c32b7 has its CatchHandler @ 005c3494 */
      local_40 = operator_new(uVar10 + 1);
      local_30[0] = uVar10;
LAB_005c32c0:
      memcpy(local_40,pQVar1,uVar10);
    }
    local_40[iVar7] = (QArrayData)0x0;
    local_38 = uVar10;
    if (*(int *)local_20 == 0) {
LAB_005c2fa8:
      QArrayData::deallocate(local_20,1,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar7 = *(int *)local_20;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar4) {
          *(int *)local_20 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005c2fa8;
    }
    pQVar5 = local_40;
                    /* try { // try from 005c2fc4 to 005c2fc7 has its CatchHandler @ 005c33f0 */
    QString::toUtf8_helper(param_3);
    iVar7 = *(int *)(local_48 + 4);
    pQVar1 = local_48 + *(long *)(local_48 + 0x10);
    uVar10 = (ulong)iVar7;
    local_20 = (QArrayData *)local_10;
    if (pQVar1 + uVar10 != (QArrayData *)0x0 && pQVar1 == (QArrayData *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005c33b4 to 005c33b7 has its CatchHandler @ 005c3328 */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    if (uVar10 < 0x10) {
      if (uVar10 == 1) {
        local_10[0] = CONCAT71(local_10[0]._1_7_,local_48[*(long *)(local_48 + 0x10)]);
      }
      else if (uVar10 != 0) goto LAB_005c3294;
    }
    else {
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005c33e0 to 005c33e3 has its CatchHandler @ 005c3328 */
        std::__throw_length_error("basic_string::_M_create");
      }
                    /* try { // try from 005c3288 to 005c328b has its CatchHandler @ 005c3328 */
      local_20 = operator_new(uVar10 + 1);
      local_10[0] = uVar10;
LAB_005c3294:
      memcpy(local_20,pQVar1,uVar10);
    }
    *(undefined1 *)((long)local_20 + (long)iVar7) = 0;
    local_18 = uVar10;
    if (*(int *)local_48 == 0) {
LAB_005c3048:
      QArrayData::deallocate(local_48,1,8);
    }
    else if (*(int *)local_48 != -1) {
      do {
        iVar7 = *(int *)local_48;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_48,0x10);
        if (bVar4) {
          *(int *)local_48 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 + -1 == 0) goto LAB_005c3048;
    }
                    /* try { // try from 005c3070 to 005c3073 has its CatchHandler @ 005c3470 */
    _mmi_vlog(6,pQVar5,0xf7,"line %d %s",iVar2,local_20);
    if (local_20 != (QArrayData *)local_10) {
      operator_delete(local_20);
    }
    if (local_40 != (QArrayData *)local_30) {
      operator_delete(local_40);
    }
    if (s_enable_color == '\0') {
                    /* try { // try from 005c3228 to 005c323f has its CatchHandler @ 005c3458 */
      pQVar9 = (QTextStream *)
               QTextStream::operator<<((QTextStream *)&DAT_01010178,(QString *)&local_60);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_58);
      local_20 = (QArrayData *)&DAT_006d6fb8;
                    /* try { // try from 005c3250 to 005c3253 has its CatchHandler @ 005c33e4 */
      QTextStream::operator<<(pQVar9,(QString *)&local_20);
      if (*(int *)local_20 != 0) {
        if (*(int *)local_20 != -1) {
          do {
            iVar12 = *(int *)local_20 + -1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
            if (bVar4) {
              *(int *)local_20 = iVar12;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          goto LAB_005c313c;
        }
        goto LAB_005c3154;
      }
LAB_005c3148:
      QArrayData::deallocate(local_20,2,8);
    }
    else {
      pcVar11 = (char *)FUN_005c27d8(iVar12);
                    /* try { // try from 005c30c4 to 005c30f7 has its CatchHandler @ 005c3458 */
      pQVar9 = (QTextStream *)QTextStream::operator<<((QTextStream *)&DAT_01010178,pcVar11);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,"\x1b[40m");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_60);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_58);
      local_20 = (QArrayData *)&DAT_006d6f98;
                    /* try { // try from 005c3108 to 005c3117 has its CatchHandler @ 005c3490 */
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_20);
      QTextStream::operator<<(pQVar9,"\x1b[0m");
      if (*(int *)local_20 == 0) goto LAB_005c3148;
      if (*(int *)local_20 != -1) {
        do {
          iVar12 = *(int *)local_20 + -1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar4) {
            *(int *)local_20 = iVar12;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
LAB_005c313c:
        if (iVar12 == 0) goto LAB_005c3148;
      }
    }
LAB_005c3154:
                    /* try { // try from 005c315c to 005c315f has its CatchHandler @ 005c3458 */
    QTextStream::flush();
  }
  if ((((s_log_output >> 1 & 1) != 0) && (s_log_stream != (QTextStream *)0x0)) && (s_log_file != 0))
  {
    pQVar9 = (QTextStream *)QTextStream::operator<<(s_log_stream,(QString *)&local_60);
    pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
    pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_58);
    local_20 = (QArrayData *)&DAT_006d6fd8;
                    /* try { // try from 005c2c0c to 005c2c0f has its CatchHandler @ 005c33c4 */
    QTextStream::operator<<(pQVar9,(QString *)&local_20);
    if (*(int *)local_20 == 0) {
LAB_005c2c40:
      QArrayData::deallocate(local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar12 = *(int *)local_20;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar4) {
          *(int *)local_20 = iVar12 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar12 + -1 == 0) goto LAB_005c2c40;
    }
                    /* try { // try from 005c2c54 to 005c2eb3 has its CatchHandler @ 005c3458 */
    QTextStream::flush();
  }
  if (*(int *)local_58 == 0) {
LAB_005c2e20:
    QArrayData::deallocate(local_58,2,8);
  }
  else if (*(int *)local_58 != -1) {
    do {
      iVar12 = *(int *)local_58;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar4) {
        *(int *)local_58 = iVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar12 + -1 == 0) goto LAB_005c2e20;
  }
  if (*(int *)local_60 == 0) {
LAB_005c2e08:
    QArrayData::deallocate(local_60,2,8);
  }
  else if (*(int *)local_60 != -1) {
    do {
      iVar12 = *(int *)local_60;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_60,0x10);
      if (bVar4) {
        *(int *)local_60 = iVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar12 + -1 == 0) goto LAB_005c2e08;
  }
  if (*(int *)local_68 == 0) {
LAB_005c2df0:
    QArrayData::deallocate(local_68,2,8);
  }
  else if (*(int *)local_68 != -1) {
    do {
      iVar12 = *(int *)local_68;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar4) {
        *(int *)local_68 = iVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar12 + -1 == 0) goto LAB_005c2df0;
  }
  if (*(int *)local_70 == 0) {
LAB_005c2dd8:
    QArrayData::deallocate(local_70,2,8);
  }
  else if (*(int *)local_70 != -1) {
    do {
      iVar12 = *(int *)local_70;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_70,0x10);
      if (bVar4) {
        *(int *)local_70 = iVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar12 + -1 == 0) goto LAB_005c2dd8;
  }
  if (*(int *)local_78 == 0) {
LAB_005c2dc0:
    QArrayData::deallocate(local_78,2,8);
  }
  else if (*(int *)local_78 != -1) {
    do {
      iVar12 = *(int *)local_78;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_78,0x10);
      if (bVar4) {
        *(int *)local_78 = iVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar12 + -1 == 0) goto LAB_005c2dc0;
  }
  if (*(int *)local_80 == 0) {
LAB_005c2d98:
    QArrayData::deallocate(local_80,2,8);
    QMutex::unlock();
  }
  else {
    if (*(int *)local_80 != -1) {
      do {
        iVar12 = *(int *)local_80;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_80,0x10);
        if (bVar4) {
          *(int *)local_80 = iVar12 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar12 + -1 == 0) goto LAB_005c2d98;
    }
    QMutex::unlock();
  }
  return;
}

