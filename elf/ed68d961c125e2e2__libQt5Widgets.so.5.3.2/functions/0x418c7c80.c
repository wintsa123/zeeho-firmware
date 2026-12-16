// 功能：QCalendarWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418c7c80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QCalendarWidget::qt_metacall
          (QCalendarWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QDate *pQVar4;
  QCalendarWidget *pQVar5;
  int iVar6;

  pQVar5 = this;
  iVar6 = param_2;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x18) {
      FUN_418c6ace(this,0,iVar2,param_4,pQVar5,iVar6,param_3);
    }
LAB_418c7ca2:
    return iVar2 + -0x18;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x18) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418c7ca2;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QDate *)*param_4;
      switch(iVar2) {
      case 0:
        setSelectedDate((QDate *)this);
        break;
      case 1:
        setMinimumDate(this,pQVar4);
        break;
      case 2:
        setMaximumDate(this,pQVar4);
        break;
      case 3:
        setFirstDayOfWeek(this,*(undefined4 *)pQVar4);
        break;
      case 4:
        setGridVisible(this,(bool)*pQVar4);
        break;
      case 5:
        setSelectionMode(this,*(undefined4 *)pQVar4);
        break;
      case 6:
        setHorizontalHeaderFormat(this,*(undefined4 *)pQVar4);
        break;
      case 7:
        setVerticalHeaderFormat(this,*(undefined4 *)pQVar4);
        break;
      case 8:
        setNavigationBarVisible(this,(bool)*pQVar4);
        break;
      case 9:
        setDateEditEnabled(this,(bool)*pQVar4);
        break;
      case 10:
        setDateEditAcceptDelay(this,*(int *)pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xb) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418c7cc6_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    selectedDate();
    goto LAB_418c7cde;
  case 1:
    minimumDate();
    goto LAB_418c7cde;
  case 2:
    maximumDate();
LAB_418c7cde:
    *param_4 = pQVar5;
    param_4[1] = iVar6;
    goto switchD_418c7cc6_default;
  case 3:
    uVar3 = firstDayOfWeek(this);
    break;
  case 4:
    uVar1 = isGridVisible(this);
    goto LAB_418c7d0e;
  case 5:
    uVar3 = selectionMode(this);
    break;
  case 6:
    uVar3 = horizontalHeaderFormat(this);
    break;
  case 7:
    uVar3 = verticalHeaderFormat(this);
    break;
  case 8:
    uVar1 = isNavigationBarVisible(this);
    goto LAB_418c7d0e;
  case 9:
    uVar1 = isDateEditEnabled(this);
LAB_418c7d0e:
    *(undefined1 *)param_4 = uVar1;
    goto switchD_418c7cc6_default;
  case 10:
    uVar3 = dateEditAcceptDelay(this);
    break;
  default:
    goto switchD_418c7cc6_default;
  }
  *param_4 = uVar3;
switchD_418c7cc6_default:
  return iVar2 + -0xb;
}
