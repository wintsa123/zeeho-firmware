// 功能：QMenuBar：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418efa08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QMenuBar::qt_metacall(QMenuBar *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;

  puVar4 = param_4;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((param_2 == 0) || (param_2 == 0xc)) {
    if (iVar2 < 7) {
      FUN_418ef424(this,param_2,iVar2,param_4,puVar4);
    }
    return iVar2 + -7;
  }
  if (param_2 == 1) {
    puVar3 = (undefined1 *)*param_4;
    if (iVar2 == 0) {
      uVar1 = isDefaultUp(this);
    }
    else {
      if (iVar2 != 1) goto LAB_418efa40;
      uVar1 = isNativeMenuBar(this);
    }
    *puVar3 = uVar1;
  }
  else if (param_2 == 2) {
    if (iVar2 == 0) {
      setDefaultUp(this,*(bool *)*param_4);
    }
    else if (iVar2 == 1) {
      setNativeMenuBar(this,*(bool *)*param_4);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar2;
    }
    if (iVar2 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_418efa40:
  return iVar2 + -2;
}
