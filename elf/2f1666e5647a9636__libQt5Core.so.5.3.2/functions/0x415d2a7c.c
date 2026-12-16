// 功能：QXmlStreamReader：判断是否为 StandaloneDocument。
// 名称：isStandaloneDocument
// 地址：0x415d2a7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::isStandaloneDocument() const */

uint __thiscall QXmlStreamReader::isStandaloneDocument(QXmlStreamReader *this)

{
  return (*(byte *)(*(int *)this + 0x180) & 0xf) >> 3;
}
