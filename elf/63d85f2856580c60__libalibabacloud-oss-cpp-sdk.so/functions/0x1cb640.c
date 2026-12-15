// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cc870，读写参数对象字段，返回处理结果。
// 名称：FUN_001cb640
// 地址：0x1cb640
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001cb640(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_001cc870(param_2);
  *param_1 = *puVar1;
  puVar1 = (undefined4 *)FUN_001cc870(param_3);
  param_1[1] = *puVar1;
  return param_1;
}
