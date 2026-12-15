// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gmtime_r，返回处理结果。
// 名称：FUN_00086d6c
// 地址：0x86d6c
// 组件：adbd
// 反编译器：Ghidra 12.2

tm * FUN_00086d6c(time_t *param_1,tm *param_2)

{
  gmtime_r(param_1,param_2);
  return param_2;
}
