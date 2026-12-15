// 功能：将调用转交给 xmlXIncludeProcessFlags。
// 名称：xmlXIncludeProcess
// 地址：0x67630
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXIncludeProcess(undefined4 param_1)

{
  xmlXIncludeProcessFlags(param_1,0);
  return;
}
