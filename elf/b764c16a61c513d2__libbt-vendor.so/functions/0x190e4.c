// 功能：实现 ms_delay：执行同步、等待或加解锁操作；调用 nanosleep、__errno_location，根据条件分支处理，包含循环遍历。
// 名称：ms_delay
// 地址：0x190e4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void ms_delay(uint param_1)

{
  int *piVar1;
  int iVar2;
  timespec local_18;

  if (param_1 == 0) {
    return;
  }
  local_18.tv_sec = param_1 / 1000;
  local_18.tv_nsec = (param_1 % 1000) * 1000000;
  do {
    iVar2 = nanosleep(&local_18,&local_18);
    if (-1 < iVar2) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}
