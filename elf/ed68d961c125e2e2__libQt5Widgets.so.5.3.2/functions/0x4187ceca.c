// 功能：QLayout：设置 Margin。
// 名称：setMargin
// 地址：0x4187ceca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setMargin(int) */

void __thiscall QLayout::setMargin(QLayout *this,int param_1)

{
  setContentsMargins(this,param_1,param_1,param_1,param_1);
  return;
}
