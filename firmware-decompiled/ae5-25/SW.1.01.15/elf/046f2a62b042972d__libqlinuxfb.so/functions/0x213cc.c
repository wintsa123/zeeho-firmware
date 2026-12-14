// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ac94，包含循环遍历，读写参数对象字段。
// 名称：FUN_000213cc
// 地址：0x213cc
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_000213cc(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    *param_1 = *puVar1;
    FUN_0001ac94();
  }
  return;
}
