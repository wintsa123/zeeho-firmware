// 功能：读取 time_s。
// 名称：get_time_s
// 地址：0x118e0
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

__time_t get_time_s(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  timespec local_10;
  undefined4 uStack_8;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  uStack_8 = param_3;
  clock_gettime(1,&local_10);
  return local_10.tv_sec;
}
