// 功能：QDateTimeEdit：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418d284c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDateTimeEdit::qt_metacall(QDateTimeEdit *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QDateTime QVar1;
  int iVar2;
  undefined4 uVar3;
  QString *pQVar4;
  QDateTime *this_00;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_1c [2];

  iVar2 = QAbstractSpinBox::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 7) {
      FUN_418d0976(this,iVar2,param_4);
    }
LAB_418d286e:
    return iVar2 + -7;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 7) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418d286e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QString *)*param_4;
      switch(iVar2) {
      case 0:
        setDateTime((QDateTime *)this);
        break;
      case 1:
        setDate(this,(QDate *)pQVar4);
        break;
      case 2:
        setTime(this,(QTime *)pQVar4);
        break;
      case 3:
        setMaximumDateTime(this,(QDateTime *)pQVar4);
        break;
      case 4:
        setMinimumDateTime(this,(QDateTime *)pQVar4);
        break;
      case 5:
        setMaximumDate(this,(QDate *)pQVar4);
        break;
      case 6:
        setMinimumDate(this,(QDate *)pQVar4);
        break;
      case 7:
        setMaximumTime((QTime *)this);
        break;
      case 8:
        setMinimumTime(this,(QTime *)pQVar4);
        break;
      case 9:
        setCurrentSection(this,*(undefined4 *)pQVar4);
        break;
      case 0xb:
        setDisplayFormat(this,pQVar4);
        break;
      case 0xc:
        setCalendarPopup(this,(bool)*pQVar4);
        break;
      case 0xd:
        setCurrentSectionIndex(this,*(int *)pQVar4);
        break;
      case 0xf:
        setTimeSpec(this,*(undefined4 *)pQVar4);
      }
    }
    else if (param_2 == 3) {
      switch(iVar2) {
      case 3:
        clearMaximumDateTime(this);
        break;
      case 4:
        clearMinimumDateTime(this);
        break;
      case 5:
        clearMaximumDate();
        break;
      case 6:
        clearMinimumDate();
        break;
      case 7:
        clearMaximumTime(this);
        break;
      case 8:
        clearMinimumTime(this);
      }
    }
    else if ((((param_2 != 4) && (param_2 != 5)) && (param_2 != 6)) &&
            ((param_2 != 7 && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0x10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418d2892_default;
  }
  this_00 = (QDateTime *)*param_4;
  switch(iVar2) {
  case 0:
    dateTime((QDateTimeEdit *)local_1c);
    goto LAB_418d28b0;
  case 1:
    date((QDateTimeEdit *)&local_28);
    goto LAB_418d28ca;
  case 2:
    uVar3 = time();
    break;
  case 3:
    maximumDateTime((QDateTimeEdit *)local_1c);
    goto LAB_418d28b0;
  case 4:
    minimumDateTime((QDateTimeEdit *)local_1c);
LAB_418d28b0:
    QDateTime::operator=(this_00,(QDateTime *)local_1c);
    QDateTime::~QDateTime((QDateTime *)local_1c);
    goto switchD_418d2892_default;
  case 5:
    maximumDate((QDateTimeEdit *)&local_28);
    goto LAB_418d28ca;
  case 6:
    minimumDate((QDateTimeEdit *)&local_28);
LAB_418d28ca:
    *(undefined4 *)this_00 = local_28;
    *(undefined4 *)(this_00 + 4) = uStack_24;
    goto switchD_418d2892_default;
  case 7:
    uVar3 = maximumTime();
    break;
  case 8:
    uVar3 = minimumTime();
    break;
  case 9:
    uVar3 = currentSection(this);
    break;
  case 10:
    uVar3 = displayedSections(this);
    break;
  case 0xb:
    displayFormat();
    uVar3 = *(undefined4 *)this_00;
    *(undefined4 *)this_00 = local_1c[0];
    local_1c[0] = uVar3;
    FUN_4186e0ca(local_1c);
    goto switchD_418d2892_default;
  case 0xc:
    QVar1 = (QDateTime)calendarPopup(this);
    *this_00 = QVar1;
    goto switchD_418d2892_default;
  case 0xd:
    uVar3 = currentSectionIndex(this);
    break;
  case 0xe:
    uVar3 = sectionCount(this);
    break;
  case 0xf:
    uVar3 = timeSpec(this);
    break;
  default:
    goto switchD_418d2892_default;
  }
  *(undefined4 *)this_00 = uVar3;
switchD_418d2892_default:
  return iVar2 + -0x10;
}
