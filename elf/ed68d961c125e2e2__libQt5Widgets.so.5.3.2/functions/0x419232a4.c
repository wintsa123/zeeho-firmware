// 功能：QAccessibleWidget：判断是否为 Valid。
// 名称：isValid
// 地址：0x419232a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::isValid() const */

undefined4 __thiscall QAccessibleWidget::isValid(QAccessibleWidget *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (**(code **)(*(int *)this + 0xc))();
  if ((iVar2 == 0) ||
     (iVar2 = (**(code **)(*(int *)this + 0xc))(this),
     (int)((uint)*(byte *)(*(int *)(iVar2 + 4) + 0xa2) << 0x1d) < 0)) {
    return 0;
  }
  uVar1 = QAccessibleObject::isValid();
  return uVar1;
}
