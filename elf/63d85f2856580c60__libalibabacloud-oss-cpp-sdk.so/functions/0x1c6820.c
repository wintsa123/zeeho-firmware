// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c8b8c，读写参数对象字段，返回处理结果。
// 名称：FUN_001c6820
// 地址：0x1c6820
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c6820(int param_1)

{
  undefined4 local_c;

  FUN_001c8b8c(&local_c,param_1 + 4);
  return local_c;
}
