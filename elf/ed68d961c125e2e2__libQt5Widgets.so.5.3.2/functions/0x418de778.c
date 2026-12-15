// 功能：QGroupBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418de778
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGroupBox::qt_metacall(QGroupBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 5) {
      FUN_418de2c8(this,iVar2,param_4);
    }
    goto switchD_418de7b8_default;
  }
  if (param_2 == 0xc) {
LAB_418de7a0:
    if (iVar2 < 5) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto switchD_418de7b8_default;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar4 = (int *)*param_4;
      switch(iVar2) {
      case 0:
        setTitle((QString *)this);
        break;
      case 1:
        setAlignment(this,*piVar4);
        break;
      case 2:
        setFlat(this,SUB41(*piVar4,0));
        break;
      case 3:
        setCheckable(this,SUB41(*piVar4,0));
        break;
      case 4:
        setChecked(this,SUB41(*piVar4,0));
      }
      goto switchD_418de7b8_default;
    }
    if (param_2 == 3) goto switchD_418de7b8_default;
    if (param_2 != 4) {
      if ((((param_2 == 5) || (param_2 == 6)) || (param_2 == 7)) || (param_2 == 8))
      goto switchD_418de7b8_default;
      if (param_2 != 0xb) {
        return iVar2;
      }
      goto LAB_418de7a0;
    }
    if (iVar2 != 4) goto switchD_418de7b8_default;
    piVar4 = (int *)*param_4;
switchD_418de7b8_caseD_3:
    uVar1 = isCheckable(this);
    goto LAB_418de7ec;
  }
  piVar4 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    title();
    iVar3 = *piVar4;
    *piVar4 = local_1c;
    local_1c = iVar3;
    FUN_4186e0ca(&local_1c);
    break;
  case 1:
    iVar3 = alignment(this);
    *piVar4 = iVar3;
    break;
  case 2:
    uVar1 = isFlat(this);
    goto LAB_418de7ec;
  case 3:
    goto switchD_418de7b8_caseD_3;
  case 4:
    uVar1 = isChecked(this);
LAB_418de7ec:
    *(undefined1 *)piVar4 = uVar1;
  }
switchD_418de7b8_default:
  return iVar2 + -5;
}
