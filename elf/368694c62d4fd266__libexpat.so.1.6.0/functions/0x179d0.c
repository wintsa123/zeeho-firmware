// 功能：读取并返回 param_1 偏移 0x184 处的字段。
// 名称：XML_GetIdAttributeIndex
// 地址：0x179d0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_GetIdAttributeIndex(int param_1)

{
  return *(undefined4 *)(param_1 + 0x184);
}
