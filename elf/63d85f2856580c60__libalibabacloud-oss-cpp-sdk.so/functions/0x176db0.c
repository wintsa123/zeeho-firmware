// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001771c6，读写参数对象字段，返回处理结果。
// 名称：FUN_00176db0
// 地址：0x176db0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00176db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001771c6(param_2);
  *param_1 = uVar1;
  param_1[1] = param_3;
  return param_1;
}
