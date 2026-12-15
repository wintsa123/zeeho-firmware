// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41bb89b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QMatrix4x4 const&) */

QDataStream * operator<<(QDataStream *param_1,QMatrix4x4 *param_2)

{
  QMatrix4x4 *pQVar1;
  QMatrix4x4 *pQVar2;
  QMatrix4x4 *pQVar3;

  pQVar2 = param_2 + 0x40;
  do {
    pQVar1 = pQVar2 + -0x40;
    do {
      pQVar3 = pQVar1;
      QDataStream::operator<<(param_1,*(float *)pQVar3);
      pQVar1 = pQVar3 + 0x10;
    } while (pQVar3 + 0x10 != pQVar2);
    pQVar2 = pQVar3 + 0x14;
  } while (pQVar2 != param_2 + 0x50);
  return param_1;
}
