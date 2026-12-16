// 功能：QHeaderView：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x4192ac8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::initStyleOption(QStyleOptionHeader*) const */

void __thiscall QHeaderView::initStyleOption(QHeaderView *this,QStyleOptionHeader *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
  *(undefined4 *)(param_1 + 8) = 2;
  iVar1 = *(int *)(iVar1 + 0x2a4);
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 8) = 0x82;
  }
  iVar1 = FUN_418739be(this,0);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
