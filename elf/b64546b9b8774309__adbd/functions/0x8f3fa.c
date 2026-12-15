// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008fa78，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x74 处的函数指针间接调用。
// 名称：FUN_0008f3fa
// 地址：0x8f3fa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008f3fa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x74) == 0) {
    uVar1 = FUN_0008fa78(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x74))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}
