// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，返回处理结果。
// 名称：FUN_000124ca
// 地址：0x124ca
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_000124ca(int param_1,int param_2,undefined4 param_3)

{
  timeval local_10;
  undefined4 uStack_8;

  local_10.tv_sec = param_1;
  local_10.tv_usec = param_2;
  uStack_8 = param_3;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (local_10.tv_usec << 4) / 0x3d09 | local_10.tv_sec << 10;
}
