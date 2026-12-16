// 功能：QBoxLayout：添加 Item。
// 名称：addItem
// 地址：0x4187755a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::addItem(QLayoutItem*) */

void __thiscall QBoxLayout::addItem(QBoxLayout *this,QLayoutItem *param_1)

{
  undefined4 extraout_r2;
  int iVar1;
  QBoxLayout *pQVar2;
  QLayoutItem *local_14;

  iVar1 = *(int *)(this + 4);
  pQVar2 = this;
  local_14 = param_1;
  local_14 = operator_new(0xc);
  *(QLayoutItem **)local_14 = param_1;
  *(undefined4 *)(local_14 + 4) = 0;
  local_14[8] = (QLayoutItem)0x0;
  FUN_41878512(iVar1 + 0x70,&local_14,extraout_r2,0,pQVar2);
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
