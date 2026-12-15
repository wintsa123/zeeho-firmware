// 功能：将调用转交给 xmlSAXParseMemoryWithData。
// 名称：xmlParseMemory
// 地址：0x46654
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseMemory(undefined4 param_1,undefined4 param_2)

{
  xmlSAXParseMemoryWithData(0,param_1,param_2,0,0);
  return;
}
