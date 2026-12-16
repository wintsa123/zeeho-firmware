// 功能：QApplication：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418736f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QApplication::qt_metacall(QApplication *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  QIcon *pQVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_1c [2];

  iVar2 = QGuiApplication::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 6) {
      FUN_418711a8(this,iVar2,param_4);
    }
LAB_4187371a:
    return iVar2 + -6;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 6) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4187371a;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QIcon *)*param_4;
      switch(iVar2) {
      case 0:
        setWindowIcon(pQVar3);
        break;
      case 1:
        setCursorFlashTime(*(int *)pQVar3);
        break;
      case 2:
        setDoubleClickInterval(*(int *)pQVar3);
        break;
      case 3:
        setKeyboardInputInterval(*(int *)pQVar3);
        break;
      case 4:
        setGlobalStrut((QSize *)pQVar3);
        break;
      case 5:
        setStartDragTime(*(int *)pQVar3);
        break;
      case 6:
        setStartDragDistance(*(int *)pQVar3);
        break;
      case 7:
        setStyleSheet(this,(QString *)pQVar3);
        break;
      case 8:
        setAutoSipEnabled(this,(bool)*pQVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 9) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4187373e_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    windowIcon((QApplication *)local_1c);
    uVar4 = *param_4;
    *param_4 = local_1c[0];
    local_1c[0] = uVar4;
    QIcon::~QIcon((QIcon *)local_1c);
    goto switchD_4187373e_default;
  case 1:
    uVar4 = cursorFlashTime();
    break;
  case 2:
    uVar4 = doubleClickInterval();
    break;
  case 3:
    uVar4 = keyboardInputInterval();
    break;
  case 4:
    globalStrut((QApplication *)&local_28);
    *param_4 = local_28;
    param_4[1] = uStack_24;
    goto switchD_4187373e_default;
  case 5:
    uVar4 = startDragTime();
    break;
  case 6:
    uVar4 = startDragDistance();
    break;
  case 7:
    styleSheet((QApplication *)local_1c);
    uVar4 = *param_4;
    *param_4 = local_1c[0];
    local_1c[0] = uVar4;
    FUN_4186e0ca((QApplication *)local_1c);
    goto switchD_4187373e_default;
  case 8:
    uVar1 = autoSipEnabled();
    *(undefined1 *)param_4 = uVar1;
  default:
    goto switchD_4187373e_default;
  }
  *param_4 = uVar4;
switchD_4187373e_default:
  return iVar2 + -9;
}
