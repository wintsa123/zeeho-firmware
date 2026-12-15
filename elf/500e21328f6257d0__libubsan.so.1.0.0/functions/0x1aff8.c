// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001afa4、FUN_0001f954，读写参数对象字段。
// 名称：FUN_0001aff8
// 地址：0x1aff8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001aff8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_0001afa4();
  uVar1 = FUN_0001f954(param_2);
  *param_1 = uVar1;
  param_1[1] = param_3;
  return;
}
