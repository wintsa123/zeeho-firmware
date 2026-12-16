// 功能：QDockWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418d6a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDockWidget::qt_metacall(QDockWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  QDockWidget *pQVar4;
  int local_1c;
  undefined4 uStack_18;

  pQVar4 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QWidget::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 7) {
      FUN_418d5e5e(this,0,iVar1,param_4,pQVar4);
    }
LAB_418d6a3e:
    return iVar1 + -7;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 7) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418d6a3e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      switch(iVar1) {
      case 0:
        setFloating(this,*(bool *)param_4);
        break;
      case 1:
        setFeatures(this,*param_4);
        break;
      case 2:
        setAllowedAreas(this,*param_4);
        break;
      case 3:
        QWidget::setWindowTitle((QString *)this);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418d6a62_default;
  }
  pbVar3 = (byte *)*param_4;
  switch(iVar1) {
  case 0:
    *pbVar3 = *(byte *)(*(int *)(this + 0x14) + 8) & 1;
    break;
  case 1:
    iVar2 = features(this);
    goto LAB_418d6a7e;
  case 2:
    iVar2 = allowedAreas(this);
LAB_418d6a7e:
    *(int *)pbVar3 = iVar2;
    break;
  case 3:
    QWidget::windowTitle();
    iVar2 = *(int *)pbVar3;
    *(int *)pbVar3 = local_1c;
    local_1c = iVar2;
    FUN_4186e0ca(&local_1c);
  }
switchD_418d6a62_default:
  return iVar1 + -4;
}
