// 功能：将调用转交给 __str2type。
// 名称：nl_str2rtntype
// 地址：0x4a6c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_str2rtntype(undefined4 param_1)

{
  __str2type(param_1,&DAT_0006fa80,0xc);
  return;
}
