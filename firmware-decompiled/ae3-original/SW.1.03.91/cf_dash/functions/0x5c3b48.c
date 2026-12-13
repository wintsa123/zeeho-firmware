// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: FUN_005c3b48
// address: 0x5c3b48
// body: available
// range: 0x5c3b48-0x5c430f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c3b48(int param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  QTextStream *pQVar9;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  QArrayData *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  QMutex::lock();
  if (param_1 < App::AppLoggerLite::s_log_level) {
    QMutex::unlock();
    return;
  }
                    /* try { // try from 005c3b98 to 005c3b9b has its CatchHandler @ 005c43f0 */
  QDateTime::currentDateTime();
  local_8 = (QArrayData *)&DAT_006d7018;
                    /* try { // try from 005c3bc8 to 005c3bcb has its CatchHandler @ 005c43d8 */
  QDateTime::toString((QString *)&local_10);
  if (*(int *)local_8 == 0) {
LAB_005c3bf8:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar6 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c3bf8;
  }
  QDateTime::~QDateTime((QDateTime *)&local_10);
                    /* try { // try from 005c3c24 to 005c3c3f has its CatchHandler @ 005c4310 */
  QTime::QTime((QTime *)&local_18,0,0,0,0);
  QElapsedTimer::elapsed();
  uVar5 = QTime::addMSecs((int)(QTime *)&local_18);
  local_10 = (QArrayData *)CONCAT44(local_10._4_4_,uVar5);
  local_8 = (QArrayData *)&DAT_006d7060;
                    /* try { // try from 005c3c60 to 005c3c63 has its CatchHandler @ 005c43bc */
  QTime::toString((QString *)&local_10);
  if (*(int *)local_8 == 0) {
LAB_005c40f0:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar6 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c40f0;
  }
  pcVar7 = (char *)FUN_005c2710(param_1);
  iVar6 = -1;
  if (pcVar7 != (char *)0x0) {
    sVar8 = strlen(pcVar7);
    iVar6 = (int)sVar8;
  }
                    /* try { // try from 005c3cb0 to 005c3cb3 has its CatchHandler @ 005c43cc */
  local_20 = (QArrayData *)QString::fromLatin1_helper(pcVar7,iVar6);
  pQVar3 = App::AppLoggerLite::s_log_format;
  local_18 = App::AppLoggerLite::s_log_format;
  if (1 < *(int *)App::AppLoggerLite::s_log_format + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
      if (bVar2) {
        *(int *)pQVar3 = *(int *)pQVar3 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 005c3cf0 to 005c3d13 has its CatchHandler @ 005c43ac */
  QString::replace((QTime *)&local_18,2,"%d",&local_30,1);
  QString::replace((QTime *)&local_18,2,&DAT_006d7270,&local_28,1);
  local_8 = (QArrayData *)&DAT_006d7098;
                    /* try { // try from 005c3d38 to 005c3d3b has its CatchHandler @ 005c43d4 */
  QString::replace((QTime *)&local_18,2,"%f",(QString *)&local_8,1);
  if (*(int *)local_8 == 0) {
LAB_005c40d8:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar6 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c40d8;
  }
                    /* try { // try from 005c3d88 to 005c3d8b has its CatchHandler @ 005c43ac */
  QString::number(0,10);
                    /* try { // try from 005c3da0 to 005c3da3 has its CatchHandler @ 005c4400 */
  QString::replace((QTime *)&local_18,2,&DAT_006d7278,(QString *)&local_8,1);
  if (*(int *)local_8 == 0) {
LAB_005c40c0:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar6 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c40c0;
  }
  local_8 = (QArrayData *)&DAT_006d70b8;
                    /* try { // try from 005c3df0 to 005c3df3 has its CatchHandler @ 005c4394 */
  QString::replace((QTime *)&local_18,2,&DAT_006d7280,(QString *)&local_8,1);
  if (*(int *)local_8 == 0) {
LAB_005c40a8:
    QArrayData::deallocate(local_8,2,8);
  }
  else if (*(int *)local_8 != -1) {
    do {
      iVar6 = *(int *)local_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c40a8;
  }
                    /* try { // try from 005c3e38 to 005c3ecb has its CatchHandler @ 005c43ac */
  QString::replace((QTime *)&local_18,2,&DAT_006d7288,param_2,1);
  QString::trimmed_helper((QString *)&local_18);
  pQVar4 = local_10;
  pQVar3 = local_18;
  local_18 = local_10;
  local_10 = pQVar3;
  if (*(int *)pQVar3 == 0) {
LAB_005c4080:
    QArrayData::deallocate(pQVar3,2,8);
  }
  else if (*(int *)pQVar3 != -1) {
    do {
      iVar6 = *(int *)pQVar3;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQVar3,0x10);
      if (bVar2) {
        *(int *)pQVar3 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c4080;
  }
  if ((App::AppLoggerLite::s_log_output & 1) != 0) {
    if (((DAT_01010188 & 1) == 0) && (iVar6 = __cxa_guard_acquire(), iVar6 != 0)) {
                    /* try { // try from 005c42e8 to 005c42eb has its CatchHandler @ 005c4330 */
      QTextStream::QTextStream((QTextStream *)&DAT_01010190,_stdout,3);
      __cxa_guard_release(&DAT_01010188);
      __cxa_atexit(QTextStream::~QTextStream,&DAT_01010190,&DAT_0100fdd0);
    }
    QByteArray::QByteArray((QByteArray *)&local_8,"UTF-8",-1);
                    /* try { // try from 005c4138 to 005c413b has its CatchHandler @ 005c4368 */
    QTextCodec::codecForName((QByteArray *)&local_8);
    if (*(int *)local_8 == 0) {
LAB_005c4170:
      QArrayData::deallocate(local_8,1,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar6 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005c4170;
    }
                    /* try { // try from 005c418c to 005c41eb has its CatchHandler @ 005c43ac */
    QTextStream::setCodec((QTextCodec *)&DAT_01010190);
    if (App::AppLoggerLite::s_enable_color == '\0') {
      pQVar9 = (QTextStream *)
               QTextStream::operator<<((QTextStream *)&DAT_01010190,(QString *)&local_20);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_18);
      local_8 = (QArrayData *)&DAT_006d70f8;
                    /* try { // try from 005c42a8 to 005c42ab has its CatchHandler @ 005c4380 */
      QTextStream::operator<<(pQVar9,(QString *)&local_8);
      if (*(int *)local_8 != 0) {
        if (*(int *)local_8 != -1) {
          do {
            iVar6 = *(int *)local_8 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
            if (bVar2) {
              *(int *)local_8 = iVar6;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          goto LAB_005c4230;
        }
        goto LAB_005c4244;
      }
LAB_005c4238:
      QArrayData::deallocate(local_8,2,8);
    }
    else {
      pcVar7 = (char *)FUN_005c27d8(param_1);
      pQVar9 = (QTextStream *)QTextStream::operator<<((QTextStream *)&DAT_01010190,pcVar7);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,"\x1b[40m");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_20);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_18);
      local_8 = (QArrayData *)&DAT_006d70d8;
                    /* try { // try from 005c41fc to 005c420b has its CatchHandler @ 005c43b8 */
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_8);
      QTextStream::operator<<(pQVar9,"\x1b[0m");
      if (*(int *)local_8 == 0) goto LAB_005c4238;
      if (*(int *)local_8 != -1) {
        do {
          iVar6 = *(int *)local_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar6;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
LAB_005c4230:
        if (iVar6 == 0) goto LAB_005c4238;
      }
    }
LAB_005c4244:
                    /* try { // try from 005c424c to 005c4297 has its CatchHandler @ 005c43ac */
    QTextStream::flush();
  }
  if ((((App::AppLoggerLite::s_log_output >> 1 & 1) != 0) &&
      (App::AppLoggerLite::s_log_stream != (QTextStream *)0x0)) &&
     (App::AppLoggerLite::s_log_file != 0)) {
    pQVar9 = (QTextStream *)
             QTextStream::operator<<(App::AppLoggerLite::s_log_stream,(QString *)&local_20);
    pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
    pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&local_18);
    local_8 = (QArrayData *)&DAT_006d7118;
                    /* try { // try from 005c3edc to 005c3edf has its CatchHandler @ 005c43b4 */
    QTextStream::operator<<(pQVar9,(QString *)&local_8);
    if (*(int *)local_8 == 0) {
LAB_005c3f10:
      QArrayData::deallocate(local_8,2,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar6 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005c3f10;
    }
                    /* try { // try from 005c3f24 to 005c4133 has its CatchHandler @ 005c43ac */
    QTextStream::flush();
  }
  if (*(int *)local_18 == 0) {
LAB_005c4070:
    QArrayData::deallocate(local_18,2,8);
  }
  else if (*(int *)local_18 != -1) {
    do {
      iVar6 = *(int *)local_18;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar2) {
        *(int *)local_18 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c4070;
  }
  if (*(int *)local_20 == 0) {
LAB_005c4058:
    QArrayData::deallocate(local_20,2,8);
  }
  else if (*(int *)local_20 != -1) {
    do {
      iVar6 = *(int *)local_20;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *(int *)local_20 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c4058;
  }
  if (*(int *)local_28 == 0) {
LAB_005c4040:
    QArrayData::deallocate(local_28,2,8);
  }
  else if (*(int *)local_28 != -1) {
    do {
      iVar6 = *(int *)local_28;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar2) {
        *(int *)local_28 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c4040;
  }
  if (*(int *)local_30 == 0) {
LAB_005c4018:
    QArrayData::deallocate(local_30,2,8);
    QMutex::unlock();
  }
  else {
    if (*(int *)local_30 != -1) {
      do {
        iVar6 = *(int *)local_30;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_30,0x10);
        if (bVar2) {
          *(int *)local_30 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005c4018;
    }
    QMutex::unlock();
  }
  return;
}

