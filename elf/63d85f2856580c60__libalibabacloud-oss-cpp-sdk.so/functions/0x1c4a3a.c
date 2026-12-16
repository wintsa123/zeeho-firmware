// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c66cc，读写参数对象字段，返回处理结果。
// 名称：FUN_001c4a3a
// 地址：0x1c4a3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c4a3a(undefined4 param_1,int param_2)

{
  FUN_001c66cc(param_1,param_2 + 0x18);
  return param_1;
}
