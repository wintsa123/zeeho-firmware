// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d359a，操作全局量 DAT_00252388，包含循环遍历。
// 名称：FUN_001d2104
// 地址：0x1d2104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d2104(undefined4 param_1,int param_2)

{
  int local_c;

  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    FUN_001d359a(param_1,&DAT_00252388);
  }
  return;
}
