// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: FUN_005c3b44
// address: 0x5c3b44
// body: available
// range: 0x5c3b44-0x5c3b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c3b44(int param_1,undefined8 param_2)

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
  QArrayData *pQStack_30;
  QArrayData *pQStack_28;
  QArrayData *pQStack_20;
  QArrayData *pQStack_18;
  QArrayData *pQStack_10;
  QArrayData *pQStack_8;
  
  QMutex::lock();
  if (param_1 < App::AppLoggerLite::s_log_level) {
    QMutex::unlock();
    return;
  }
  QDateTime::currentDateTime();
  pQStack_8 = (QArrayData *)&DAT_006d7018;
  QDateTime::toString((QString *)&pQStack_10);
  if (*(int *)pQStack_8 == 0) {
LAB_005c3bf8:
    QArrayData::deallocate(pQStack_8,2,8);
  }
  else if (*(int *)pQStack_8 != -1) {
    do {
      iVar6 = *(int *)pQStack_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
      if (bVar2) {
        *(int *)pQStack_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c3bf8;
  }
  QDateTime::~QDateTime((QDateTime *)&pQStack_10);
  QTime::QTime((QTime *)&pQStack_18,0,0,0,0);
  QElapsedTimer::elapsed();
  uVar5 = QTime::addMSecs((int)(QTime *)&pQStack_18);
  pQStack_10 = (QArrayData *)CONCAT44(pQStack_10._4_4_,uVar5);
  pQStack_8 = (QArrayData *)&DAT_006d7060;
  QTime::toString((QString *)&pQStack_10);
  if (*(int *)pQStack_8 == 0) {
LAB_005c40f0:
    QArrayData::deallocate(pQStack_8,2,8);
  }
  else if (*(int *)pQStack_8 != -1) {
    do {
      iVar6 = *(int *)pQStack_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
      if (bVar2) {
        *(int *)pQStack_8 = iVar6 + -1;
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
  pQStack_20 = (QArrayData *)QString::fromLatin1_helper(pcVar7,iVar6);
  pQVar3 = App::AppLoggerLite::s_log_format;
  pQStack_18 = App::AppLoggerLite::s_log_format;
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
  QString::replace((QTime *)&pQStack_18,2,"%d",&pQStack_30,1);
  QString::replace((QTime *)&pQStack_18,2,&DAT_006d7270,&pQStack_28,1);
  pQStack_8 = (QArrayData *)&DAT_006d7098;
  QString::replace((QTime *)&pQStack_18,2,"%f",(QString *)&pQStack_8,1);
  if (*(int *)pQStack_8 == 0) {
LAB_005c40d8:
    QArrayData::deallocate(pQStack_8,2,8);
  }
  else if (*(int *)pQStack_8 != -1) {
    do {
      iVar6 = *(int *)pQStack_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
      if (bVar2) {
        *(int *)pQStack_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c40d8;
  }
  QString::number(0,10);
  QString::replace((QTime *)&pQStack_18,2,&DAT_006d7278,(QString *)&pQStack_8,1);
  if (*(int *)pQStack_8 == 0) {
LAB_005c40c0:
    QArrayData::deallocate(pQStack_8,2,8);
  }
  else if (*(int *)pQStack_8 != -1) {
    do {
      iVar6 = *(int *)pQStack_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
      if (bVar2) {
        *(int *)pQStack_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c40c0;
  }
  pQStack_8 = (QArrayData *)&DAT_006d70b8;
  QString::replace((QTime *)&pQStack_18,2,&DAT_006d7280,(QString *)&pQStack_8,1);
  if (*(int *)pQStack_8 == 0) {
LAB_005c40a8:
    QArrayData::deallocate(pQStack_8,2,8);
  }
  else if (*(int *)pQStack_8 != -1) {
    do {
      iVar6 = *(int *)pQStack_8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
      if (bVar2) {
        *(int *)pQStack_8 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c40a8;
  }
  QString::replace((QTime *)&pQStack_18,2,&DAT_006d7288,param_2,1);
  QString::trimmed_helper((QString *)&pQStack_18);
  pQVar4 = pQStack_10;
  pQVar3 = pQStack_18;
  pQStack_18 = pQStack_10;
  pQStack_10 = pQVar3;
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
      QTextStream::QTextStream((QTextStream *)&DAT_01010190,_stdout,3);
      __cxa_guard_release(&DAT_01010188);
      __cxa_atexit(QTextStream::~QTextStream,&DAT_01010190,&DAT_0100fdd0);
    }
    QByteArray::QByteArray((QByteArray *)&pQStack_8,"UTF-8",-1);
    QTextCodec::codecForName((QByteArray *)&pQStack_8);
    if (*(int *)pQStack_8 == 0) {
LAB_005c4170:
      QArrayData::deallocate(pQStack_8,1,8);
    }
    else if (*(int *)pQStack_8 != -1) {
      do {
        iVar6 = *(int *)pQStack_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
        if (bVar2) {
          *(int *)pQStack_8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005c4170;
    }
    QTextStream::setCodec((QTextCodec *)&DAT_01010190);
    if (App::AppLoggerLite::s_enable_color == '\0') {
      pQVar9 = (QTextStream *)
               QTextStream::operator<<((QTextStream *)&DAT_01010190,(QString *)&pQStack_20);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&pQStack_18);
      pQStack_8 = (QArrayData *)&DAT_006d70f8;
      QTextStream::operator<<(pQVar9,(QString *)&pQStack_8);
      if (*(int *)pQStack_8 != 0) {
        if (*(int *)pQStack_8 != -1) {
          do {
            iVar6 = *(int *)pQStack_8 + -1;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
            if (bVar2) {
              *(int *)pQStack_8 = iVar6;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          goto LAB_005c4230;
        }
        goto LAB_005c4244;
      }
LAB_005c4238:
      QArrayData::deallocate(pQStack_8,2,8);
    }
    else {
      pcVar7 = (char *)FUN_005c27d8(param_1);
      pQVar9 = (QTextStream *)QTextStream::operator<<((QTextStream *)&DAT_01010190,pcVar7);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,"\x1b[40m");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&pQStack_20);
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&pQStack_18);
      pQStack_8 = (QArrayData *)&DAT_006d70d8;
      pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&pQStack_8);
      QTextStream::operator<<(pQVar9,"\x1b[0m");
      if (*(int *)pQStack_8 == 0) goto LAB_005c4238;
      if (*(int *)pQStack_8 != -1) {
        do {
          iVar6 = *(int *)pQStack_8 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
          if (bVar2) {
            *(int *)pQStack_8 = iVar6;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
LAB_005c4230:
        if (iVar6 == 0) goto LAB_005c4238;
      }
    }
LAB_005c4244:
    QTextStream::flush();
  }
  if ((((App::AppLoggerLite::s_log_output >> 1 & 1) != 0) &&
      (App::AppLoggerLite::s_log_stream != (QTextStream *)0x0)) &&
     (App::AppLoggerLite::s_log_file != 0)) {
    pQVar9 = (QTextStream *)
             QTextStream::operator<<(App::AppLoggerLite::s_log_stream,(QString *)&pQStack_20);
    pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9," ");
    pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QString *)&pQStack_18);
    pQStack_8 = (QArrayData *)&DAT_006d7118;
    QTextStream::operator<<(pQVar9,(QString *)&pQStack_8);
    if (*(int *)pQStack_8 == 0) {
LAB_005c3f10:
      QArrayData::deallocate(pQStack_8,2,8);
    }
    else if (*(int *)pQStack_8 != -1) {
      do {
        iVar6 = *(int *)pQStack_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQStack_8,0x10);
        if (bVar2) {
          *(int *)pQStack_8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005c3f10;
    }
    QTextStream::flush();
  }
  if (*(int *)pQStack_18 == 0) {
LAB_005c4070:
    QArrayData::deallocate(pQStack_18,2,8);
  }
  else if (*(int *)pQStack_18 != -1) {
    do {
      iVar6 = *(int *)pQStack_18;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_18,0x10);
      if (bVar2) {
        *(int *)pQStack_18 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c4070;
  }
  if (*(int *)pQStack_20 == 0) {
LAB_005c4058:
    QArrayData::deallocate(pQStack_20,2,8);
  }
  else if (*(int *)pQStack_20 != -1) {
    do {
      iVar6 = *(int *)pQStack_20;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
      if (bVar2) {
        *(int *)pQStack_20 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c4058;
  }
  if (*(int *)pQStack_28 == 0) {
LAB_005c4040:
    QArrayData::deallocate(pQStack_28,2,8);
  }
  else if (*(int *)pQStack_28 != -1) {
    do {
      iVar6 = *(int *)pQStack_28;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
      if (bVar2) {
        *(int *)pQStack_28 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 + -1 == 0) goto LAB_005c4040;
  }
  if (*(int *)pQStack_30 == 0) {
LAB_005c4018:
    QArrayData::deallocate(pQStack_30,2,8);
    QMutex::unlock();
  }
  else {
    if (*(int *)pQStack_30 != -1) {
      do {
        iVar6 = *(int *)pQStack_30;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pQStack_30,0x10);
        if (bVar2) {
          *(int *)pQStack_30 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 + -1 == 0) goto LAB_005c4018;
    }
    QMutex::unlock();
  }
  return;
}

