// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000262c0、FUN_000204c8，使用字符串 "P2P: Failed to update configuration"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b1e8
// 地址：0x4b1e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b1e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x58) == 0) ||
     (iVar1 = FUN_000262c0(*(undefined4 *)(param_1 + 0xc4)), iVar1 == 0)) {
    return;
  }
  FUN_000204c8(2,"P2P: Failed to update configuration",extraout_r2,param_4);
  return;
}
