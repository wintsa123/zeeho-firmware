// 功能：将调用转交给 xmlHashFree。
// 名称：xmlFreeAttributeTable
// 地址：0x4dc5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeAttributeTable(undefined4 param_1)

{
  xmlHashFree(param_1,0x4d7f9);
  return;
}
