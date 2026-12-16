// 功能：将调用转交给 xmlHashFree。
// 名称：xmlFreeRefTable
// 地址：0x4e3ec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeRefTable(undefined4 param_1)

{
  xmlHashFree(param_1,&LAB_0004c720_1);
  return;
}
