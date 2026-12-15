// 功能：实现 _gfortran_sleep_i8_sub：执行同步、等待或加解锁操作；调用 sleep，根据条件分支处理。
// 名称：_gfortran_sleep_i8_sub
// 地址：0xa45f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sleep_i8_sub(uint *param_1)

{
  uint __seconds;

  __seconds = *param_1;
  if ((int)param_1[1] < 0) {
    __seconds = 0;
  }
  sleep(__seconds);
  return;
}
