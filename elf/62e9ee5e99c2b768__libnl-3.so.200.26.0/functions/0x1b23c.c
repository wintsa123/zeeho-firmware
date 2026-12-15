// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0001b23c
// 地址：0x1b23c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b23c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_2 + 4);
  (*(code *)*puVar1)(param_1,puVar1[1],(code *)*puVar1,puVar1,param_4);
  return 0;
}
