// 功能：功能未能确认；可见对 QMutex::lock、QString::append 的调用。
// rea decompile_all
// name: qFormatLogMessage
// address: 0x1a19f0
// body: available
// range: 0x1a19f0-0x1a1f5b inclusive
// range: 0x1a1fa8-0x1a21db inclusive
// range: 0x1a22bc-0x1a22e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qFormatLogMessage(QtMsgType, QMessageLogContext const&, QString const&) */

QString * qFormatLogMessage(QString *param_1,int param_2,long param_3,QString *param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  QString *pQVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  QString *this;
  char *pcVar12;
  long lVar13;
  long local_60;
  int local_58;
  int local_54;
  undefined *local_50;
  undefined4 *local_48;
  long local_40;
  QByteArray aQStack_38 [8];
  undefined4 *local_30;
  long local_28;
  undefined4 *local_20;
  undefined4 local_18;
  undefined4 *local_10;
  ulong local_8;
  
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  local_50 = &DAT_00503078;
  QMutex::lock((QMutex *)&DAT_00503078);
  local_50 = (undefined *)((ulong)local_50 | 1);
                    /* try { // try from 001a1a4c to 001a1bd7 has its CatchHandler @ 001a22b4 */
  lVar6 = FUN_001a193c();
  if (lVar6 == 0) {
    QString::append(param_1,param_4);
  }
  else {
    bVar1 = false;
    local_58 = 0;
    local_54 = 0;
    for (local_60 = 0; pcVar12 = *(char **)(*(long *)(lVar6 + 8) + local_60), pcVar12 != (char *)0x0
        ; local_60 = local_60 + 8) {
      if (pcVar12 == "%{endif}") {
        bVar1 = false;
      }
      else if (bVar1) {
        if (pcVar12 == "%{time") {
          local_54 = local_54 + 1;
        }
        else if (pcVar12 == "%{backtrace") {
          local_58 = local_58 + 1;
        }
      }
      else if (pcVar12 == "%{message}") {
        QString::append(param_1,param_4);
      }
      else {
        if (pcVar12 == "%{category}") {
          pcVar12 = *(char **)(param_3 + 0x18);
        }
        else if (pcVar12 == "%{type}") {
          switch(param_2) {
          case 0:
            pcVar12 = "debug";
            break;
          case 1:
            pcVar12 = "warning";
            break;
          case 2:
            pcVar12 = "critical";
            break;
          case 3:
            pcVar12 = "fatal";
            break;
          case 4:
            pcVar12 = "info";
            break;
          default:
            goto switchD_001a1b5c_default;
          }
        }
        else {
          if (pcVar12 != "%{file}") {
            if (pcVar12 == "%{line}") {
              QString::number(*(int *)(param_3 + 4),10);
                    /* try { // try from 001a1be0 to 001a1be3 has its CatchHandler @ 001a21dc */
              QString::append(param_1,(QString *)&local_10);
              goto LAB_001a1d58;
            }
            iVar5 = 0x35e867;
            if (pcVar12 == "%{function}") {
              if (*(char **)(param_3 + 0x10) != (char *)0x0) {
                    /* try { // try from 001a1c08 to 001a1c0b has its CatchHandler @ 001a22b4 */
                QByteArray::QByteArray((QByteArray *)&local_28,*(char **)(param_3 + 0x10),-1);
                    /* try { // try from 001a1c18 to 001a1c1b has its CatchHandler @ 001a2230 */
                FUN_0019f548((QByteArray *)&local_20,(QByteArray *)&local_28);
                    /* try { // try from 001a1c20 to 001a1c23 has its CatchHandler @ 001a2228 */
                cVar2 = QByteArray::isNull((QByteArray *)&local_20);
                if (cVar2 == '\0') {
                  lVar8 = (long)local_20 + *(long *)(local_20 + 4);
                  uVar3 = FUN_001a2484(lVar8,local_20[1]);
                    /* try { // try from 001a1c6c to 001a1c6f has its CatchHandler @ 001a2228 */
                  FUN_0019d394((QString *)&local_10,lVar8,uVar3);
                }
                else {
                  local_10 = &QArrayData::shared_null;
                }
                    /* try { // try from 001a1c40 to 001a1c43 has its CatchHandler @ 001a2200 */
                QString::append(param_1,(QString *)&local_10);
                FUN_00198570((QString *)&local_10);
                FUN_00198484((QByteArray *)&local_20);
                FUN_00198484((QByteArray *)&local_28);
                goto switchD_001a1b5c_default;
              }
              goto LAB_001a1bb0;
            }
            if (pcVar12 == "%{pid}") {
                    /* try { // try from 001a1c9c to 001a1cab has its CatchHandler @ 001a22b4 */
              pQVar7 = (QString *)QCoreApplication::applicationPid();
              QString::number(pQVar7,10,iVar5);
                    /* try { // try from 001a1cb4 to 001a1cb7 has its CatchHandler @ 001a2238 */
              QString::append(param_1,(QString *)&local_10);
LAB_001a1d58:
              pQVar7 = (QString *)&local_10;
            }
            else {
              if (pcVar12 == "%{appname}") {
                    /* try { // try from 001a1ccc to 001a1ccf has its CatchHandler @ 001a22b4 */
                QCoreApplication::applicationName((QCoreApplication *)"%{appname}");
                    /* try { // try from 001a1cd8 to 001a1cdb has its CatchHandler @ 001a223c */
                QString::append(param_1,(QString *)&local_10);
                goto LAB_001a1d58;
              }
              if (pcVar12 == "%{threadid}") {
                lVar8 = syscall(0xb2);
                    /* try { // try from 001a1cfc to 001a1cff has its CatchHandler @ 001a22b4 */
                QString::number(lVar8,10);
                    /* try { // try from 001a1d08 to 001a1d0b has its CatchHandler @ 001a2240 */
                QString::append(param_1,(QString *)&local_10);
                goto LAB_001a1d58;
              }
              if (pcVar12 == "%{qthreadptr}") {
                FUN_0019e71c((QString *)&local_10,&DAT_0035ecaa);
                uVar11 = local_8;
                    /* try { // try from 001a1d34 to 001a1d4b has its CatchHandler @ 001a22b4 */
                QString::append(param_1,local_10);
                iVar5 = (int)uVar11;
                QThread::currentThread();
                pQVar7 = (QString *)QThread::currentThread();
                QString::number(pQVar7,0x10,iVar5);
                    /* try { // try from 001a1d54 to 001a1d57 has its CatchHandler @ 001a2244 */
                QString::append(param_1,(QString *)&local_10);
                goto LAB_001a1d58;
              }
              if (pcVar12 == "%{backtrace") {
                lVar13 = *(long *)(lVar6 + 0x28);
                lVar8 = *(long *)(lVar13 + 0x10) + (long)local_58 * 0x10;
                local_20 = *(undefined4 **)(lVar13 + lVar8);
                FUN_001945ac();
                local_18 = *(undefined4 *)(lVar13 + lVar8 + 8);
                local_58 = local_58 + 1;
                local_10 = local_20;
                FUN_001945ac();
                local_8 = CONCAT44(local_8._4_4_,local_18);
                pcVar12 = *(char **)(param_3 + 0x10);
                local_48 = local_10;
                FUN_001945ac();
                pQVar7 = (QString *)&local_20;
                    /* try { // try from 001a1de8 to 001a1deb has its CatchHandler @ 001a1fa0 */
                FUN_0019ffc4((QListData *)&local_40,local_8 & 0xffffffff);
                iVar5 = *(int *)(local_40 + 8);
                if (*(int *)(local_40 + 0xc) == iVar5) {
                  local_30 = &QArrayData::shared_null;
                }
                else {
                    /* try { // try from 001a1e44 to 001a1ee3 has its CatchHandler @ 001a1f98 */
                  if ((pcVar12 != (char *)0x0) &&
                     (cVar2 = QString::startsWith((QString *)(local_40 + 0x10 + (long)iVar5 * 8),
                                                  0x3f,1), cVar2 != '\0')) {
                    uVar4 = FUN_001945a4(local_40);
                    if (1 < uVar4) {
                      lVar8 = local_40 + 0x10;
                      iVar5 = *(int *)(local_40 + 8);
                      uVar9 = QListData::detach((QListData *)&local_40,*(int *)(local_40 + 4));
                      FUN_0019f48c(local_40 + 0x10 + (long)*(int *)(local_40 + 8) * 8,
                                   local_40 + 0x10 + (long)*(int *)(local_40 + 0xc) * 8,
                                   lVar8 + (long)iVar5 * 8);
                      cVar2 = FUN_001945f4(uVar9);
                      if (cVar2 == '\0') {
                        FUN_0019fb00(uVar9);
                      }
                    }
                    lVar8 = local_40 + 0x10;
                    lVar13 = (long)*(int *)(local_40 + 8) * 8;
                    QByteArray::QByteArray(aQStack_38,pcVar12,-1);
                    /* try { // try from 001a1ef0 to 001a1ef3 has its CatchHandler @ 001a1f90 */
                    FUN_0019f548((QString *)&local_30,aQStack_38);
                    /* try { // try from 001a1f04 to 001a1f07 has its CatchHandler @ 001a1f5c */
                    FUN_001a251c(&local_28,(QString *)&local_30);
                    lVar10 = *(long *)(lVar8 + lVar13);
                    *(long *)(lVar8 + lVar13) = local_28;
                    local_28 = lVar10;
                    FUN_00198570(&local_28);
                    iVar5 = (int)lVar13;
                    FUN_00198484((QString *)&local_30);
                    FUN_00198484(aQStack_38);
                  }
                    /* try { // try from 001a1f54 to 001a1f57 has its CatchHandler @ 001a1f98 */
                  QtPrivate::QStringList_join
                            ((QtPrivate *)&local_40,
                             (QStringList *)((long)local_48 + *(long *)(local_48 + 4)),
                             (QChar *)(ulong)(uint)local_48[1],iVar5);
                }
                FUN_0019e79c((QListData *)&local_40);
                FUN_00198570(&local_48);
                    /* try { // try from 001a1e24 to 001a1e27 has its CatchHandler @ 001a2248 */
                QString::append(param_1,(QString *)&local_30);
                FUN_00198570((QString *)&local_30);
                FUN_00198570((QString *)&local_10);
              }
              else {
                if (pcVar12 != "%{time") {
                  if (pcVar12 == "%{if-category}") {
                    if (*(char **)(param_3 + 0x18) == (char *)0x0) {
                      bVar1 = true;
                    }
                    else {
                      iVar5 = strcmp(*(char **)(param_3 + 0x18),"default");
                      bVar1 = iVar5 == 0;
                    }
                  }
                  else {
                    if (pcVar12 == "%{if-debug}") {
                      bVar1 = param_2 == 0;
                    }
                    else if (pcVar12 == "%{if-info}") {
                      bVar1 = param_2 == 4;
                    }
                    else if (pcVar12 == "%{if-warning}") {
                      bVar1 = param_2 == 1;
                    }
                    else if (pcVar12 == "%{if-critical}") {
                      bVar1 = param_2 == 2;
                    }
                    else {
                      if (pcVar12 != "%{if-fatal}") goto LAB_001a1b1c;
                      bVar1 = param_2 == 3;
                    }
                    bVar1 = !bVar1;
                  }
                  goto switchD_001a1b5c_default;
                }
                local_28 = *(long *)(*(long *)(lVar6 + 0x10) + 0x10 +
                                    ((long)*(int *)(*(long *)(lVar6 + 0x10) + 8) + (long)local_54) *
                                    8);
                pQVar7 = (QString *)&local_28;
                FUN_001945ac();
                local_54 = local_54 + 1;
                FUN_0019e71c((QString *)&local_10,"process");
                cVar2 = QString::operator==(pQVar7,local_10,local_8);
                if (cVar2 == '\0') {
                  FUN_0019e71c((QString *)&local_10,&DAT_0035ecb6);
                  this = (QString *)&local_20;
                  cVar2 = QString::operator==(pQVar7,local_10,local_8);
                  if (cVar2 == '\0') {
                    if (*(uint *)(local_28 + 4) == 0) {
                    /* try { // try from 001a20e0 to 001a20e3 has its CatchHandler @ 001a22ac */
                      QDateTime::currentDateTime((QDateTime *)0x0);
                    /* try { // try from 001a20f0 to 001a20f3 has its CatchHandler @ 001a229c */
                      QDateTime::toString((QString *)&local_10,this,1);
                    /* try { // try from 001a20fc to 001a20ff has its CatchHandler @ 001a2280 */
                      QString::append(param_1,(QString *)&local_10);
                    }
                    else {
                    /* try { // try from 001a2104 to 001a2107 has its CatchHandler @ 001a22ac */
                      QDateTime::currentDateTime((QDateTime *)(ulong)*(uint *)(local_28 + 4));
                    /* try { // try from 001a2114 to 001a2117 has its CatchHandler @ 001a22a8 */
                      QDateTime::toString(this);
                    /* try { // try from 001a2120 to 001a2123 has its CatchHandler @ 001a22a4 */
                      QString::append(param_1,(QString *)&local_10);
                    }
                    FUN_00198570((QString *)&local_10);
                    QDateTime::~QDateTime((QDateTime *)this);
                    goto LAB_001a1d5c;
                  }
                  local_10 = (undefined4 *)0x8000000000000000;
                  local_8 = 0x8000000000000000;
                  QElapsedTimer::start((QElapsedTimer *)&local_10);
                  uVar4 = QElapsedTimer::msecsSinceReference((QElapsedTimer *)&local_10);
                    /* try { // try from 001a20b8 to 001a20bb has its CatchHandler @ 001a22ac */
                  QString::asprintf("%6d.%03d",uVar4 / 1000,uVar4 % 1000);
                    /* try { // try from 001a20c4 to 001a20c7 has its CatchHandler @ 001a2270 */
                  QString::append(param_1,this);
                }
                else {
                  uVar11 = QElapsedTimer::elapsed((QElapsedTimer *)(lVar6 + 0x18));
                  iVar5 = (int)(uVar11 / 1000);
                    /* try { // try from 001a2040 to 001a2043 has its CatchHandler @ 001a22ac */
                  QString::asprintf("%6d.%03d",iVar5,(int)uVar11 + iVar5 * -1000);
                    /* try { // try from 001a204c to 001a204f has its CatchHandler @ 001a2254 */
                  QString::append(param_1,(QString *)&local_10);
                  this = (QString *)&local_10;
                }
                FUN_00198570(this);
              }
            }
LAB_001a1d5c:
            FUN_00198570(pQVar7);
            goto switchD_001a1b5c_default;
          }
          pcVar12 = *(char **)(param_3 + 8);
          if (pcVar12 == (char *)0x0) {
LAB_001a1bb0:
            pcVar12 = "unknown";
          }
        }
LAB_001a1b1c:
        FUN_0019e71c((QString *)&local_10,pcVar12);
        QString::append(param_1,local_10,local_8);
      }
switchD_001a1b5c_default:
    }
  }
  FUN_0019663c(&local_50);
  return param_1;
}

