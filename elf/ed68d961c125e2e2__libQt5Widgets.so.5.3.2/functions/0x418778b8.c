// 功能：QBoxLayout：添加 Widget。
// 名称：addWidget
// 地址：0x418778b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::addWidget(QWidget*, int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QBoxLayout::addWidget(QBoxLayout *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  insertWidget(this,0xffffffff,param_1,param_2,param_4,param_1,param_2);
  return;
}
