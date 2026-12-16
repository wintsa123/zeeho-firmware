// 功能：QProgressDialog：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4191bb60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QProgressDialog::qt_metacall
          (QProgressDialog *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QDialog::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0xc) {
      FUN_4191b99c(this,iVar2,param_4);
    }
LAB_4191bb80:
    return iVar2 + -0xc;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0xc) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4191bb80;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar4 = (int *)*param_4;
      switch(iVar2) {
      case 1:
        setMinimum(this,*piVar4);
        break;
      case 2:
        setMaximum(this,*piVar4);
        break;
      case 3:
        setValue((int)this);
        break;
      case 4:
        setAutoReset(this,SUB41(*piVar4,0));
        break;
      case 5:
        setAutoClose(this,SUB41(*piVar4,0));
        break;
      case 6:
        setMinimumDuration(this,*piVar4);
        break;
      case 7:
        setLabelText((QString *)this);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4191bba4_default;
  }
  piVar4 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    uVar1 = wasCanceled(this);
    goto LAB_4191bbb6;
  case 1:
    iVar3 = minimum(this);
    break;
  case 2:
    iVar3 = maximum(this);
    break;
  case 3:
    iVar3 = value(this);
    break;
  case 4:
    uVar1 = autoReset(this);
    goto LAB_4191bbb6;
  case 5:
    uVar1 = autoClose(this);
LAB_4191bbb6:
    *(undefined1 *)piVar4 = uVar1;
    goto switchD_4191bba4_default;
  case 6:
    iVar3 = minimumDuration(this);
    break;
  case 7:
    labelText();
    iVar3 = *piVar4;
    *piVar4 = local_1c;
    local_1c = iVar3;
    FUN_4186e0ca(&local_1c);
  default:
    goto switchD_4191bba4_default;
  }
  *piVar4 = iVar3;
switchD_4191bba4_default:
  return iVar2 + -8;
}
