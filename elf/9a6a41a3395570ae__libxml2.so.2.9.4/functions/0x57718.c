// 功能：将调用转交给 xmlHashFree。
// 名称：xmlFreeElementTable
// 地址：0x57718
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeElementTable(undefined4 param_1)

{
  xmlHashFree(param_1,0x56c39);
  return;
}
