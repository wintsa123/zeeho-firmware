// 功能：功能未能确认；可见对 QString::splitRef、QStringRef::toInt 的调用。
// rea decompile_all
// name: QDateTime::fromString
// address: 0x1d80f8
// body: available
// range: 0x1d80f8-0x1d8917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTime::fromString(QString const&, Qt::DateFormat) */

QDateTime * __thiscall QDateTime::fromString(QDateTime *param_1,QDateTime *this,uint param_3)

{
  bool bVar1;
  QLocale *this_00;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  short sVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  bool local_51;
  QTime aQStack_50 [8];
  long local_48;
  QDate aQStack_40 [8];
  char local_38;
  undefined7 uStack_37;
  QDateTime *local_30;
  undefined4 local_28;
  undefined4 local_24;
  QDateTime *local_20;
  undefined4 local_18;
  int local_14;
  undefined1 local_10 [16];
  
  auVar5._8_8_ = local_10._8_8_;
  auVar5._0_8_ = local_10._0_8_;
  auVar4._8_8_ = local_10._8_8_;
  auVar4._0_8_ = local_10._0_8_;
  iVar10 = *(int *)(*(long *)this + 4);
  if ((iVar10 == 0) || (local_10 = auVar4, 9 < param_3)) goto switchD_001d8154_default;
  this_00 = (QLocale *)
            ((long)(short)(&switchD_001d8154::switchdataD_003609d8)[param_3] * 4 + 0x1d8158);
  switch(param_3) {
  case 0:
    QString::splitRef(&local_48,this,0x20,1);
    if (*(int *)(local_48 + 4) - 5U < 2) {
      local_51 = false;
                    /* try { // try from 001d84ec to 001d86d3 has its CatchHandler @ 001d8980 */
      iVar10 = FUN_001d5518(local_48 + *(long *)(local_48 + 0x10) + 0x10);
      if (iVar10 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = QStringRef::toInt((QStringRef *)(local_48 + *(long *)(local_48 + 0x10) + 0x20),
                                   (bool *)0x0,10);
      }
      if ((iVar10 == 0 || iVar11 == 0) &&
         (iVar10 = FUN_001d5518(local_48 + *(long *)(local_48 + 0x10) + 0x20), iVar10 != 0)) {
        lVar2 = *(long *)(local_48 + 0x10) + 0x10;
        local_10._0_8_ = *(long *)(local_48 + lVar2);
        local_10._8_8_ = *(undefined8 *)(local_48 + lVar2 + 8);
        cVar7 = QStringRef::endsWith((QStringRef *)local_10,0x2e,1);
        if (cVar7 != '\0') {
          QStringRef::left((int)(QStringRef *)local_10);
          local_10._0_8_ = local_30;
          local_10._12_4_ = local_24;
          local_10._8_4_ = local_28;
          iVar11 = QStringRef::toInt((QStringRef *)local_10,(bool *)0x0,10);
        }
      }
      if (iVar10 != 0 && iVar11 != 0) {
        iVar12 = QStringRef::indexOf((QStringRef *)(local_48 + *(long *)(local_48 + 0x10) + 0x30),
                                     0x3a,0,1);
        if (iVar12 == -1) {
          iVar12 = QStringRef::indexOf((QStringRef *)(local_48 + *(long *)(local_48 + 0x10) + 0x40),
                                       0x3a,0,1);
          if (iVar12 == -1) goto LAB_001d8518;
          iVar13 = 4;
          iVar12 = 3;
        }
        else {
          iVar13 = 3;
          iVar12 = 4;
        }
        iVar12 = QStringRef::toInt((QStringRef *)
                                   (local_48 + *(long *)(local_48 + 0x10) + (long)iVar12 * 0x10),
                                   &local_51,10);
        if (local_51 != false) {
          QDate::QDate(aQStack_40,iVar12,iVar10,iVar11);
          cVar7 = FUN_001d99b8(aQStack_40);
          if (cVar7 != '\0') {
            QStringRef::split(&local_38,local_48 + *(long *)(local_48 + 0x10) + (long)iVar13 * 0x10,
                              0x3a,0,1);
            lVar2 = CONCAT71(uStack_37,local_38);
                    /* try { // try from 001d86f8 to 001d876f has its CatchHandler @ 001d8978 */
            if (((*(int *)(lVar2 + 4) - 2U < 2) &&
                (iVar10 = QStringRef::toInt((QStringRef *)(lVar2 + *(long *)(lVar2 + 0x10)),
                                            &local_51,10), local_51 != false)) &&
               (iVar11 = QStringRef::toInt((QStringRef *)
                                           (CONCAT71(uStack_37,local_38) +
                                           *(long *)(CONCAT71(uStack_37,local_38) + 0x10) + 0x10),
                                           &local_51,10), local_51 != false)) {
              lVar2 = CONCAT71(uStack_37,local_38);
              if (*(int *)(lVar2 + 4) < 3) {
                iVar13 = 0;
                iVar12 = 0;
LAB_001d87fc:
                    /* try { // try from 001d8814 to 001d890b has its CatchHandler @ 001d8978 */
                QTime::QTime(aQStack_50,iVar10,iVar11,iVar12,iVar13);
                cVar7 = QTime::isValid(aQStack_50);
                if (cVar7 != '\0') {
                  if (*(int *)(local_48 + 4) == 5) {
                    uVar14 = 0;
LAB_001d8854:
                    QDateTime(param_1,aQStack_40,aQStack_50,uVar14);
                    goto LAB_001d8790;
                  }
                  lVar2 = *(long *)(local_48 + 0x10) + 0x50;
                  lVar3 = local_48 + lVar2;
                  local_20 = *(QDateTime **)(local_48 + lVar2);
                  local_18 = *(undefined4 *)(lVar3 + 8);
                  local_14 = *(int *)(lVar3 + 0xc);
                  cVar7 = QStringRef::startsWith(&local_20,3,&DAT_00360ccd,0);
                  if (cVar7 != '\0') {
                    QStringRef::mid((int)&local_20,3);
                    local_20 = (QDateTime *)local_10._0_8_;
                    local_18 = local_10._8_4_;
                    local_14 = local_10._12_4_;
                    if (local_10._12_4_ == 0) {
                      uVar14 = 1;
                      goto LAB_001d8854;
                    }
                    uVar9 = FUN_001d3a44(&local_20,&local_51);
                    if (local_51 != false) {
                      QDateTime(param_1,aQStack_40,aQStack_50,2,uVar9);
                      goto LAB_001d8790;
                    }
                  }
                }
                goto LAB_001d8708;
              }
              QStringRef::split(local_10,lVar2 + *(long *)(lVar2 + 0x10) + 0x20,0x2e,0,1);
                    /* try { // try from 001d87ac to 001d87e7 has its CatchHandler @ 001d8958 */
              if ((*(int *)(local_10._0_8_ + 4) < 3) &&
                 (iVar12 = QStringRef::toInt((QStringRef *)
                                             (local_10._0_8_ + *(long *)(local_10._0_8_ + 0x10)),
                                             &local_51,10), local_51 != false)) {
                if (*(int *)(local_10._0_8_ + 4) < 2) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = QStringRef::toInt((QStringRef *)
                                             (local_10._0_8_ +
                                             *(long *)(local_10._0_8_ + 0x10) + -0x10 +
                                             (long)*(int *)(local_10._0_8_ + 4) * 0x10),&local_51,10
                                            );
                  if (local_51 == false) goto LAB_001d8780;
                }
                FUN_001d9d08(local_10);
                goto LAB_001d87fc;
              }
LAB_001d8780:
              QDateTime(param_1);
              FUN_001d9d08(local_10);
            }
            else {
LAB_001d8708:
              QDateTime(param_1);
            }
LAB_001d8790:
            FUN_001d9d08(&local_38);
            goto LAB_001d8520;
          }
        }
      }
    }
LAB_001d8518:
    QDateTime(param_1);
LAB_001d8520:
    FUN_001d9d08(&local_48);
    return param_1;
  default:
    local_10 = auVar5;
    if (9 < iVar10) {
      QString::left((int)this);
                    /* try { // try from 001d82a0 to 001d82a3 has its CatchHandler @ 001d8948 */
      local_30 = (QDateTime *)QDate::fromString((QTime *)local_10,1);
      FUN_00198570((QTime *)local_10);
      cVar7 = FUN_001d99b8((QDate *)&local_30);
      if (cVar7 != '\0') {
        if (iVar10 == 10) {
          QDateTime(param_1,(QDate *)&local_30);
          return param_1;
        }
        local_14 = *(undefined4 *)(*(long *)this + 4);
        local_18 = 0;
        iVar10 = (int)(QStringRef *)&local_20;
        local_20 = this;
        QStringRef::mid(iVar10,10);
        auVar6._8_8_ = local_10._8_8_;
        auVar6._0_8_ = local_10._0_8_;
        local_20 = (QDateTime *)local_10._0_8_;
        local_18 = local_10._8_4_;
        local_14 = local_10._12_4_;
        bVar1 = 1 < (int)local_10._12_4_;
        local_10 = auVar6;
        if (bVar1) {
          cVar7 = QStringRef::startsWith((QStringRef *)&local_20,0x54,1);
          if (cVar7 == '\0') {
            cVar7 = QStringRef::startsWith((QStringRef *)&local_20,0x20,1);
            if (cVar7 == '\0') goto switchD_001d8154_default;
          }
          QStringRef::mid(iVar10,1);
          local_20 = (QDateTime *)local_10._0_8_;
          local_18 = local_10._8_4_;
          local_14 = local_10._12_4_;
          cVar7 = QStringRef::endsWith((QStringRef *)&local_20,0x5a,1);
          if (cVar7 == '\0') {
            iVar11 = local_14 + -1;
            do {
              sVar8 = FUN_001d99a8((QStringRef *)&local_20,iVar11);
              if ((sVar8 == 0x2b) || (sVar8 == 0x2d)) {
                QStringRef::mid(iVar10,iVar11);
                uVar9 = FUN_001d3a44((QTime *)local_10,&local_38);
                if (local_38 == '\0') goto switchD_001d8154_default;
                QStringRef::left(iVar10);
                uVar14 = 2;
                local_20 = (QDateTime *)local_10._0_8_;
                local_18 = local_10._8_4_;
                local_14 = local_10._12_4_;
                goto LAB_001d83b0;
              }
              iVar11 = iVar11 + -1;
            } while (-1 < iVar11);
            uVar9 = 0;
            uVar14 = 0;
          }
          else {
            if (local_14 < 2) {
              local_14 = 0;
            }
            else {
              local_14 = local_14 + -1;
            }
            uVar9 = 0;
            uVar14 = 1;
          }
LAB_001d83b0:
          local_38 = '\0';
          local_10._0_4_ = FUN_001d4c7c((QStringRef *)&local_20,param_3);
          cVar7 = QTime::isValid((QTime *)local_10);
          if (cVar7 != '\0') {
            if (local_38 != '\0') {
              local_30 = (QDateTime *)QDate::addDays((QDate *)&local_30,1);
            }
            QDateTime(param_1,(QDate *)&local_30,(QTime *)local_10,uVar14,uVar9);
            return param_1;
          }
        }
      }
    }
    goto switchD_001d8154_default;
  case 2:
  case 4:
    QLocale::system(this_00);
                    /* try { // try from 001d8174 to 001d8177 has its CatchHandler @ 001d8918 */
    QLocale::toDateTime(param_1,local_10,this,1);
    break;
  case 3:
  case 6:
    QLocale::QLocale((QLocale *)local_10);
                    /* try { // try from 001d81bc to 001d81bf has its CatchHandler @ 001d8930 */
    QLocale::toDateTime(param_1,(QLocale *)local_10,this,1);
    break;
  case 5:
    QLocale::system(this_00);
                    /* try { // try from 001d8198 to 001d819b has its CatchHandler @ 001d892c */
    QLocale::toDateTime(param_1,local_10,this,0);
    break;
  case 7:
    QLocale::QLocale((QLocale *)local_10);
                    /* try { // try from 001d81e0 to 001d81e3 has its CatchHandler @ 001d8934 */
    QLocale::toDateTime(param_1,(QLocale *)local_10,this,0);
    break;
  case 8:
    local_10 = FUN_001d64e0(this);
    cVar7 = FUN_001d99b8(local_10);
    if (cVar7 != '\0') {
      cVar7 = QTime::isValid((QTime *)(local_10 + 8));
      if (cVar7 != '\0') {
        QDateTime((QDateTime *)&local_20,local_10,(QTime *)(local_10 + 8),1);
                    /* try { // try from 001d8260 to 001d8263 has its CatchHandler @ 001d8938 */
        setOffsetFromUtc((QDateTime *)&local_20,local_10._12_4_);
        QDateTime(param_1,(QDateTime *)&local_20);
        ~QDateTime((QDateTime *)&local_20);
        return param_1;
      }
    }
switchD_001d8154_default:
    QDateTime(param_1);
    return param_1;
  }
  QLocale::~QLocale((QLocale *)local_10);
  return param_1;
}

