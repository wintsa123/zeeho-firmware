// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020888、FUN_000204c8、d、FUN_000257a0、FUN_00020a34，使用字符串 "RRM: New Neighbor Report"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021bd8
// 地址：0x21bd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00021bd8(int param_1,byte *param_2,int param_3)

{
  int iVar1;

  FUN_00020888(2,"RRM: New Neighbor Report",param_2,param_3);
  if (param_3 != 0) {
    if ((uint)*param_2 != *(byte *)(param_1 + 0xe30) - 1) {
      FUN_000204c8(2,"RRM: Discarding neighbor report with token %d (expected %d)");
      return;
    }
    FUN_000257a0(0x218cf,param_1 + 0xe24,0);
    if (*(int *)(param_1 + 0xe28) == 0) {
      FUN_00020a34(param_1,3,"RRM: Unexpected neighbor report");
      return;
    }
    iVar1 = FUN_00020e90(param_3 + -1);
    if (iVar1 == 0) {
      FUN_000218ce(param_1 + 0xe24,0);
      return;
    }
    FUN_00021a34(iVar1,param_2 + 1,param_3 + -1);
    FUN_00020a34(param_1,2,"RRM: Notifying neighbor report (token = %d)",*param_2);
    (**(code **)(param_1 + 0xe28))(*(undefined4 *)(param_1 + 0xe2c),iVar1);
    *(undefined4 *)(param_1 + 0xe28) = 0;
    *(undefined4 *)(param_1 + 0xe2c) = 0;
  }
  return;
}
