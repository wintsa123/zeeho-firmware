// 功能：QXmlStreamWriter：写入 Attributes。
// 名称：writeAttributes
// 地址：0x415d41cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeAttributes(QXmlStreamAttributes const&) */

void __thiscall
QXmlStreamWriter::writeAttributes(QXmlStreamWriter *this,QXmlStreamAttributes *param_1)

{
  int iVar1;
  int iVar2;

  for (iVar2 = 0; iVar1 = *(int *)param_1, iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
    writeAttribute(this,(QXmlStreamAttribute *)(iVar1 + iVar2 * 0x38 + *(int *)(iVar1 + 0xc)));
  }
  return;
}
