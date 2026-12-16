// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nanosleep、__errno_location，包含循环遍历。
// 名称：FUN_4202ea64
// 地址：0x4202ea64
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202ea64(int param_1)

{
  int *piVar1;
  int iVar2;
  timespec local_20;
  timespec local_18;

  local_20.tv_sec = param_1 / 1000;
  local_18.tv_sec = 0;
  local_18.tv_nsec = 0;
  local_20.tv_nsec = (param_1 % 1000) * 1000000;
  while ((iVar2 = nanosleep(&local_20,&local_18), iVar2 < 0 &&
         (piVar1 = __errno_location(), *piVar1 == 4))) {
    local_20.tv_sec = local_18.tv_sec;
    local_20.tv_nsec = local_18.tv_nsec;
  }
  return;
}
