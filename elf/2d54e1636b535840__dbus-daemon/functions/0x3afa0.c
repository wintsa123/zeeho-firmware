// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031e64，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003afa0
// 地址：0x3afa0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0003afa0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_18;
  undefined1 auStack_14 [4];

  FUN_00031e64(&local_18,auStack_14);
  if (0 < *param_2) {
    iVar1 = 0;
    iVar2 = *param_1;
    do {
      iVar1 = iVar1 + 1;
      if (local_18 + -299 <= *(int *)(iVar2 + 4)) {
        return iVar2;
      }
      iVar2 = iVar2 + 0x18;
    } while (iVar1 != *param_2);
  }
  return 0;
}
