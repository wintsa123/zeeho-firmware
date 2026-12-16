// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071c3c、FUN_00073c70，操作全局量 DAT_000af7c0，读写参数对象字段，返回处理结果。
// 名称：FUN_00070154
// 地址：0x70154
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00070154(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &DAT_000af7c0;
  uVar1 = FUN_00071c3c();
  param_1[4] = uVar1;
  FUN_00073c70(param_1 + 5);
  return param_1;
}
