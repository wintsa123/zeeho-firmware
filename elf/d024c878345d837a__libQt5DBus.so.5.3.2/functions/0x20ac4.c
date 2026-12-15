// 功能：通过过程链接表转发对 QXmlStreamReader::skipCurrentElement 的调用。
// 名称：skipCurrentElement
// 地址：0x20ac4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QXmlStreamReader::skipCurrentElement(void)

{
  skipCurrentElement();
  return;
}
