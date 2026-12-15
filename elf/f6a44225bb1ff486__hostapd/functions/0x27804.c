// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026be4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00027804
// 地址：0x27804
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027804(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00026be4(*(undefined4 *)(*(int *)(param_1 + 8) + 0x158),
                       *(undefined4 *)(*(int *)(param_1 + 8) + 0x15c),param_2,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_00026be4(*(undefined4 *)(*(int *)(param_1 + 8) + 0x160),
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0x164),param_2,param_3,param_4);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x154);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        return 0;
      }
      return 2;
    }
  }
  return 1;
}
