// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018ffc、FUN_0001df08、FUN_0002faf8、FUN_0002f064、FUN_0001dfac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ee8c
// 地址：0x1ee8c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001ee8c(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  FUN_00018ffc(param_2[1]);
  piVar1 = (int *)FUN_0001df08(param_1,param_2[3],param_2[4],0);
  FUN_0002faf8(piVar1,param_2);
  if ((param_2[4] != 0) && (*piVar1 == 0)) {
    FUN_0002f064(*(undefined4 *)(param_1 + param_2[3] * 8 + 4));
  }
  iVar2 = *param_2;
  *param_2 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    FUN_0001dfac(param_2);
    return;
  }
  return;
}
