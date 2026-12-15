// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa04、FUN_000267f4、FUN_000305a8、FUN_00026d80、FUN_000268b0，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 0x5c 处的函数指针间接调用。
// 名称：FUN_00020db4
// 地址：0x20db4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00020db4(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(*(int *)(param_2 + 4) + 8) = param_3;
  FUN_0002fa04(param_1 + 0x18,*(undefined4 *)(param_2 + 4));
  FUN_000267f4(param_3,*(undefined4 *)(param_2 + 8));
  FUN_000305a8(param_2);
  FUN_00026d80(param_3);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  iVar1 = FUN_000268b0(param_3);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x54);
    iVar1 = iVar2 + 1;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    *(int *)(param_1 + 0x54) = iVar1;
    FUN_00026774(param_3,iVar2);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar2;
    }
  }
  else if (param_4 != (int *)0x0) {
    iVar1 = FUN_000268b0(param_3);
    *param_4 = iVar1;
  }
  FUN_0002688c(param_3);
  FUN_00020d34(param_1,0,1,0xffffffff);
  if ((*(int *)(param_1 + 0x28) < 1) || (*(code **)(param_1 + 0x5c) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00020e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60));
  return;
}
