// 功能：QDrag：设置 Pixmap。
// 名称：setPixmap
// 地址：0x41ae739c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::setPixmap(QPixmap const&) */

void __thiscall QDrag::setPixmap(QDrag *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(*(int *)(this + 4) + 0x4c),param_1);
  return;
}
