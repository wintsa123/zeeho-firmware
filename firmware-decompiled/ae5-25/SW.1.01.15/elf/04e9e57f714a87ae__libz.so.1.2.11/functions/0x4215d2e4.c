// 功能：将调用转交给 gzvprintf。
// 名称：gzprintf
// 地址：0x4215d2e4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void gzprintf(undefined4 param_1,undefined4 param_2)

{
  gzvprintf(param_1,param_2);
  return;
}
