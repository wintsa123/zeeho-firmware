// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019e70、FUN_0001b420、FUN_00021b08、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021d90
// 地址：0x21d90
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00021d90(int param_1,int param_2,undefined4 *param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int aiStack_2c [2];

  iVar3 = *param_4;
  iVar1 = *(int *)(param_5 + 0x1c);
  uVar2 = *param_3;
  local_40 = iVar1;
  local_3c = iVar1;
  local_38 = param_2;
  local_34 = param_2;
  FUN_00019e70(&local_34,param_1 + *(int *)(param_5 + 0x40),0,0,param_3,&local_40);
  *param_3 = uVar2;
  local_30 = local_34;
  aiStack_2c[0] = local_34;
  local_40 = iVar1;
  FUN_00019e70(&local_30,iVar3 + param_1,1,0,&local_40,param_3);
  if (local_34 == local_38) {
    if (local_30 == aiStack_2c[0]) {
      return 0;
    }
    FUN_0001b420(&local_3c,aiStack_2c);
  }
  else if (local_30 == aiStack_2c[0]) {
    FUN_0001b420(&local_3c,&local_38);
  }
  else {
    FUN_00021b08(&local_3c,&local_38,aiStack_2c);
  }
  iVar3 = (local_3c - *(int *)(param_5 + 0x1c)) + -1;
  memset((void *)(*(int *)(param_5 + 0x1c) + iVar3),0,*(int *)(param_5 + 0x20) - iVar3);
  iVar1 = *(int *)(param_5 + 0x40);
  *(int *)(param_5 + 0x20) = iVar3;
  *param_3 = *(undefined4 *)(param_5 + 0x1c);
  *param_4 = iVar1;
  return 1;
}
