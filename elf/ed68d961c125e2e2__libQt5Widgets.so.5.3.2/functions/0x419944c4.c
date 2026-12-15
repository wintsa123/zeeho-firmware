// 功能：QFrame：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419944c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall QFrame::qt_metacall(QFrame *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  QRect *pQVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = QWidget::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QRect *)*param_4;
      switch(iVar1) {
      case 0:
        setFrameShape(this,*(undefined4 *)pQVar3);
        break;
      case 1:
        setFrameShadow(this,*(undefined4 *)pQVar3);
        break;
      case 2:
        setLineWidth(this,*(int *)pQVar3);
        break;
      case 3:
        setMidLineWidth(this,*(int *)pQVar3);
        break;
      case 5:
        setFrameRect(this,pQVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 6) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_419944e0_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar1) {
  case 0:
    uVar2 = frameShape(this);
    break;
  case 1:
    uVar2 = frameShadow(this);
    break;
  case 2:
    uVar2 = lineWidth(this);
    break;
  case 3:
    uVar2 = midLineWidth(this);
    break;
  case 4:
    uVar2 = frameWidth(this);
    break;
  case 5:
    frameRect();
    *param_4 = local_28;
    param_4[1] = uStack_24;
    param_4[2] = uStack_20;
    param_4[3] = uStack_1c;
  default:
    goto switchD_419944e0_default;
  }
  *param_4 = uVar2;
switchD_419944e0_default:
  return iVar1 + -6;
}
