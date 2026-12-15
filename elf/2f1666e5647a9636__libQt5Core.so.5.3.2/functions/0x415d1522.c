// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x7c) 的值。
// 名称：tokenType
// 地址：0x415d1522
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::tokenType() const */

undefined4 __thiscall QXmlStreamReader::tokenType(QXmlStreamReader *this)

{
  return *(undefined4 *)(*(int *)this + 0x7c);
}
