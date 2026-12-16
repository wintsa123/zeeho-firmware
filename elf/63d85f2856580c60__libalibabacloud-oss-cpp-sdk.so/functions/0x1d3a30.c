// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d3d0a、FUN_001d42cc、FUN_001d2b7c，操作全局量 PTR_FUN_001d3a30_1_002721fc，读写参数对象字段，返回处理结果。
// 名称：FUN_001d3a30
// 地址：0x1d3a30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3a30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3a30_1_002721fc;
  FUN_001d3d0a(param_1);
  FUN_001d42cc(param_1 + 1);
  FUN_001d2b7c(param_1);
  return param_1;
}
