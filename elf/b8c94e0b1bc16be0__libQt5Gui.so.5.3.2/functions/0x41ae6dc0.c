// 功能：实现 operator.cast.to.QVariant：处理相关业务逻辑；调用 QVariant、QCursor::operator_cast_to_QVariant、QVariant::QVariant。
// 名称：operator.cast.to.QVariant
// 地址：0x41ae6dc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::operator QVariant() const */

QCursor * __thiscall QCursor::operator_cast_to_QVariant(QCursor *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x4a,in_r1);
  return this;
}
