// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41bb991a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QVector2D&) */

QDataStream * operator>>(QDataStream *param_1,QVector2D *param_2)

{
  QDataStream *local_18;
  QVector2D *local_14 [2];

  local_18 = param_1;
  local_14[0] = param_2;
  QDataStream::operator>>(param_1,(float *)&local_18);
  QDataStream::operator>>(param_1,(float *)local_14);
  *(QDataStream **)param_2 = local_18;
  *(QVector2D **)(param_2 + 4) = local_14[0];
  return param_1;
}
