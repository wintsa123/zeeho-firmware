// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Vector_From_Polar、FUN_0001efcc、FUN_0001f1c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f85c
// 地址：0x1f85c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001f85c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  FT_Vector_From_Polar(&local_30,*(undefined4 *)(param_1 + 0x3c),param_2 + 0x5a0000);
  local_28 = *(int *)(param_1 + 8) + local_30;
  local_24 = *(int *)(param_1 + 0xc) + local_2c;
  if (-1 < *(int *)(param_1 + 0x54)) {
    FUN_0001efcc(param_1 + 0x40,0);
  }
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x40);
  iVar1 = FUN_0001f1c4(param_1 + 0x40,&local_28);
  if (iVar1 != 0) {
    return;
  }
  local_28 = *(int *)(param_1 + 8) - local_30;
  local_24 = *(int *)(param_1 + 0xc) - local_2c;
  if (-1 < *(int *)(param_1 + 0x74)) {
    FUN_0001efcc(param_1 + 0x60,0);
  }
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x60);
  FUN_0001f1c4(param_1 + 0x60,&local_28,0);
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  return;
}
