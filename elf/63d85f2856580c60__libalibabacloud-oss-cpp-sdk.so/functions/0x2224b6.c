// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018f248，读写参数对象字段，返回处理结果。
// 名称：FUN_002224b6
// 地址：0x2224b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002224b6(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_0018f248(param_1,*(undefined4 *)(param_2 + 0x128),param_3);
  return param_1;
}
