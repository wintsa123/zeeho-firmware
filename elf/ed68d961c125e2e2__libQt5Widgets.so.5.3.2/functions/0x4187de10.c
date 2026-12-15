// 功能：QLayout：移除 Item。
// 名称：removeItem
// 地址：0x4187de10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::removeItem(QLayoutItem*) */

void __thiscall QLayout::removeItem(QLayout *this,QLayoutItem *param_1)

{
  QLayoutItem *pQVar1;
  int iVar2;

  iVar2 = 0;
  while (pQVar1 = (QLayoutItem *)(**(code **)(*(int *)this + 0x4c))(this,iVar2),
        pQVar1 != (QLayoutItem *)0x0) {
    if (pQVar1 == param_1) {
      (**(code **)(*(int *)this + 0x50))(this,iVar2);
      (**(code **)(*(int *)this + 0x30))(this);
    }
    else {
      iVar2 = iVar2 + 1;
    }
  }
  return;
}
