// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，返回处理结果。
// 名称：FUN_00024790
// 地址：0x24790
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

longlong FUN_00024790(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  timeval local_10;
  undefined4 uStack_8;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  uStack_8 = param_3;
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}
