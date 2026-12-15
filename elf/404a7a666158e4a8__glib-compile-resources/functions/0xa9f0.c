// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a5b0、FUN_0000d8e0，读写参数对象字段。
// 名称：FUN_0000a9f0
// 地址：0xa9f0
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000a9f0(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int extraout_r1;

  uVar1 = FUN_0000a5b0(param_1);
  FUN_0000d8e0(uVar1,param_3[1]);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(*param_3 + extraout_r1 * 4);
  *(int *)(*param_3 + extraout_r1 * 4) = param_2;
  return;
}
