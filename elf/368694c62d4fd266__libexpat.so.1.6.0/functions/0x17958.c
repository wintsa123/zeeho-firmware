// 功能：将 param_1 写入 param_1 偏移 4 处的字段。
// 名称：XML_UseParserAsHandlerArg
// 地址：0x17958
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_UseParserAsHandlerArg(int param_1)

{
  *(int *)(param_1 + 4) = param_1;
  return;
}
