// 功能：QFormLayout：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4199204c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QFormLayout::qt_metacall(QFormLayout *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = QLayout::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    switch(iVar1) {
    case 0:
      uVar2 = fieldGrowthPolicy();
      break;
    case 1:
      uVar2 = rowWrapPolicy();
      break;
    case 2:
      uVar2 = labelAlignment();
      break;
    case 3:
      uVar2 = formAlignment();
      break;
    case 4:
      uVar2 = horizontalSpacing(this);
      break;
    case 5:
      uVar2 = verticalSpacing(this);
      break;
    default:
      goto switchD_41992066_default;
    }
    *param_4 = uVar2;
  }
  else if (param_2 == 2) {
    piVar3 = (int *)*param_4;
    switch(iVar1) {
    case 0:
      setFieldGrowthPolicy(this,*piVar3);
      break;
    case 1:
      setRowWrapPolicy(this,*piVar3);
      break;
    case 2:
      setLabelAlignment(this,*piVar3);
      break;
    case 3:
      setFormAlignment(this,*piVar3);
      break;
    case 4:
      setHorizontalSpacing(this,*piVar3);
      break;
    case 5:
      setVerticalSpacing(this,*piVar3);
    }
  }
  else if (param_2 == 3) {
    switch(iVar1) {
    case 0:
      resetFieldGrowthPolicy(this);
      break;
    case 1:
      resetRowWrapPolicy(this);
      break;
    case 2:
      resetLabelAlignment(this);
      break;
    case 3:
      resetFormAlignment(this);
    }
  }
  else if ((((param_2 != 4) && (param_2 != 5)) && (param_2 != 6)) &&
          ((param_2 != 7 && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar1;
    }
    if (iVar1 < 6) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
switchD_41992066_default:
  return iVar1 + -6;
}
