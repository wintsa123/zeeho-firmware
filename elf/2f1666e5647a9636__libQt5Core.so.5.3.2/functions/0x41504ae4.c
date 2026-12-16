// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41504ae4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPointF const&) */

QDataStream * operator<<(QDataStream *param_1,QPointF *param_2)

{
  QDataStream *this;

  this = (QDataStream *)QDataStream::operator<<(param_1,(double)*(float *)param_2);
  QDataStream::operator<<(this,(double)*(float *)(param_2 + 4));
  return param_1;
}
