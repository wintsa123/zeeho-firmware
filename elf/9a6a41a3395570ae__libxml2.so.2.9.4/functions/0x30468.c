// 功能：将调用转交给 xmlHashFree。
// 名称：xmlFreeEntitiesTable
// 地址：0x30468
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeEntitiesTable(undefined4 param_1)

{
  xmlHashFree(param_1,&LAB_0002f99c_1);
  return;
}
