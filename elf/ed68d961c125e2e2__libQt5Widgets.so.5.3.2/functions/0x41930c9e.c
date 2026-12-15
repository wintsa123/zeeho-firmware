// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41929666、__aeabi_idivmod、FUN_41930c6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41930c9e
// 地址：0x41930c9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41930c9e(int *param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;

  iVar1 = *(int *)(param_2 + 4);
  if (*(int *)(iVar1 + 0x2b4) == 2) {
    FUN_41929666(&local_30);
    iVar1 = *(int *)(param_2 + 4);
    __aeabi_idivmod(local_30,*(undefined4 *)(iVar1 + 0x2a8));
    FUN_41929666(&local_28,iVar1);
    __aeabi_idivmod(local_24,*(undefined4 *)(*(int *)(param_2 + 4) + 0x2ac));
    local_40 = extraout_r1 + *(int *)(param_2 + 0x38);
    iStack_3c = *(int *)(param_2 + 0x3c) + extraout_r1_00;
    FUN_41930c6c(&local_38,param_2,&local_40);
    local_30 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x1d4);
    uStack_2c = *(undefined4 *)(*(int *)(param_2 + 4) + 0x1d8);
    FUN_41930c6c(&local_28,param_2,&local_30);
    iVar2 = (local_38 - local_28) - extraout_r1;
    iVar1 = (local_34 - local_24) - extraout_r1_00;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x38) - *(int *)(iVar1 + 0x1d4);
    iVar1 = *(int *)(param_2 + 0x3c) - *(int *)(iVar1 + 0x1d8);
  }
  *param_1 = iVar2;
  param_1[1] = iVar1;
  return param_1;
}
