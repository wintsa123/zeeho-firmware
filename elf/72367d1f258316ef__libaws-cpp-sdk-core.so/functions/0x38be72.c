// 功能：调用 gmtime_r 将给定 Unix 时间戳转换为 UTC 时间 tm 结构。
// 名称：GMTime
// 地址：0x38be72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Time::GMTime(tm*, long) */

void Aws::Time::GMTime(tm *param_1,long param_2)

{
  long local_10;
  tm *local_c;

  local_10 = param_2;
  local_c = param_1;
  gmtime_r(&local_10,param_1);
  return;
}
