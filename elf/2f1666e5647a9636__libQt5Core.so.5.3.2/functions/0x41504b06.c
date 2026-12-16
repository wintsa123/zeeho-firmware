// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41504b06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPointF&) */

QDataStream * operator>>(QDataStream *param_1,QPointF *param_2)

{
  double local_20;
  double local_18;

  QDataStream::operator>>(param_1,&local_20);
  QDataStream::operator>>(param_1,&local_18);
  *(float *)param_2 = (float)local_20;
  *(float *)(param_2 + 4) = (float)local_18;
  return param_1;
}
