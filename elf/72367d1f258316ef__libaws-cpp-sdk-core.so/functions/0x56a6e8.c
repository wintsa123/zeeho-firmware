// 功能：读取系统实时时钟：调用 clock_gettime(CLOCK_REALTIME) 取时间并换算成 64 位纳秒写入输出，失败时上报错误 0x18 返回 -1。
// 名称：aws_sys_clock_get_ticks
// 地址：0x56a6e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_sys_clock_get_ticks(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  timespec local_28 [3];
  int local_c;

  local_c = 0;
  local_c = clock_gettime(0,local_28);
  if (local_c == 0) {
    uVar2 = (uint)((ulonglong)(uint)local_28[0].tv_sec * 1000000000);
    *param_1 = uVar2 + local_28[0].tv_nsec;
    param_1[1] = (local_28[0].tv_sec >> 0x1f) * 1000000000 +
                 (int)((ulonglong)(uint)local_28[0].tv_sec * 1000000000 >> 0x20) +
                 (local_28[0].tv_nsec >> 0x1f) + (uint)CARRY4(uVar2,local_28[0].tv_nsec);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0056a648(0x18);
  }
  return uVar1;
}
