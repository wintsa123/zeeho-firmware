// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41bb94ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QQuaternion&) */

QDataStream * operator>>(QDataStream *param_1,QQuaternion *param_2)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [2];

  QDataStream::operator>>(param_1,&local_20);
  QDataStream::operator>>(param_1,&local_1c);
  QDataStream::operator>>(param_1,&local_18);
  QDataStream::operator>>(param_1,local_14);
  *(float *)param_2 = local_20;
  *(float *)(param_2 + 4) = local_1c;
  *(float *)(param_2 + 8) = local_18;
  *(float *)(param_2 + 0xc) = local_14[0];
  return param_1;
}
