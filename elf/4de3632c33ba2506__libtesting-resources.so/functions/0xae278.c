// 功能：调用 localtime_r 将 time_t 转换为本地时间结构，失败时返回 false。
// 名称：FUN_000ae278
// 地址：0xae278
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000ae278(time_t param_1,tm *param_2)

{
  tm *ptVar1;
  time_t local_c;

  local_c = param_1;
  ptVar1 = localtime_r(&local_c,param_2);
  return ptVar1 != (tm *)0x0;
}
