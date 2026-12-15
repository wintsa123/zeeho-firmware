// 功能：调用 timegm 并返回其结果。
// 名称：aws_timegm
// 地址：0x56d8a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

time_t aws_timegm(tm *param_1)

{
  time_t tVar1;

  tVar1 = timegm(param_1);
  return tVar1;
}
