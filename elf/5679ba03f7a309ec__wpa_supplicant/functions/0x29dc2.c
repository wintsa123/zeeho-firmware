// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b180c、FUN_00029cc8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00029dc2
// 地址：0x29dc2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00029dc2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_120 [132];
  undefined1 auStack_9c [136];

  iVar1 = FUN_000b180c(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),param_4,auStack_120,
                       auStack_120 + *(int *)(*(int *)(param_1 + 0x4c) + 0x68));
  if (-1 < iVar1) {
    iVar1 = FUN_000b180c(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 100),param_6,auStack_9c,
                         auStack_9c + *(int *)(*(int *)(param_1 + 0x4c) + 0x68));
    if (-1 < iVar1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x68) << 1;
      iVar1 = FUN_00029cc8((int *)(param_1 + 0x4c),param_2,param_3,auStack_120,iVar1,param_5,
                           auStack_9c,iVar1,param_7);
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}
