// 功能：将调用转交给 xmlHashCopy。
// 名称：xmlCopyEntitiesTable
// 地址：0x2e3f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCopyEntitiesTable(undefined4 param_1)

{
  xmlHashCopy(param_1,0x2da61);
  return;
}
