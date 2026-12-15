// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cad06、FUN_001cad1e，读写参数对象字段，返回处理结果。
// 名称：FUN_001c85c2
// 地址：0x1c85c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c85c2(undefined4 *param_1)

{
  FUN_001cad06(param_1);
  *param_1 = 0;
  param_1[1] = 0;
  FUN_001cad1e(param_1 + 2);
  FUN_001cad1e(param_1 + 6);
  return param_1;
}
