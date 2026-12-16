// 功能：将调用转交给 xmlFreeDocElementContent。
// 名称：xmlFreeElementContent
// 地址：0x4ce54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeElementContent(undefined4 param_1)

{
  xmlFreeDocElementContent(0,param_1);
  return;
}
