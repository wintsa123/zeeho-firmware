// 功能：QXmlStreamWriter：写入 EmptyElement。
// 名称：writeEmptyElement
// 地址：0x415d3e54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeEmptyElement(QString const&, QString const&) */

void QXmlStreamWriter::writeEmptyElement(QString *param_1,QString *param_2)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  FUN_415d3d44(iVar1);
  *(byte *)(iVar1 + 0x34) = *(byte *)(iVar1 + 0x34) | 4;
  return;
}
