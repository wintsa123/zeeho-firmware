// 功能：实现 operator.cast.to.QVariant：处理相关业务逻辑；调用 QVariant、QVector4D::operator_cast_to_QVariant、QVariant::QVariant。
// 名称：operator.cast.to.QVariant
// 地址：0x41bba1d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::operator QVariant() const */

QVector4D * __thiscall QVector4D::operator_cast_to_QVariant(QVector4D *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x54,in_r1);
  return this;
}
