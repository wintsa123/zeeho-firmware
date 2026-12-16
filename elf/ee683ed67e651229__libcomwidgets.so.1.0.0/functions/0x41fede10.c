// 功能：SpMultipleButton：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fede10
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpMultipleButton::qt_metacall
          (SpMultipleButton *this,int param_2,undefined4 param_3,undefined4 *param_4)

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
    if (iVar2 == 0) {
      clicked(this,*(int *)param_4[1],*(int *)param_4[2]);
    }
LAB_41fede34:
    return iVar2 + -1;
  }
  if (param_2 == 0xc) {
    if (iVar2 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41fede34;
  }
  if (param_2 == 1) {
    pQVar4 = (QPixmap *)*param_4;
    switch(iVar2) {
    case 0:
      uVar3 = buttonId(this);
      goto LAB_41fede7a;
    case 1:
      uVar3 = totalValue(this);
      goto LAB_41fede7a;
    case 2:
      uVar3 = currentValue(this);
LAB_41fede7a:
      *(undefined4 *)pQVar4 = uVar3;
      goto switchD_41fede5a_default;
    case 3:
      QVar1 = (QPixmap)disableState(this);
      *pQVar4 = QVar1;
      goto switchD_41fede5a_default;
    case 4:
      backgroundImage();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 5:
      normalImage0();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 6:
      normalImage1();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 7:
      normalImage2();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 8:
      normalImage3();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 9:
      normalImage4();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 10:
      normalImage5();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0xb:
      normalImage6();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0xc:
      normalImage7();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0xd:
      pressImage0();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0xe:
      pressImage1();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0xf:
      pressImage2();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0x10:
      pressImage3();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0x11:
      pressImage4();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0x12:
      pressImage5();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0x13:
      pressImage6();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    case 0x14:
      pressImage7();
      QPixmap::operator=(pQVar4,aQStack_30);
      break;
    default:
      goto switchD_41fede5a_default;
    }
    goto LAB_41fedfee;
  }
  if (param_2 != 2) {
    if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
       (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0x15) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41fede5a_default;
  }
  pQVar4 = (QPixmap *)*param_4;
  switch(iVar2) {
  case 0:
    setButtonId(this,*(int *)pQVar4);
    goto switchD_41fede5a_default;
  case 1:
    setTotalValue(this,*(int *)pQVar4);
    goto switchD_41fede5a_default;
  case 2:
    setCurrentValue(this,*(int *)pQVar4);
    goto switchD_41fede5a_default;
  case 3:
    setDisableState(this,(bool)*pQVar4);
    goto switchD_41fede5a_default;
  case 4:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setBackgroundImage(this,aQStack_30);
    break;
  case 5:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setNormalImage0(this,aQStack_30);
    break;
  case 6:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setNormalImage1(this,aQStack_30);
    break;
  case 7:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setNormalImage2(this,aQStack_30);
    break;
  case 8:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setNormalImage3(this,aQStack_30);
    break;
  case 9:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setNormalImage4(this,aQStack_30);
    break;
  case 10:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setNormalImage5(this,aQStack_30);
    break;
  case 0xb:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setNormalImage6(this,aQStack_30);
    break;
  case 0xc:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setNormalImage7(this,aQStack_30);
    break;
  case 0xd:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setPressImage0(this,aQStack_30);
    break;
  case 0xe:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setPressImage1(this,aQStack_30);
    break;
  case 0xf:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setPressImage2(this,aQStack_30);
    break;
  case 0x10:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setPressImage3(this,aQStack_30);
    break;
  case 0x11:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setPressImage4(this,aQStack_30);
    break;
  case 0x12:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setPressImage5(this,aQStack_30);
    break;
  case 0x13:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setPressImage6(this,aQStack_30);
    break;
  case 0x14:
    QPixmap::QPixmap(aQStack_30,pQVar4);
    setPressImage7(this,aQStack_30);
    break;
  default:
    goto switchD_41fede5a_default;
  }
LAB_41fedfee:
  QPixmap::~QPixmap(aQStack_30);
switchD_41fede5a_default:
  return iVar2 + -0x15;
}
