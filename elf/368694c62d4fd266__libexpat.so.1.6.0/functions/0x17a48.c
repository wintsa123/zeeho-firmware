// 功能：将 param_2 写入 param_1 偏移 0x70 处的字段。
// 名称：XML_SetExternalEntityRefHandler
// 地址：0x17a48
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetExternalEntityRefHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}
