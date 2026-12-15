// 功能：返回表达式 (*(byte *)(*(int *)this + 0x181) & 0x1f) >> 4 的值。
// 名称：namespaceProcessing
// 地址：0x415d1538
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::namespaceProcessing() const */

uint __thiscall QXmlStreamReader::namespaceProcessing(QXmlStreamReader *this)

{
  return (*(byte *)(*(int *)this + 0x181) & 0x1f) >> 4;
}
