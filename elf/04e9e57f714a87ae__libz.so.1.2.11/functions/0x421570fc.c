// 功能：将调用转交给 inflateInit2_。
// 名称：inflateInit_
// 地址：0x421570fc
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void inflateInit_(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  inflateInit2_(param_1,0xf,param_2,param_3);
  return;
}
