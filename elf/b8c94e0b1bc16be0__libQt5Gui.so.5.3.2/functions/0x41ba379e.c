// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41ba379e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTransform const&) */

QDataStream * operator<<(QDataStream *param_1,QTransform *param_2)

{
  QDataStream *pQVar1;

  pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,(double)*(float *)param_2);
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 4));
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x18));
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 8));
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0xc));
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x1c));
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x10));
  pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x14));
  QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x20));
  return param_1;
}
