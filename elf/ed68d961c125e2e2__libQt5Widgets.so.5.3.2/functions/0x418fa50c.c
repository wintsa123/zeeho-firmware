// 功能：QTabBar：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418fa50c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTabBar::qt_metacall(QTabBar *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  QSize *pQVar4;
  QTabBar *pQVar5;
  int iVar6;

  pQVar5 = this;
  iVar6 = param_2;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 8) {
      FUN_418f8c5c(this,0,iVar2,param_4,pQVar5,iVar6,param_3);
    }
LAB_418fa52e:
    return iVar2 + -8;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 8) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418fa52e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QSize *)*param_4;
      switch(iVar2) {
      case 0:
        setShape(this,*(undefined4 *)pQVar4);
        break;
      case 1:
        setCurrentIndex((int)this);
        break;
      case 3:
        setDrawBase(this,(bool)*pQVar4);
        break;
      case 4:
        setIconSize(this,pQVar4);
        break;
      case 5:
        setElideMode(this,*(undefined4 *)pQVar4);
        break;
      case 6:
        setUsesScrollButtons(this,(bool)*pQVar4);
        break;
      case 7:
        setTabsClosable(this,(bool)*pQVar4);
        break;
      case 8:
        setSelectionBehaviorOnRemove(this,*(undefined4 *)pQVar4);
        break;
      case 9:
        setExpanding(this,(bool)*pQVar4);
        break;
      case 10:
        setMovable(this,(bool)*pQVar4);
        break;
      case 0xb:
        setDocumentMode(this,(bool)*pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xc) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418fa552_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = shape(this);
    goto LAB_418fa568;
  case 1:
    uVar3 = currentIndex(this);
    goto LAB_418fa568;
  case 2:
    uVar3 = count(this);
    goto LAB_418fa568;
  case 3:
    uVar1 = drawBase(this);
    break;
  case 4:
    iconSize();
    *param_4 = pQVar5;
    param_4[1] = iVar6;
    goto switchD_418fa552_default;
  case 5:
    uVar3 = elideMode(this);
    goto LAB_418fa568;
  case 6:
    uVar1 = usesScrollButtons(this);
    break;
  case 7:
    uVar1 = tabsClosable(this);
    break;
  case 8:
    uVar3 = selectionBehaviorOnRemove(this);
LAB_418fa568:
    *param_4 = uVar3;
    goto switchD_418fa552_default;
  case 9:
    uVar1 = expanding(this);
    break;
  case 10:
    uVar1 = isMovable(this);
    break;
  case 0xb:
    uVar1 = documentMode(this);
    break;
  default:
    goto switchD_418fa552_default;
  }
  *(undefined1 *)param_4 = uVar1;
switchD_418fa552_default:
  return iVar2 + -0xc;
}
