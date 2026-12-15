// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018ffc、FUN_0002fae8、FUN_0001dfac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e03c
// 地址：0x1e03c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001e03c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 8);
  FUN_00018ffc(piVar2[1],piVar2);
  FUN_0002fae8(param_1,param_2);
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_0001dfac(piVar2);
    return;
  }
  return;
}
