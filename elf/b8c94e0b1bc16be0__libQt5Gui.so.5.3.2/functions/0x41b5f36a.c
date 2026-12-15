// 功能：QBrush：设置 Transform。
// 名称：setTransform
// 地址：0x41b5f36a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::setTransform(QTransform const&) */

void __thiscall QBrush::setTransform(QBrush *this,QTransform *param_1)

{
  detach(this,*(undefined4 *)(*(int *)this + 4));
  QTransform::operator=((QTransform *)(*(int *)this + 0x18),param_1);
  return;
}
