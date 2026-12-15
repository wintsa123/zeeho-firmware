// 功能：构造 QIcon 对象。
// 名称：QIcon
// 地址：0x41b005f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::QIcon(QPixmap const&) */

QIcon * __thiscall QIcon::QIcon(QIcon *this,QPixmap *param_1)

{
  *(undefined4 *)this = 0;
  addPixmap();
  return this;
}
