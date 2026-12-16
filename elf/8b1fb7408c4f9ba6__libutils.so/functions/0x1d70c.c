// 功能：实现 systemTime：处理相关业务逻辑；调用 clock_gettime，操作全局量 DAT_0002092c，返回处理结果。
// 名称：systemTime
// 地址：0x1d70c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

longlong systemTime(int param_1,undefined4 param_2,undefined4 param_3)

{
  timespec local_10;
  undefined4 uStack_8;

  local_10.tv_sec = 0;
  local_10.tv_nsec = 0;
  uStack_8 = param_3;
  clock_gettime(*(clockid_t *)(&DAT_0002092c + param_1 * 4),&local_10);
  return (longlong)local_10.tv_sec * 1000000000 + (longlong)local_10.tv_nsec;
}
