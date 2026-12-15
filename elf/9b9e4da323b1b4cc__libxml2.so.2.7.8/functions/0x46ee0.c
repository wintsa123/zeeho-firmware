// 功能：将调用转交给 xmlHashUpdateEntry3。
// 名称：xmlHashUpdateEntry
// 地址：0x46ee0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlHashUpdateEntry(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  xmlHashUpdateEntry3(param_1,param_2,0,0,param_3,param_4,param_3);
  return;
}
