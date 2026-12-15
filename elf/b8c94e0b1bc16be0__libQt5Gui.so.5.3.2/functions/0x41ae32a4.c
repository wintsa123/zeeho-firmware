// 功能：QGuiApplication：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41ae32a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGuiApplication::qt_metacall
          (QGuiApplication *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  QIcon *pQVar3;
  int iVar4;
  int *piVar5;
  QGuiApplication *pQVar6;
  int local_1c;
  undefined4 uStack_18;

  pQVar6 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QCoreApplication::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 9) {
      FUN_41ae3134(this,0,iVar2,param_4,pQVar6);
    }
LAB_41ae32c6:
    return iVar2 + -9;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 9) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41ae32c6;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QIcon *)*param_4;
      switch(iVar2) {
      case 0:
        setWindowIcon(pQVar3);
        break;
      case 1:
        setApplicationDisplayName((QString *)pQVar3);
        break;
      case 2:
        setLayoutDirection(*(undefined4 *)pQVar3);
        break;
      case 4:
        setQuitOnLastWindowClosed((bool)*pQVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41ae32ea_default;
  }
  piVar5 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    windowIcon((QGuiApplication *)&local_1c);
    iVar4 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar4;
    QIcon::~QIcon((QIcon *)&local_1c);
    break;
  case 1:
    applicationDisplayName((QGuiApplication *)&local_1c);
    goto LAB_41ae3316;
  case 2:
    iVar4 = layoutDirection();
    *piVar5 = iVar4;
    break;
  case 3:
    platformName((QGuiApplication *)&local_1c);
LAB_41ae3316:
    iVar4 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar4;
    FUN_41ad6ade((QGuiApplication *)&local_1c);
    break;
  case 4:
    uVar1 = quitOnLastWindowClosed();
    *(undefined1 *)piVar5 = uVar1;
  }
switchD_41ae32ea_default:
  return iVar2 + -5;
}
