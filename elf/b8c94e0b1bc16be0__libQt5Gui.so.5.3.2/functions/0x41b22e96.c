// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41b22e96
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTextLength&) */

QDataStream * operator>>(QDataStream *param_1,QTextLength *param_2)

{
  QDataStream *this;
  int local_1c;
  double local_18;

  this = (QDataStream *)QDataStream::operator>>(param_1,&local_1c);
  QDataStream::operator>>(this,&local_18);
  *(int *)param_2 = local_1c;
  *(float *)(param_2 + 4) = (float)local_18;
  return param_1;
}
