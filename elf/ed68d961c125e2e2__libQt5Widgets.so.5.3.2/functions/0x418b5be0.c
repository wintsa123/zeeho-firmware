// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5044、FUN_418b5b94、FUN_4187ea64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b5be0
// 地址：0x418b5be0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b5be0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (*(int *)(param_2 + 0x2c) == 0) {
    local_30 = *param_3;
    iStack_2c = param_3[1];
  }
  else {
    FUN_418b5044(&local_28);
    if (local_28 == -1) {
      local_28 = *param_3;
    }
    if (local_24 == -1) {
      local_24 = param_3[1];
    }
    iVar1 = param_2 + 0x2c;
    FUN_418b5b94(iVar1);
    iVar2 = local_28;
    if ((*(int *)(*(int *)(param_2 + 0x2c) + 0x14) != -1) &&
       (FUN_418b5b94(iVar1), *(int *)(*(int *)(param_2 + 0x2c) + 0x14) < iVar2)) {
      FUN_418b5b94(iVar1);
      local_28 = *(int *)(*(int *)(param_2 + 0x2c) + 0x14);
    }
    FUN_418b5b94(iVar1);
    iVar2 = local_24;
    if ((*(int *)(*(int *)(param_2 + 0x2c) + 0x18) != -1) &&
       (FUN_418b5b94(iVar1), *(int *)(*(int *)(param_2 + 0x2c) + 0x18) < iVar2)) {
      FUN_418b5b94(iVar1);
      local_24 = *(int *)(*(int *)(param_2 + 0x2c) + 0x18);
    }
    FUN_418b5b94(iVar1);
    uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x2c) + 4);
    FUN_418b5b94(iVar1);
    uStack_1c = *(undefined4 *)(*(int *)(param_2 + 0x2c) + 8);
    local_20 = uVar3;
    FUN_4187ea64(&local_30,&local_28,&local_20);
  }
  *param_1 = local_30;
  param_1[1] = iStack_2c;
  return param_1;
}
