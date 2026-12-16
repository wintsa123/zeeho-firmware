// 功能：QLayout：设置 MenuBar。
// 名称：setMenuBar
// 地址：0x4187d772
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setMenuBar(QWidget*) */

void __thiscall QLayout::setMenuBar(QLayout *this,QWidget *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (param_1 != (QWidget *)0x0) {
    addChildWidget(this,param_1);
  }
  *(QWidget **)(iVar1 + 0x6c) = param_1;
  return;
}
