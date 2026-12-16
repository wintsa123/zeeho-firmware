// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41b73fb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMatrix const&) */

QDataStream * operator<<(QDataStream *param_1,QMatrix *param_2)

{
  QDataStream *pQVar1;

  if (*(int *)(param_1 + 0x10) == 1) {
    pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,*(float *)param_2);
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 4));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 8));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 0xc));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,*(float *)(param_2 + 0x10));
    QDataStream::operator<<(pQVar1,*(float *)(param_2 + 0x14));
  }
  else {
    pQVar1 = (QDataStream *)QDataStream::operator<<(param_1,(double)*(float *)param_2);
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 4));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 8));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0xc));
    pQVar1 = (QDataStream *)QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x10));
    QDataStream::operator<<(pQVar1,(double)*(float *)(param_2 + 0x14));
  }
  return param_1;
}
