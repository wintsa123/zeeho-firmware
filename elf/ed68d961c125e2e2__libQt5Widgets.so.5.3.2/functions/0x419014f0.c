// 功能：QToolBar：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419014f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QToolBar::qt_metacall(QToolBar *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  QToolBar *pQVar5;

  pQVar5 = this;
  iVar3 = param_2;
  iVar1 = QWidget::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 0xd) {
      FUN_41900cea(this,0,iVar1,param_4,pQVar5,iVar3,param_3);
    }
LAB_41901512:
    return iVar1 + -0xd;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 0xd) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41901512;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      switch(iVar1) {
      case 0:
        setMovable(SUB41(this,0));
        break;
      case 1:
        setAllowedAreas(this,*param_4);
        break;
      case 2:
        setOrientation(this,*param_4);
        break;
      case 3:
        setIconSize((QSize *)this);
        break;
      case 4:
        setToolButtonStyle(this,*param_4);
        break;
      case 6:
        setFloatable(this,*(bool *)param_4);
      }
      goto switchD_41901536_default;
    }
    if (param_2 == 3) goto switchD_41901536_default;
    if (param_2 != 4) {
      if ((((param_2 != 5) && (param_2 != 6)) && (param_2 != 7)) && (param_2 != 8)) {
        if (param_2 != 0xb) {
          return iVar1;
        }
        if (iVar1 < 7) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
      goto switchD_41901536_default;
    }
    param_4 = (undefined4 *)*param_4;
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        iVar3 = FUN_418d6c74(*(undefined4 *)(*(int *)(this + 4) + 8));
        uVar4 = iVar3 == 0;
        goto LAB_41901548;
      }
      if (iVar1 != 0) goto switchD_41901536_default;
    }
    iVar3 = FUN_418d6c74(*(undefined4 *)(*(int *)(this + 4) + 8));
    uVar4 = iVar3 != 0;
    goto LAB_41901548;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar1) {
  case 0:
    uVar4 = isMovable(this);
    break;
  case 1:
    uVar2 = allowedAreas(this);
    goto LAB_41901552;
  case 2:
    uVar2 = orientation(this);
    goto LAB_41901552;
  case 3:
    iconSize();
    *param_4 = pQVar5;
    param_4[1] = iVar3;
    goto switchD_41901536_default;
  case 4:
    uVar2 = toolButtonStyle(this);
LAB_41901552:
    *param_4 = uVar2;
    goto switchD_41901536_default;
  case 5:
    uVar4 = isFloating(this);
    break;
  case 6:
    uVar4 = isFloatable(this);
    break;
  default:
    goto switchD_41901536_default;
  }
LAB_41901548:
  *(undefined1 *)param_4 = uVar4;
switchD_41901536_default:
  return iVar1 + -7;
}
