// 功能：将调用转交给 xmlHashAddEntry3。
// 名称：xmlHashAddEntry
// 地址：0x46d18
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlHashAddEntry(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xmlHashAddEntry3(param_1,param_2,0,0,param_3,param_2,param_3);
  return;
}
