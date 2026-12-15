// 功能：将调用转交给 FUN_000a4858。
// 名称：FUN_000522d8
// 地址：0x522d8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000522d8(int param_1,int param_2)

{
  FUN_000a4858((int)((ulonglong)((longlong)param_1 * 0x550a9680) >> 0x20) << 1,param_2 + -2);
  return;
}
