// 功能：SpVerStrButton：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fed5dc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpVerStrButton::qt_metacall(SpVerStrButton *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QPixmap QVar1;
  int iVar2;
  undefined4 uVar3;
  QColor *pQVar4;
  QPixmap *this_00;
  QPixmap aQStack_30 [28];

  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 2) {
      FUN_41fed544(this,0,iVar2,param_4);
    }
LAB_41fed600:
    return iVar2 + -2;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41fed600;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QColor *)*param_4;
      switch(iVar2) {
      case 0:
        setNormalPixmap(this,(QPixmap *)pQVar4);
        break;
      case 1:
        setPressPixmap(this,(QPixmap *)pQVar4);
        break;
      case 2:
        setDisablePixmap(this,(QPixmap *)pQVar4);
        break;
      case 3:
        setDisplayString(this,(QString *)pQVar4);
        break;
      case 4:
        setNormalColor(this,pQVar4);
        break;
      case 5:
        setPressColor(this,pQVar4);
        break;
      case 6:
        setButtonId(this,*(int *)pQVar4);
        break;
      case 7:
        setWidgetGain(this,*(int *)pQVar4);
        break;
      case 8:
        setStringHeight(this,*(int *)pQVar4);
        break;
      case 9:
        setDisable(this,(bool)*pQVar4);
        break;
      case 10:
        setIsDown(this,(bool)*pQVar4);
        break;
      case 0xb:
        setIsLock(this,(bool)*pQVar4);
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
    goto switchD_41fed624_default;
  }
  this_00 = (QPixmap *)*param_4;
  switch(iVar2) {
  case 0:
    normalPixmap();
    QPixmap::operator=(this_00,aQStack_30);
    break;
  case 1:
    pressPixmap();
    QPixmap::operator=(this_00,aQStack_30);
    break;
  case 2:
    disablePixmap();
    QPixmap::operator=(this_00,aQStack_30);
    break;
  case 3:
    displayString();
    QString::operator=((QString *)this_00,(QString *)aQStack_30);
    QString::~QString((QString *)aQStack_30);
    goto switchD_41fed624_default;
  case 4:
    normalColor();
    goto LAB_41fed69c;
  case 5:
    pressColor();
LAB_41fed69c:
    QColor::operator=((QColor *)this_00,(QColor *)aQStack_30);
    goto switchD_41fed624_default;
  case 6:
    uVar3 = buttonId(this);
    goto LAB_41fed6b8;
  case 7:
    uVar3 = widgetGain(this);
    goto LAB_41fed6b8;
  case 8:
    uVar3 = stringHeight(this);
LAB_41fed6b8:
    *(undefined4 *)this_00 = uVar3;
    goto switchD_41fed624_default;
  case 9:
    QVar1 = (QPixmap)disable(this);
    goto LAB_41fed6d2;
  case 10:
    QVar1 = (QPixmap)isDown(this);
    goto LAB_41fed6d2;
  case 0xb:
    QVar1 = (QPixmap)isLock(this);
LAB_41fed6d2:
    *this_00 = QVar1;
  default:
    goto switchD_41fed624_default;
  }
  QPixmap::~QPixmap(aQStack_30);
switchD_41fed624_default:
  return iVar2 + -0xc;
}
