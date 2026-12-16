// 功能：QXmlStreamReader：判断是否为 Whitespace。
// 名称：isWhitespace
// 地址：0x415d2a54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::isWhitespace() const */

uint __thiscall QXmlStreamReader::isWhitespace(QXmlStreamReader *this)

{
  uint uVar1;

  if (*(int *)(*(int *)this + 0x7c) == 6) {
    uVar1 = (*(byte *)(*(int *)this + 0x180) & 3) >> 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
