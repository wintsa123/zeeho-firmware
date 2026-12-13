// 功能：功能未能确认；可见对 QReadWriteLock::lockForRead、QLocale::decimalPoint 的调用。
// rea decompile_all
// name: QSystemLocale::query
// address: 0x20c560
// body: available
// range: 0x20c560-0x20c62f inclusive
// range: 0x20c64c-0x20cfb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSystemLocale::query(QSystemLocale::QueryType, QVariant) const */

QVariant * QSystemLocale::query(QVariant *param_1,undefined8 param_2,int param_3,QVariant *param_4)

{
  QLocale *this;
  QLocale *this_00;
  QString *pQVar1;
  QStringList *pQVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  QString *pQVar8;
  QString *pQVar9;
  QReadWriteLock *this_01;
  long lVar10;
  double dVar11;
  QReadWriteLock *local_48;
  long local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *puStack_28;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10 [2];
  
  if (DAT_00504158 < -1) {
    this_01 = (QReadWriteLock *)0x0;
  }
  else if (((DAT_005041a0 & 1) == 0) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
                    /* try { // try from 0020c5f8 to 0020c5fb has its CatchHandler @ 0020c630 */
    FUN_0020d164(&DAT_00504160);
    DAT_00504158 = -1;
    this_01 = (QReadWriteLock *)&DAT_00504160;
    __cxa_guard_release(&DAT_005041a0);
    __cxa_atexit(&LAB_0020c504,&DAT_00504160,&PTR_LOOP_005027c0);
  }
  else {
    this_01 = (QReadWriteLock *)&DAT_00504160;
  }
  if (param_3 == 0x23) {
    FUN_0020bf10(this_01);
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    return param_1;
  }
  local_48 = this_01;
  if (this_01 != (QReadWriteLock *)0x0) {
    QReadWriteLock::lockForRead(this_01);
    local_48 = (QReadWriteLock *)((ulong)local_48 | 1);
  }
  this = (QLocale *)(this_01 + 8);
  this_00 = (QLocale *)(this_01 + 0x10);
  pQVar1 = (QString *)(this_01 + 0x18);
  pQVar2 = (QStringList *)(this_01 + 0x20);
  switch(param_3) {
  case 2:
                    /* try { // try from 0020c6a4 to 0020c6d7 has its CatchHandler @ 0020d11c */
    uVar6 = QLocale::decimalPoint(this);
    goto LAB_0020ca30;
  case 3:
    uVar6 = QLocale::groupSeparator(this);
    goto LAB_0020ca30;
  case 4:
    uVar6 = QLocale::zeroDigit(this);
    goto LAB_0020ca30;
  case 5:
    uVar6 = QLocale::negativeSign(this);
    goto LAB_0020ca30;
  case 6:
    QLocale::dateFormat((QString *)local_10,this_00,0);
                    /* try { // try from 0020c6e0 to 0020c6e3 has its CatchHandler @ 0020cfb8 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 7:
                    /* try { // try from 0020c6f8 to 0020c6fb has its CatchHandler @ 0020d11c */
    QLocale::dateFormat((QString *)local_10,this_00,1);
                    /* try { // try from 0020c704 to 0020c707 has its CatchHandler @ 0020cfc0 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 8:
                    /* try { // try from 0020c71c to 0020c71f has its CatchHandler @ 0020d11c */
    QLocale::timeFormat((QString *)local_10,this_00,0);
                    /* try { // try from 0020c728 to 0020c72b has its CatchHandler @ 0020cfc4 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 9:
                    /* try { // try from 0020c740 to 0020c743 has its CatchHandler @ 0020d11c */
    QLocale::timeFormat((QString *)local_10,this_00,1);
                    /* try { // try from 0020c74c to 0020c74f has its CatchHandler @ 0020cfc8 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 10:
                    /* try { // try from 0020c75c to 0020c777 has its CatchHandler @ 0020d11c */
    uVar6 = ::QVariant::toInt(param_4,(bool *)0x0);
    QLocale::dayName((QString *)local_10,this_00,uVar6,0);
                    /* try { // try from 0020c780 to 0020c783 has its CatchHandler @ 0020cfcc */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0xb:
                    /* try { // try from 0020c790 to 0020c7ab has its CatchHandler @ 0020d11c */
    uVar6 = ::QVariant::toInt(param_4,(bool *)0x0);
    QLocale::dayName((QString *)local_10,this_00,uVar6,1);
                    /* try { // try from 0020c7b4 to 0020c7b7 has its CatchHandler @ 0020cfd0 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0xc:
                    /* try { // try from 0020c7c4 to 0020c7df has its CatchHandler @ 0020d11c */
    uVar6 = ::QVariant::toInt(param_4,(bool *)0x0);
    QLocale::monthName((QString *)local_10,this_00,uVar6,0);
                    /* try { // try from 0020c7e8 to 0020c7eb has its CatchHandler @ 0020cfd4 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0xd:
                    /* try { // try from 0020c7f8 to 0020c813 has its CatchHandler @ 0020d11c */
    uVar6 = ::QVariant::toInt(param_4,(bool *)0x0);
    QLocale::monthName((QString *)local_10,this_00,uVar6,1);
                    /* try { // try from 0020c81c to 0020c81f has its CatchHandler @ 0020cfd8 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0xe:
                    /* try { // try from 0020c890 to 0020c8af has its CatchHandler @ 0020d11c */
    local_18 = (undefined4 *)::QVariant::toDate(param_4);
    QLocale::toString((QString *)local_10,this_00,&local_18,0);
                    /* try { // try from 0020c8b8 to 0020c8bb has its CatchHandler @ 0020cfe4 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0xf:
                    /* try { // try from 0020c8c4 to 0020c8e3 has its CatchHandler @ 0020d11c */
    local_18 = (undefined4 *)::QVariant::toDate(param_4);
    QLocale::toString((QString *)local_10,this_00,&local_18,1);
                    /* try { // try from 0020c8ec to 0020c8ef has its CatchHandler @ 0020cfe8 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x10:
                    /* try { // try from 0020c8f8 to 0020c917 has its CatchHandler @ 0020d11c */
    uVar6 = ::QVariant::toTime(param_4);
    local_18 = (undefined4 *)CONCAT44(local_18._4_4_,uVar6);
    QLocale::toString((QString *)local_10,this_00,&local_18,0);
                    /* try { // try from 0020c920 to 0020c923 has its CatchHandler @ 0020cfec */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x11:
                    /* try { // try from 0020c92c to 0020c94b has its CatchHandler @ 0020d11c */
    uVar6 = ::QVariant::toTime(param_4);
    local_18 = (undefined4 *)CONCAT44(local_18._4_4_,uVar6);
    QLocale::toString((QString *)local_10,this_00,&local_18,1);
                    /* try { // try from 0020c954 to 0020c957 has its CatchHandler @ 0020cff0 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x12:
                    /* try { // try from 0020c96c to 0020c96f has its CatchHandler @ 0020d11c */
    QLocale::dateTimeFormat((QString *)local_10,this_00,0);
                    /* try { // try from 0020c978 to 0020c97b has its CatchHandler @ 0020cff4 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x13:
                    /* try { // try from 0020c990 to 0020c993 has its CatchHandler @ 0020d11c */
    QLocale::dateTimeFormat((QString *)local_10,this_00,1);
                    /* try { // try from 0020c99c to 0020c99f has its CatchHandler @ 0020cff8 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x14:
                    /* try { // try from 0020c9b0 to 0020c9b3 has its CatchHandler @ 0020d11c */
    ::QVariant::toDateTime();
                    /* try { // try from 0020c9c8 to 0020c9cb has its CatchHandler @ 0020d01c */
    QLocale::toString((QString *)local_10,this_00,&local_18,0);
                    /* try { // try from 0020c9d4 to 0020c9d7 has its CatchHandler @ 0020cffc */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    goto LAB_0020ca10;
  case 0x15:
                    /* try { // try from 0020c9e8 to 0020c9eb has its CatchHandler @ 0020d11c */
    ::QVariant::toDateTime();
                    /* try { // try from 0020ca00 to 0020ca03 has its CatchHandler @ 0020d028 */
    QLocale::toString((QString *)local_10,this_00,&local_18,1);
                    /* try { // try from 0020ca0c to 0020ca0f has its CatchHandler @ 0020d024 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
LAB_0020ca10:
    FUN_00198570(local_10);
    QDateTime::~QDateTime((QDateTime *)&local_18);
    goto LAB_0020ca20;
  case 0x16:
    lVar10 = *(long *)(this_01 + 0x30);
                    /* try { // try from 0020cc58 to 0020cc5b has its CatchHandler @ 0020d11c */
    FUN_0019d394((QString *)&local_18,lVar10 + *(long *)(lVar10 + 0x10),*(undefined4 *)(lVar10 + 4))
    ;
    iVar5 = QString::compare((QString *)&local_18,6,"Metric",0);
    pQVar9 = (QString *)&local_18;
    if ((iVar5 == 0) || (iVar5 = QString::compare((QString *)&local_18,5,"Other",0), iVar5 == 0)) {
                    /* try { // try from 0020cc80 to 0020ccb3 has its CatchHandler @ 0020d090 */
      ::QVariant::QVariant(param_1,0);
    }
    else {
      QLocale::QLocale((QLocale *)local_10,(QString *)&local_18);
                    /* try { // try from 0020ccb8 to 0020ccc7 has its CatchHandler @ 0020d080 */
      iVar5 = QLocale::measurementSystem((QLocale *)local_10);
      ::QVariant::QVariant(param_1,iVar5);
      QLocale::~QLocale((QLocale *)local_10);
    }
    break;
  case 0x17:
                    /* try { // try from 0020ca2c to 0020ca4f has its CatchHandler @ 0020d11c */
    uVar6 = QLocale::positiveSign(this);
LAB_0020ca30:
    ::QVariant::QVariant(param_1,uVar6);
    goto LAB_0020ca20;
  case 0x18:
    QLocale::amText();
                    /* try { // try from 0020ca58 to 0020ca5b has its CatchHandler @ 0020d02c */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x19:
                    /* try { // try from 0020ca6c to 0020ca6f has its CatchHandler @ 0020d11c */
    QLocale::pmText();
                    /* try { // try from 0020ca78 to 0020ca7b has its CatchHandler @ 0020d030 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x1a:
                    /* try { // try from 0020ca84 to 0020cab7 has its CatchHandler @ 0020d11c */
    iVar5 = QLocale::firstDayOfWeek(this_00);
    ::QVariant::QVariant(param_1,iVar5);
    goto LAB_0020ca20;
  default:
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    goto LAB_0020ca20;
  case 0x1c:
    uVar6 = ::QVariant::toUInt(param_4,(bool *)0x0);
    QLocale::currencySymbol((QString *)local_10,pQVar1,uVar6);
                    /* try { // try from 0020cac0 to 0020cac3 has its CatchHandler @ 0020d034 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x1d:
                    /* try { // try from 0020cacc to 0020cb0b has its CatchHandler @ 0020d11c */
    iVar5 = ::QVariant::type(param_4);
    pQVar9 = (QString *)local_10;
    if (iVar5 - 2U < 5) {
      switch(iVar5) {
      case 2:
        iVar5 = ::QVariant::toInt(param_4,(bool *)0x0);
        local_18 = &QArrayData::shared_null;
                    /* try { // try from 0020cb24 to 0020cb27 has its CatchHandler @ 0020d04c */
        QLocale::toCurrencyString((longlong)pQVar1,(QString *)(long)iVar5);
                    /* try { // try from 0020cb30 to 0020cb33 has its CatchHandler @ 0020d038 */
        ::QVariant::QVariant(param_1,pQVar9);
        break;
      case 3:
                    /* try { // try from 0020cb40 to 0020cb43 has its CatchHandler @ 0020d11c */
        uVar7 = ::QVariant::toUInt(param_4,(bool *)0x0);
        local_18 = &QArrayData::shared_null;
                    /* try { // try from 0020cb5c to 0020cb5f has its CatchHandler @ 0020d054 */
        QLocale::toCurrencyString((ulonglong)pQVar1,(QString *)(uVar7 & 0xffffffff));
                    /* try { // try from 0020cb68 to 0020cb6b has its CatchHandler @ 0020d050 */
        ::QVariant::QVariant(param_1,pQVar9);
        break;
      case 4:
                    /* try { // try from 0020cbac to 0020cbaf has its CatchHandler @ 0020d11c */
        pQVar8 = (QString *)::QVariant::toLongLong(param_4,(bool *)0x0);
        local_18 = &QArrayData::shared_null;
                    /* try { // try from 0020cbc8 to 0020cbcb has its CatchHandler @ 0020d064 */
        QLocale::toCurrencyString((longlong)pQVar1,pQVar8);
                    /* try { // try from 0020cbd4 to 0020cbd7 has its CatchHandler @ 0020d060 */
        ::QVariant::QVariant(param_1,pQVar9);
        break;
      case 5:
                    /* try { // try from 0020cbe4 to 0020cbe7 has its CatchHandler @ 0020d11c */
        pQVar8 = (QString *)::QVariant::toULongLong(param_4,(bool *)0x0);
        local_18 = &QArrayData::shared_null;
                    /* try { // try from 0020cc00 to 0020cc03 has its CatchHandler @ 0020d06c */
        QLocale::toCurrencyString((ulonglong)pQVar1,pQVar8);
                    /* try { // try from 0020cc0c to 0020cc0f has its CatchHandler @ 0020d068 */
        ::QVariant::QVariant(param_1,pQVar9);
        break;
      case 6:
                    /* try { // try from 0020cb78 to 0020cb7b has its CatchHandler @ 0020d11c */
        dVar11 = (double)::QVariant::toDouble(param_4,(bool *)0x0);
        local_18 = &QArrayData::shared_null;
                    /* try { // try from 0020cb90 to 0020cb93 has its CatchHandler @ 0020d05c */
        QLocale::toCurrencyString(dVar11,pQVar1);
                    /* try { // try from 0020cb9c to 0020cb9f has its CatchHandler @ 0020d058 */
        ::QVariant::QVariant(param_1,pQVar9);
      }
      FUN_00198570(pQVar9);
      pQVar9 = (QString *)&local_18;
    }
    else {
      local_10[0] = &QArrayData::shared_null;
                    /* try { // try from 0020cc30 to 0020cc33 has its CatchHandler @ 0020d070 */
      ::QVariant::QVariant(param_1,pQVar9);
    }
    break;
  case 0x1e:
    if (*(int *)(*(long *)(this_01 + 0x38) + 0xc) != *(int *)(*(long *)(this_01 + 0x38) + 8)) {
                    /* try { // try from 0020ccf0 to 0020cd0b has its CatchHandler @ 0020d11c */
      ::QVariant::QVariant(param_1,(QStringList *)(this_01 + 0x38));
      goto LAB_0020ca20;
    }
    qgetenv("LANGUAGE");
    pQVar9 = (QString *)&local_40;
                    /* try { // try from 0020cd18 to 0020cd1b has its CatchHandler @ 0020d094 */
    FUN_0019d3d8(pQVar9,local_10);
    FUN_00198484(local_10);
    local_38 = &QListData::shared_null;
    if (*(int *)(local_40 + 4) == 0) {
                    /* try { // try from 0020cd48 to 0020cd4b has its CatchHandler @ 0020d0ec */
      FUN_0019d3d8(local_10,this_01 + 0x28);
                    /* try { // try from 0020cd54 to 0020cd57 has its CatchHandler @ 0020d0a4 */
      FUN_001a2948(&local_38,local_10);
      FUN_00198570(local_10);
    }
    else {
                    /* try { // try from 0020cdcc to 0020cdcf has its CatchHandler @ 0020d0ec */
      QString::split(&local_18,pQVar9,0x3a,0,1);
      puVar3 = local_18;
      local_10[0] = local_38;
      local_18 = &QListData::shared_null;
      local_38 = puVar3;
      FUN_0019e79c(local_10);
      FUN_0019e79c(&local_18);
    }
    for (lVar10 = 0; (int)lVar10 < (int)(local_38[3] - local_38[2]); lVar10 = lVar10 + 1) {
      local_30 = &QArrayData::shared_null;
      puStack_28 = &QArrayData::shared_null;
      local_20 = &QArrayData::shared_null;
                    /* try { // try from 0020cdac to 0020cdaf has its CatchHandler @ 0020d0e4 */
      cVar4 = FUN_001e2010(local_38 + (lVar10 + (int)local_38[2]) * 2 + 4,&local_30,&puStack_28,
                           &local_20);
      if (cVar4 != '\0') {
        if (local_20[1] == 0) {
                    /* try { // try from 0020ce1c to 0020ce43 has its CatchHandler @ 0020d0e4 */
          FUN_001a2948(this_01 + 0x38,&local_30);
        }
        else {
          QString::QString((QString *)&local_18,local_30[1] + 1 + local_20[1],0);
          local_10[0] = (undefined4 *)((long)local_18 + *(long *)(local_18 + 4));
          FUN_0019d45c(&local_30,local_10);
          *(undefined2 *)local_10[0] = 0x2d;
          local_10[0] = (undefined4 *)((long)local_10[0] + 2);
          FUN_0019d45c(&local_20,local_10);
                    /* try { // try from 0020ce88 to 0020ce8b has its CatchHandler @ 0020d0c0 */
          FUN_001a2948(this_01 + 0x38,(QString *)&local_18);
          FUN_00198570((QString *)&local_18);
        }
      }
      FUN_00198570(&local_20);
      FUN_00198570(&puStack_28);
      FUN_00198570(&local_30);
    }
    if (*(int *)(*(long *)(this_01 + 0x38) + 0xc) == *(int *)(*(long *)(this_01 + 0x38) + 8)) {
      *(undefined8 *)param_1 = 0;
      *(undefined4 *)(param_1 + 8) = 0x80000000;
    }
    else {
                    /* try { // try from 0020ceec to 0020ceef has its CatchHandler @ 0020d0ec */
      ::QVariant::QVariant(param_1,(QStringList *)(this_01 + 0x38));
    }
    FUN_0019e79c(&local_38);
    break;
  case 0x1f:
                    /* try { // try from 0020cf00 to 0020cf1b has its CatchHandler @ 0020d11c */
    FUN_0020d278(local_10,param_4);
    QLocale::quoteString((QString *)&local_18,pQVar2,local_10,0);
                    /* try { // try from 0020cf24 to 0020cf27 has its CatchHandler @ 0020d0f4 */
    ::QVariant::QVariant(param_1,(QString *)&local_18);
    pQVar9 = (QString *)&local_18;
    break;
  case 0x20:
                    /* try { // try from 0020cf38 to 0020cf53 has its CatchHandler @ 0020d11c */
    FUN_0020d278(local_10,param_4);
    QLocale::quoteString((QString *)&local_18,pQVar2,local_10,1);
                    /* try { // try from 0020cf5c to 0020cf5f has its CatchHandler @ 0020d0f8 */
    ::QVariant::QVariant(param_1,(QString *)&local_18);
    pQVar9 = (QString *)&local_18;
    break;
  case 0x22:
                    /* try { // try from 0020cf70 to 0020cf73 has its CatchHandler @ 0020d11c */
    ::QVariant::toStringList();
                    /* try { // try from 0020cf84 to 0020cf87 has its CatchHandler @ 0020d114 */
    QLocale::createSeparatedList(pQVar2);
                    /* try { // try from 0020cf90 to 0020cf93 has its CatchHandler @ 0020d0fc */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    FUN_00198570((QString *)local_10);
    FUN_0019e79c(&local_18);
    goto LAB_0020ca20;
  case 0x26:
                    /* try { // try from 0020c82c to 0020c847 has its CatchHandler @ 0020d11c */
    uVar6 = ::QVariant::toInt(param_4,(bool *)0x0);
    QLocale::standaloneMonthName((QString *)local_10,this_00,uVar6,0);
                    /* try { // try from 0020c850 to 0020c853 has its CatchHandler @ 0020cfdc */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
    break;
  case 0x27:
                    /* try { // try from 0020c860 to 0020c87b has its CatchHandler @ 0020d11c */
    uVar6 = ::QVariant::toInt(param_4,(bool *)0x0);
    QLocale::standaloneMonthName((QString *)local_10,this_00,uVar6,1);
                    /* try { // try from 0020c884 to 0020c887 has its CatchHandler @ 0020cfe0 */
    ::QVariant::QVariant(param_1,(QString *)local_10);
    pQVar9 = (QString *)local_10;
  }
  FUN_00198570(pQVar9);
LAB_0020ca20:
  FUN_0020d124(&local_48);
  return param_1;
}

