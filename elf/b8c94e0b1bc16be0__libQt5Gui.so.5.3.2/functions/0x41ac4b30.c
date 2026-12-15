// 功能：通过过程链接表转发对 QPainterPath::intersects 的调用。
// 名称：intersects
// 地址：0x41ac4b30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QPainterPath::intersects(QPainterPath *this,QRectF *param_1)

{
  intersects(this,param_1);
  return;
}
