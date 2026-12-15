// 功能：将调用转交给 xmlHashScan。
// 名称：xmlDumpEntitiesTable
// 地址：0x2e5a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDumpEntitiesTable(undefined4 param_1,undefined4 param_2)

{
  xmlHashScan(param_2,&LAB_0002e59c_1,param_1);
  return;
}
