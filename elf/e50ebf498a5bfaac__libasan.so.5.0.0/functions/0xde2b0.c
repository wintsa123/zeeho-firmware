// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de25c、FUN_000e2b10，读写参数对象字段。
// 名称：FUN_000de2b0
// 地址：0xde2b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de2b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_000de25c();
  uVar1 = FUN_000e2b10(param_2);
  *param_1 = uVar1;
  param_1[1] = param_3;
  return;
}
