// 功能：QVariantAnimation：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x414d64d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QVariantAnimation::qt_metacall
          (QVariantAnimation *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  Private *pPVar3;
  undefined4 local_28 [5];

  iVar1 = QAbstractAnimation::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 == 0) {
      valueChanged(this,(QVariant *)param_4[1]);
    }
LAB_414d64f2:
    return iVar1 + -1;
  }
  if (param_2 == 0xc) {
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_414d64f2;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      switch(iVar1) {
      case 0:
        setStartValue((QVariant *)this);
        break;
      case 1:
        setEndValue((QVariant *)this);
        break;
      case 3:
        setDuration((int)this);
        break;
      case 4:
        setEasingCurve((QEasingCurve *)this);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_414d6516_default;
  }
  pPVar3 = (Private *)*param_4;
  switch(iVar1) {
  case 0:
    startValue((QVariantAnimation *)local_28);
    break;
  case 1:
    endValue((QVariantAnimation *)local_28);
    break;
  case 2:
    currentValue();
    break;
  case 3:
    uVar2 = (**(code **)(*(int *)this + 0x30))(this);
    *(undefined4 *)pPVar3 = uVar2;
    goto switchD_414d6516_default;
  case 4:
    easingCurve();
    uVar2 = *(undefined4 *)pPVar3;
    *(undefined4 *)pPVar3 = local_28[0];
    local_28[0] = uVar2;
    QEasingCurve::~QEasingCurve((QEasingCurve *)local_28);
  default:
    goto switchD_414d6516_default;
  }
  std::swap<QVariant::Private>(pPVar3,(Private *)local_28);
  ::QVariant::~QVariant((QVariant *)local_28);
switchD_414d6516_default:
  return iVar1 + -5;
}
