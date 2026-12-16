// 功能：内部函数：作为内部辅助例程执行数据处理；调用 write、__errno_location，操作全局量 DAT_00059364，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036fa0
// 地址：0x36fa0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00036fa0(void)

{
  int *piVar1;
  ssize_t sVar2;
  undefined1 local_11 [5];

  local_11[0] = 0;
  do {
    sVar2 = write(DAT_00059364,local_11,1);
    if (0 < sVar2) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}
