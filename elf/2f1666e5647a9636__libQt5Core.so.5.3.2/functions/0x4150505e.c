// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x4150505e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMargins&) */

QDataStream * operator>>(QDataStream *param_1,QMargins *param_2)

{
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];

  QDataStream::operator>>(param_1,&local_20);
  *(int *)param_2 = local_20;
  QDataStream::operator>>(param_1,&local_1c);
  *(int *)(param_2 + 4) = local_1c;
  QDataStream::operator>>(param_1,&local_18);
  *(int *)(param_2 + 8) = local_18;
  QDataStream::operator>>(param_1,local_14);
  *(int *)(param_2 + 0xc) = local_14[0];
  return param_1;
}
