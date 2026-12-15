// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076780，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005e31c
// 地址：0x5e31c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005e31c(int param_1,int param_2)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = FUN_00076780(*(int *)(param_1 + 0x34));
    return param_2 * *(int *)(iVar1 + 0x14) * 4 + *(int *)(iVar1 + 4);
  }
  if (param_2 == 0) {
    iVar1 = FUN_00076780(*(undefined4 *)(param_1 + 0x30));
    return *(int *)(iVar1 + 4);
  }
  return 0;
}
