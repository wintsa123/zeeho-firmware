// 功能：SpSetupSlider：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fee390
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpSetupSlider::qt_metacall(SpSetupSlider *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QPixmap QVar1;
  int iVar2;
  undefined4 uVar3;
  QPixmap *pQVar4;
  QPixmap aQStack_30 [28];

  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 3) {
      FUN_41fee2c8(this,0,iVar2,param_4);
    }
LAB_41fee3b4:
    return iVar2 + -3;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41fee3b4;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QPixmap *)*param_4;
      switch(iVar2) {
      case 0:
        setSliderNormalImage(this,pQVar4);
        break;
      case 1:
        setSliderPressImage(this,pQVar4);
        break;
      case 2:
        setPointNormalImage(this,pQVar4);
        break;
      case 3:
        setPointPressImage(this,pQVar4);
        break;
      case 4:
        setItemID(this,*(int *)pQVar4);
        break;
      case 5:
        setMaxValue(this,*(int *)pQVar4);
        break;
      case 6:
        setCurrentValue(this,*(int *)pQVar4);
        break;
      case 7:
        setTopValue((int)this);
        break;
      case 8:
        setTopYDeviation(this,*(int *)pQVar4);
        break;
      case 9:
        setCurrentYDeviation(this,*(int *)pQVar4);
        break;
      case 10:
        changeColor(this,(bool)*pQVar4);
        break;
      case 0xb:
        setSliderHSize(this,*(int *)pQVar4);
        break;
      case 0xc:
        setSliderYDeviation(this,*(int *)pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xd) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41fee3d8_default;
  }
  pQVar4 = (QPixmap *)*param_4;
  switch(iVar2) {
  case 0:
    sliderNormalImage();
    QPixmap::operator=(pQVar4,aQStack_30);
    goto LAB_41fee438;
  case 1:
    sliderPressImage();
    QPixmap::operator=(pQVar4,aQStack_30);
    goto LAB_41fee438;
  case 2:
    pointNormalImage();
    QPixmap::operator=(pQVar4,aQStack_30);
    goto LAB_41fee438;
  case 3:
    pointPressImage();
    QPixmap::operator=(pQVar4,aQStack_30);
LAB_41fee438:
    QPixmap::~QPixmap(aQStack_30);
    goto switchD_41fee3d8_default;
  case 4:
    uVar3 = itemID(this);
    break;
  case 5:
    uVar3 = maxValue(this);
    break;
  case 6:
    uVar3 = currentValue(this);
    break;
  case 7:
    uVar3 = topValue(this);
    break;
  case 8:
    uVar3 = topYDeviation(this);
    break;
  case 9:
    uVar3 = currentYDeviation(this);
    break;
  case 10:
    QVar1 = (QPixmap)isChangeColor(this);
    *pQVar4 = QVar1;
    goto switchD_41fee3d8_default;
  case 0xb:
    uVar3 = sliderHSize(this);
    break;
  case 0xc:
    uVar3 = sliderYDeviation(this);
    break;
  default:
    goto switchD_41fee3d8_default;
  }
  *(undefined4 *)pQVar4 = uVar3;
switchD_41fee3d8_default:
  return iVar2 + -0xd;
}
