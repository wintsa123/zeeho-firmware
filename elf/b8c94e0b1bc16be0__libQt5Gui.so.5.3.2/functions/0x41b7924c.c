// 功能：构造 QPageSize 对象。
// 名称：QPageSize
// 地址：0x41b7924c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::QPageSize(QPageSize::PageSizeId) */

QPageSize * __thiscall QPageSize::QPageSize(QPageSize *this,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x28);
  FUN_41b791f4(pvVar1,param_2);
  FUN_41b79ace(this,pvVar1);
  return this;
}
