// 功能：实现 query：初始化全局对象并登记析构回调；调用 QSystemLocale::query、DataMemoryBarrier、__cxa_guard_acquire、FUN_41519130、__cxa_guard_release，使用字符串 "Metric"，并访问全局量 DAT_4178d568，按多分支选择处理路径。
// 名称：query
// 地址：0x415188e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemLocale::query(QSystemLocale::QueryType, QVariant) const */

QVariant * QSystemLocale::query(QVariant *param_1,undefined4 param_2,int param_3,QVariant *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  QLocale *this;
  undefined4 uVar3;
  QString *pQVar4;
  QString *this_00;
  QReadWriteLock *this_01;
  QLocale *this_02;
  QString *pQVar5;
  QStringList *pQVar6;
  undefined4 extraout_s1;
  int local_60;
  QReadWriteLock *local_54;
  int local_50;
  undefined2 *local_4c;
  undefined1 *local_48;
  undefined1 *puStack_44;
  undefined1 *local_40;
  undefined2 *local_3c;
  undefined2 *local_38;
  char *local_34;

  if (DAT_4178d568 < -1) {
    this_01 = (QReadWriteLock *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d58c << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d58c), iVar2 == 0)) {
      this_01 = (QReadWriteLock *)&DAT_4178d56c;
    }
    else {
      FUN_41519130(&DAT_4178d56c);
      this_01 = (QReadWriteLock *)&DAT_4178d56c;
      DAT_4178d568 = -1;
      __cxa_guard_release(&DAT_4178d58c);
      __aeabi_atexit(&DAT_4178d56c,0x415186cd,&DAT_4178cbf0);
    }
  }
  if (param_3 == 0x23) {
    FUN_4151843a(this_01);
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    return param_1;
  }
  local_54 = this_01;
  if (this_01 != (QReadWriteLock *)0x0) {
    QReadWriteLock::lockForRead(this_01);
    local_54 = (QReadWriteLock *)((uint)local_54 | 1);
  }
  this = (QLocale *)(this_01 + 4);
  this_02 = (QLocale *)(this_01 + 8);
  pQVar5 = (QString *)(this_01 + 0xc);
  switch(param_3) {
  case 2:
    uVar3 = QLocale::decimalPoint(this);
    goto LAB_41518c56;
  case 3:
    uVar3 = QLocale::groupSeparator(this);
    goto LAB_41518c56;
  case 4:
    uVar3 = QLocale::zeroDigit(this);
    goto LAB_41518c56;
  case 5:
    uVar3 = QLocale::negativeSign(this);
    goto LAB_41518c56;
  case 6:
    this_00 = (QString *)&local_38;
    QLocale::dateFormat(this_00,this_02,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 7:
    this_00 = (QString *)&local_38;
    QLocale::dateFormat(this_00,this_02,1);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 8:
    this_00 = (QString *)&local_38;
    QLocale::timeFormat(this_00,this_02,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 9:
    this_00 = (QString *)&local_38;
    QLocale::timeFormat(this_00,this_02,1);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 10:
    uVar3 = ::QVariant::toInt((bool *)param_4);
    this_00 = (QString *)&local_38;
    QLocale::dayName(this_00,this_02,uVar3,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0xb:
    uVar3 = ::QVariant::toInt((bool *)param_4);
    this_00 = (QString *)&local_38;
    QLocale::dayName(this_00,this_02,uVar3,1);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0xc:
    uVar3 = ::QVariant::toInt((bool *)param_4);
    this_00 = (QString *)&local_38;
    QLocale::monthName(this_00,this_02,uVar3,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0xd:
    uVar3 = ::QVariant::toInt((bool *)param_4);
    this_00 = (QString *)&local_38;
    QLocale::monthName(this_00,this_02,uVar3,1);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0xe:
    ::QVariant::toDate();
    this_00 = (QString *)&local_3c;
    QLocale::toString(this_00,this_02,&local_38,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0xf:
    ::QVariant::toDate();
    this_00 = (QString *)&local_3c;
    QLocale::toString(this_00,this_02,&local_38,1);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x10:
    local_3c = (undefined2 *)::QVariant::toTime(param_4);
    this_00 = (QString *)&local_38;
    QLocale::toString(this_00,this_02,&local_3c,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x11:
    local_3c = (undefined2 *)::QVariant::toTime(param_4);
    this_00 = (QString *)&local_38;
    QLocale::toString(this_00,this_02,&local_3c,1);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x12:
    this_00 = (QString *)&local_38;
    QLocale::dateTimeFormat(this_00,this_02,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x13:
    this_00 = (QString *)&local_38;
    QLocale::dateTimeFormat(this_00,this_02,1);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x14:
    ::QVariant::toDateTime();
    QLocale::toString((QString *)&local_38,this_02,&local_3c,0);
    ::QVariant::QVariant(param_1,(QString *)&local_38);
    goto LAB_41518c3e;
  case 0x15:
    ::QVariant::toDateTime();
    QLocale::toString((QString *)&local_38,this_02,&local_3c,1);
    ::QVariant::QVariant(param_1,(QString *)&local_38);
LAB_41518c3e:
    FUN_414d7bdc(&local_38);
    QDateTime::~QDateTime((QDateTime *)&local_3c);
    goto LAB_41518c4a;
  case 0x16:
    iVar2 = *(int *)(this_01 + 0x18);
    FUN_414dabfa((QString *)&local_3c,*(int *)(iVar2 + 0xc) + iVar2,*(undefined4 *)(iVar2 + 4));
    local_38 = (undefined2 *)0x6;
    local_34 = "Metric";
    iVar2 = QString::compare((QString *)&local_3c,6,"Metric",0);
    if (iVar2 == 0) {
LAB_41518dca:
      ::QVariant::QVariant(param_1,0);
    }
    else {
      local_38 = (undefined2 *)&DAT_00000005;
      local_34 = "Other";
      iVar2 = QString::compare((QString *)&local_3c,5,"Other",0);
      if (iVar2 == 0) goto LAB_41518dca;
      QLocale::QLocale((QLocale *)&local_38,(QString *)&local_3c);
      iVar2 = QLocale::measurementSystem((QLocale *)&local_38);
      ::QVariant::QVariant(param_1,iVar2);
      QLocale::~QLocale((QLocale *)&local_38);
    }
    goto LAB_41518d8a;
  case 0x17:
    uVar3 = QLocale::positiveSign(this);
LAB_41518c56:
    ::QVariant::QVariant(param_1,uVar3);
    goto LAB_41518c4a;
  case 0x18:
    this_00 = (QString *)&local_38;
    QLocale::amText();
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x19:
    this_00 = (QString *)&local_38;
    QLocale::pmText();
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x1a:
    iVar2 = QLocale::firstDayOfWeek(this_02);
    ::QVariant::QVariant(param_1,iVar2);
    goto LAB_41518c4a;
  default:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    goto LAB_41518c4a;
  case 0x1c:
    uVar3 = ::QVariant::toUInt((bool *)param_4);
    this_00 = (QString *)&local_38;
    QLocale::currencySymbol(this_00,pQVar5,uVar3);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x1d:
    uVar3 = ::QVariant::type(param_4);
    this_00 = (QString *)&local_38;
    switch(uVar3) {
    case 2:
      pQVar4 = (QString *)::QVariant::toInt((bool *)param_4);
      local_3c = (undefined2 *)QArrayData::shared_null;
      QLocale::toCurrencyString(CONCAT44(pQVar5,this_00),pQVar4);
      ::QVariant::QVariant(param_1,this_00);
      break;
    case 3:
      pQVar4 = (QString *)::QVariant::toUInt((bool *)param_4);
      local_3c = (undefined2 *)QArrayData::shared_null;
      QLocale::toCurrencyString(CONCAT44(pQVar5,this_00),pQVar4);
      ::QVariant::QVariant(param_1,this_00);
      break;
    case 4:
      pQVar4 = (QString *)::QVariant::toLongLong((bool *)param_4);
      local_3c = (undefined2 *)QArrayData::shared_null;
      QLocale::toCurrencyString(CONCAT44(pQVar5,this_00),pQVar4);
      ::QVariant::QVariant(param_1,this_00);
      break;
    case 5:
      pQVar4 = (QString *)::QVariant::toULongLong((bool *)param_4);
      local_3c = (undefined2 *)QArrayData::shared_null;
      QLocale::toCurrencyString(CONCAT44(pQVar5,this_00),pQVar4);
      ::QVariant::QVariant(param_1,this_00);
      break;
    case 6:
      uVar3 = ::QVariant::toDouble((bool *)param_4);
      local_3c = (undefined2 *)QArrayData::shared_null;
      QLocale::toCurrencyString((QLocale *)this_00,(double)CONCAT44(extraout_s1,uVar3),pQVar5);
      ::QVariant::QVariant(param_1,this_00);
      break;
    default:
      local_38 = (undefined2 *)QArrayData::shared_null;
      ::QVariant::QVariant(param_1,this_00);
      goto LAB_41518d8c;
    }
    FUN_414d7bdc(this_00);
LAB_41518d8a:
    this_00 = (QString *)&local_3c;
    break;
  case 0x1e:
    pQVar6 = (QStringList *)(this_01 + 0x1c);
    if (*(int *)(*(int *)(this_01 + 0x1c) + 0xc) != *(int *)(*(int *)(this_01 + 0x1c) + 8)) {
      ::QVariant::QVariant(param_1,pQVar6);
      goto LAB_41518c4a;
    }
    qgetenv((char *)&local_38);
    this_00 = (QString *)&local_50;
    FUN_41501c00(this_00,&local_38);
    FUN_414d7bbc(&local_38);
    local_4c = (undefined2 *)QListData::shared_null;
    if (*(int *)(local_50 + 4) == 0) {
      FUN_41501c00(&local_38,this_01 + 0x14);
      FUN_414dc9cc(&local_4c,&local_38);
      FUN_414d7bdc(&local_38);
    }
    else {
      QString::split(&local_3c,this_00,0x3a,0,1);
      if (local_4c != local_3c) {
        FUN_414e5ca0(&local_38,&local_3c);
        puVar1 = local_4c;
        local_4c = local_38;
        local_38 = puVar1;
        FUN_414dac86(&local_38);
      }
      FUN_414dac86(&local_3c);
    }
    for (local_60 = 0; local_60 < *(int *)(local_4c + 6) - *(int *)(local_4c + 4);
        local_60 = local_60 + 1) {
      local_48 = QArrayData::shared_null;
      puStack_44 = local_48;
      local_40 = local_48;
      iVar2 = FUN_414fe9b2(local_4c + (local_60 + *(int *)(local_4c + 4)) * 2 + 8,&local_48,
                           &puStack_44,&local_40);
      if (iVar2 != 0) {
        if (*(int *)(local_40 + 4) == 0) {
          FUN_414dc9cc(pQVar6,&local_48);
        }
        else {
          QString::QString((QString *)&local_3c,*(int *)(local_40 + 4) + *(int *)(local_48 + 4) + 1,
                           0);
          local_38 = (undefined2 *)((int)local_3c + *(int *)(local_3c + 6));
          FUN_414dac68(&local_48,&local_38);
          *local_38 = 0x2d;
          local_38 = local_38 + 1;
          FUN_414dac68(&local_40,&local_38);
          FUN_414dc9cc(pQVar6,(QString *)&local_3c);
          FUN_414d7bdc((QString *)&local_3c);
        }
      }
      FUN_414d7bdc(&local_40);
      FUN_414d7bdc(&puStack_44);
      FUN_414d7bdc(&local_48);
    }
    if (*(int *)(*(int *)(this_01 + 0x1c) + 0xc) == *(int *)(*(int *)(this_01 + 0x1c) + 8)) {
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
    }
    else {
      ::QVariant::QVariant(param_1,pQVar6);
    }
    FUN_414dac86(&local_4c);
    break;
  case 0x1f:
    FUN_415191e0(&local_38,param_4);
    this_00 = (QString *)&local_3c;
    QLocale::quoteString(this_00,this_01 + 0x10,&local_38,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x20:
    FUN_415191e0(&local_38,param_4);
    this_00 = (QString *)&local_3c;
    QLocale::quoteString(this_00,this_01 + 0x10,&local_38,1);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x22:
    iVar2 = ::QVariant::userType(param_4);
    if (iVar2 == 0xb) {
      uVar3 = ::QVariant::constData(param_4);
      FUN_414e5ca0(&local_3c,uVar3);
    }
    else {
      local_38 = (undefined2 *)QListData::shared_null;
      iVar2 = ::QVariant::convert(param_4,0xb,(QStringList *)&local_38);
      if (iVar2 == 0) {
        local_3c = (undefined2 *)QListData::shared_null;
      }
      else {
        FUN_414e5ca0(&local_3c,(QStringList *)&local_38);
      }
      FUN_414dac86((QStringList *)&local_38);
    }
    QLocale::createSeparatedList((QStringList *)&local_38);
    ::QVariant::QVariant(param_1,(QString *)&local_38);
    FUN_414d7bdc((QStringList *)&local_38);
    FUN_414dac86(&local_3c);
    goto LAB_41518c4a;
  case 0x26:
    uVar3 = ::QVariant::toInt((bool *)param_4);
    this_00 = (QString *)&local_38;
    QLocale::standaloneMonthName(this_00,this_02,uVar3,0);
    ::QVariant::QVariant(param_1,this_00);
    break;
  case 0x27:
    uVar3 = ::QVariant::toInt((bool *)param_4);
    this_00 = (QString *)&local_38;
    QLocale::standaloneMonthName(this_00,this_02,uVar3,1);
    ::QVariant::QVariant(param_1,this_00);
  }
LAB_41518d8c:
  FUN_414d7bdc(this_00);
LAB_41518c4a:
  FUN_415183b0(&local_54);
  return param_1;
}
