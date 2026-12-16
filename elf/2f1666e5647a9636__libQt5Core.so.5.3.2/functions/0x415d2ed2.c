// 功能：QXmlStreamWriter：检查是否具有 Error。
// 名称：hasError
// 地址：0x415d2ed2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::hasError() const */

uint __thiscall QXmlStreamWriter::hasError(QXmlStreamWriter *this)

{
  return (*(byte *)(*(int *)this + 0x34) & 0x3f) >> 5;
}
