// 功能：QXmlStreamWriter：写入 EmptyElement。
// 名称：writeEmptyElement
// 地址：0x415d3e10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeEmptyElement(QString const&) */

void QXmlStreamWriter::writeEmptyElement(QString *param_1)

{
  int iVar1;
  undefined1 *local_14 [2];

  iVar1 = *(int *)param_1;
  local_14[0] = QArrayData::shared_null;
  FUN_415d3d44(iVar1,local_14);
  FUN_414d7bdc(local_14);
  *(byte *)(iVar1 + 0x34) = *(byte *)(iVar1 + 0x34) | 4;
  return;
}
