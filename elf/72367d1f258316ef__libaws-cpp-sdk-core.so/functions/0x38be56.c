// 功能：调用 localtime_r 将给定 Unix 时间戳转换为本地时间 tm 结构。
// 名称：LocalTime
// 地址：0x38be56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Time::LocalTime(tm*, long) */

void Aws::Time::LocalTime(tm *param_1,long param_2)

{
  long local_10;
  tm *local_c;

  local_10 = param_2;
  local_c = param_1;
  localtime_r(&local_10,param_1);
  return;
}
