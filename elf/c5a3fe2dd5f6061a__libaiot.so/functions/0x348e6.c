// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x00034916，反编译提示：通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_000348e6
// 地址：0x348e6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000348e6(int *param_1,undefined4 param_2)

{
  int *piVar1;

  (**(code **)(*param_1 + 0x30))(param_1[0x2a]);
  for (piVar1 = (int *)param_1[0x30]; piVar1 != param_1 + 0x2f; piVar1 = (int *)piVar1[1]) {
    (*(code *)piVar1[-2])(piVar1[-1],0,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x00034916. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))(param_1[0x2a]);
  return;
}
