// 功能：QToolButton：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41905014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QToolButton::qt_metacall(QToolButton *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = QAbstractButton::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 8) {
      FUN_41904cce(this,iVar2,param_4);
    }
LAB_41905034:
    return iVar2 + -8;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 8) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41905034;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      switch(iVar2) {
      case 0:
        setPopupMode(this,*param_4);
        break;
      case 1:
        setToolButtonStyle(this,*param_4);
        break;
      case 2:
        setAutoRaise(this,*(bool *)param_4);
        break;
      case 3:
        setArrowType(this,*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41905056_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = popupMode(this);
    break;
  case 1:
    uVar3 = toolButtonStyle(this);
    break;
  case 2:
    uVar1 = autoRaise(this);
    *(undefined1 *)param_4 = uVar1;
    goto switchD_41905056_default;
  case 3:
    uVar3 = arrowType(this);
    break;
  default:
    goto switchD_41905056_default;
  }
  *param_4 = uVar3;
switchD_41905056_default:
  return iVar2 + -4;
}
