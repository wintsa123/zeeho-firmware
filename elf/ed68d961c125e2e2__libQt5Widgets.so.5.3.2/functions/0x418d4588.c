// 功能：QDialogButtonBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418d4588
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDialogButtonBox::qt_metacall
          (QDialogButtonBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = param_4;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 6) {
      FUN_418d427a(this,0,iVar2,param_4,puVar4);
    }
LAB_418d45aa:
    return iVar2 + -6;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 6) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_418d45aa;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      if (iVar2 == 1) {
        setStandardButtons(this,*param_4);
      }
      else if (iVar2 == 2) {
        setCenterButtons(this,*(bool *)param_4);
      }
      else if (iVar2 == 0) {
        setOrientation(this,*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto LAB_418d45da;
  }
  param_4 = (undefined4 *)*param_4;
  if (iVar2 == 1) {
    uVar3 = standardButtons(this);
  }
  else {
    if (iVar2 == 2) {
      uVar1 = centerButtons(this);
      *(undefined1 *)param_4 = uVar1;
      goto LAB_418d45da;
    }
    if (iVar2 != 0) goto LAB_418d45da;
    uVar3 = orientation(this);
  }
  *param_4 = uVar3;
LAB_418d45da:
  return iVar2 + -3;
}
