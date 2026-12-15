// 功能：QProgressBar：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41994aa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::qt_metacall(QMetaObject::Call, int, void**) */

uint __thiscall
QProgressBar::qt_metacall(QProgressBar *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  QString *pQVar3;
  int iVar4;
  int *piVar5;
  QProgressBar *pQVar6;
  int local_1c;
  undefined4 uStack_18;

  pQVar6 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  uVar2 = QWidget::qt_metacall();
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (param_2 == 0) {
    if ((int)uVar2 < 7) {
      FUN_419949f4(this,uVar2,param_4);
    }
LAB_41994ac4:
    return uVar2 - 7;
  }
  if (param_2 == 0xc) {
    if ((int)uVar2 < 7) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41994ac4;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QString *)*param_4;
      if (uVar2 < 10) {
        switch(uVar2) {
        case 0:
          setMinimum(this,*(int *)pQVar3);
          break;
        case 1:
          setMaximum(this,*(int *)pQVar3);
          break;
        case 3:
          setValue(this,*(int *)pQVar3);
          break;
        case 4:
          setAlignment(this,*(undefined4 *)pQVar3);
          break;
        case 5:
          setTextVisible(this,(bool)*pQVar3);
          break;
        case 6:
          setOrientation(this,*(undefined4 *)pQVar3);
          break;
        case 7:
          setInvertedAppearance(this,(bool)*pQVar3);
          break;
        case 8:
          setTextDirection(this,*(undefined4 *)pQVar3,
                           (&switchD_41994b78::switchdataD_41994b7c)[uVar2],
                           (int)&switchD_41994b78::switchdataD_41994b7c +
                           (&switchD_41994b78::switchdataD_41994b7c)[uVar2],pQVar6);
          break;
        case 9:
          setFormat(this,pQVar3);
        }
      }
    }
    else if (param_2 == 3) {
      if (uVar2 == 9) {
        resetFormat(this);
      }
    }
    else if ((((param_2 != 4) && (param_2 != 5)) && (param_2 != 6)) &&
            ((param_2 != 7 && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return uVar2;
      }
      if ((int)uVar2 < 10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41994ae8_default;
  }
  piVar5 = (int *)*param_4;
  switch(uVar2) {
  case 0:
    iVar4 = minimum(this);
    break;
  case 1:
    iVar4 = maximum(this);
    break;
  case 2:
    (**(code **)(*(int *)this + 200))(&local_1c,this);
    goto LAB_41994b18;
  case 3:
    iVar4 = value(this);
    break;
  case 4:
    iVar4 = alignment(this);
    break;
  case 5:
    uVar1 = isTextVisible(this);
    goto LAB_41994b3e;
  case 6:
    iVar4 = orientation(this);
    break;
  case 7:
    uVar1 = invertedAppearance(this);
LAB_41994b3e:
    *(undefined1 *)piVar5 = uVar1;
    goto switchD_41994ae8_default;
  case 8:
    iVar4 = textDirection(this);
    break;
  case 9:
    format();
LAB_41994b18:
    iVar4 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar4;
    FUN_4186e0ca(&local_1c);
  default:
    goto switchD_41994ae8_default;
  }
  *piVar5 = iVar4;
switchD_41994ae8_default:
  return uVar2 - 10;
}
