// 功能：将调用转交给 deflateInit2_。
// 名称：deflateInit_
// 地址：0x42155618
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void deflateInit_(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  deflateInit2_(param_1,param_2,8,0xf,8,0,param_3,param_4);
  return;
}
