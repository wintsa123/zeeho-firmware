// 功能：QAbstractSpinBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418c3628
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::qt_metacall(QMetaObject::Call, int, void**) */

uint __thiscall
QAbstractSpinBox::qt_metacall
          (QAbstractSpinBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  QString *pQVar4;
  int *piVar5;
  QAbstractSpinBox *pQVar6;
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
      FUN_418c27aa(this,uVar2,param_4);
    }
LAB_418c3648:
    return uVar2 - 7;
  }
  if (param_2 == 0xc) {
    if ((int)uVar2 < 7) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418c3648;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QString *)*param_4;
      if (uVar2 < 0xc) {
        switch(uVar2) {
        case 0:
          setWrapping(this,(bool)*pQVar4);
          break;
        case 1:
          setFrame(this,(bool)*pQVar4);
          break;
        case 2:
          setAlignment(this,*(undefined4 *)pQVar4);
          break;
        case 3:
          setReadOnly(this,(bool)*pQVar4);
          break;
        case 4:
          setButtonSymbols(this,*(undefined4 *)pQVar4);
          break;
        case 5:
          setSpecialValueText(this,pQVar4);
          break;
        case 7:
          setAccelerated(this,(bool)*pQVar4);
          break;
        case 8:
          setCorrectionMode(this,*(undefined4 *)pQVar4,
                            (&switchD_418c370a::switchdataD_418c370c)[uVar2],
                            (int)&switchD_418c370a::switchdataD_418c370c +
                            (&switchD_418c370a::switchdataD_418c370c)[uVar2],pQVar6);
          break;
        case 10:
          setKeyboardTracking(this,(bool)*pQVar4);
          break;
        case 0xb:
          setGroupSeparatorShown(this,(bool)*pQVar4);
        }
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return uVar2;
      }
      if ((int)uVar2 < 0xc) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_418c366c_default;
  }
  piVar5 = (int *)*param_4;
  switch(uVar2) {
  case 0:
    uVar1 = wrapping(this);
    break;
  case 1:
    uVar1 = hasFrame(this);
    break;
  case 2:
    iVar3 = alignment(this);
    goto LAB_418c3694;
  case 3:
    uVar1 = isReadOnly(this);
    break;
  case 4:
    iVar3 = buttonSymbols(this);
    goto LAB_418c3694;
  case 5:
    specialValueText();
    goto LAB_418c36b2;
  case 6:
    text();
LAB_418c36b2:
    iVar3 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar3;
    FUN_4186e0ca(&local_1c);
    goto switchD_418c366c_default;
  case 7:
    uVar1 = isAccelerated(this);
    break;
  case 8:
    iVar3 = correctionMode(this);
LAB_418c3694:
    *piVar5 = iVar3;
    goto switchD_418c366c_default;
  case 9:
    uVar1 = hasAcceptableInput(this);
    break;
  case 10:
    uVar1 = keyboardTracking(this);
    break;
  case 0xb:
    uVar1 = isGroupSeparatorShown(this);
    break;
  default:
    goto switchD_418c366c_default;
  }
  *(undefined1 *)piVar5 = uVar1;
switchD_418c366c_default:
  return uVar2 - 0xc;
}
