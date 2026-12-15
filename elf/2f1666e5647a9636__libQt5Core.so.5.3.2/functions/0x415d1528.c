// 功能：QXmlStreamReader：设置 NamespaceProcessing。
// 名称：setNamespaceProcessing
// 地址：0x415d1528
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::setNamespaceProcessing(bool) */

void __thiscall QXmlStreamReader::setNamespaceProcessing(QXmlStreamReader *this,bool param_1)

{
  *(byte *)(*(int *)this + 0x181) = *(byte *)(*(int *)this + 0x181) & 0xef | param_1 << 4;
  return;
}
