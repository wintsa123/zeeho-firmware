// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be470，读写参数对象字段。
// 名称：FUN_001bc61a
// 地址：0x1bc61a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001bc61a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_001be470(param_1,2,0);
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}
