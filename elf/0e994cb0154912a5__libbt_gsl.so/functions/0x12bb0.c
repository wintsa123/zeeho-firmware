// 功能：实现 GL_TaskSleep：执行同步、等待或加解锁操作；调用 nanosleep、__errno_location，根据条件分支处理，包含循环遍历。
// 名称：GL_TaskSleep
// 地址：0x12bb0
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_TaskSleep(uint param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_10;

  local_10.tv_sec = param_1 / 1000;
  local_10.tv_nsec = (param_1 % 1000) * 1000000;
  do {
    iVar1 = nanosleep(&local_10,&local_10);
    if (-1 < iVar1) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}
