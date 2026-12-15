// 功能：SpMaskBackground：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fec728
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpMaskBackground::qt_metacall
          (SpMaskBackground *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QColor QVar1;
  int iVar2;
  undefined4 uVar3;
  QColor *pQVar4;
  QColor aQStack_28 [20];

  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 2) {
      FUN_41fec690(this,0,iVar2,param_4);
    }
LAB_41fec74c:
    return iVar2 + -2;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41fec74c;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QColor *)*param_4;
      switch(iVar2) {
      case 0:
        setPainterColor(this,pQVar4);
        break;
      case 1:
        setRoundX(this,(int *)pQVar4);
        break;
      case 2:
        setRoundY(this,(int *)pQVar4);
        break;
      case 3:
        setholdMouseEvent(this,(bool *)pQVar4);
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
    goto switchD_41fec770_default;
  }
  pQVar4 = (QColor *)*param_4;
  switch(iVar2) {
  case 0:
    painterColor();
    QColor::operator=(pQVar4,aQStack_28);
    break;
  case 1:
    uVar3 = roundX(this);
    goto LAB_41fec794;
  case 2:
    uVar3 = roundY(this);
LAB_41fec794:
    *(undefined4 *)pQVar4 = uVar3;
    break;
  case 3:
    QVar1 = (QColor)holdMouseEvent(this);
    *pQVar4 = QVar1;
  }
switchD_41fec770_default:
  return iVar2 + -4;
}
