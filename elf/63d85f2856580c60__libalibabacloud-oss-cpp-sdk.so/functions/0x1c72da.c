// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c9378，读写参数对象字段，返回处理结果。
// 名称：FUN_001c72da
// 地址：0x1c72da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c72da(int param_1)

{
  undefined4 local_c;

  FUN_001c9378(&local_c,*(undefined4 *)(param_1 + 0xc));
  return local_c;
}
