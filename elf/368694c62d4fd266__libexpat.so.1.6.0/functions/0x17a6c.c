// 功能：将 param_2 写入 param_1 偏移 0x84 处的字段。
// 名称：XML_SetAttlistDeclHandler
// 地址：0x17a6c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetAttlistDeclHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x84) = param_2;
  return;
}
