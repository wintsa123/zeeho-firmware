// 功能：获取时间戳辅助：调用 clock_gettime(7) 写入 timespec，失败时把 tv_sec 与 tv_nsec 置 -1。
// 名称：FUN_00165254
// 地址：0x165254
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

timespec * FUN_00165254(timespec *param_1)

{
  int iVar1;

  iVar1 = clock_gettime(7,param_1);
  if (iVar1 != 0) {
    param_1->tv_sec = -1;
    param_1->tv_nsec = -1;
  }
  return param_1;
}
