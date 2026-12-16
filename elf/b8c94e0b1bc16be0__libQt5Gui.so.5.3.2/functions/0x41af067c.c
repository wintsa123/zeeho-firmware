// 功能：构造 QBitmap 对象。
// 名称：QBitmap
// 地址：0x41af067c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::QBitmap(QSize const&) */

QBitmap * __thiscall QBitmap::QBitmap(QBitmap *this,QSize *param_1)

{
  QPixmap::QPixmap((QPixmap *)this,param_1,1);
  *(undefined ***)this = &PTR__QBitmap_41bf1720;
  return this;
}
