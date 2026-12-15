// 功能：QBoxLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x41878298
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QBoxLayout::setGeometry(QRect const&) */

void __thiscall QBoxLayout::setGeometry(QBoxLayout *this,QRect *param_1)

{
  setGeometry(this + -8,param_1);
  return;
}
