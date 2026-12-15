// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a8fe0
// 地址：0xa8fe0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8fe0(char *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*param_1 != '\0') && (uVar1 = 0, *(int *)(param_1 + 4) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
