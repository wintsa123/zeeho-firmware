// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bbcec，操作全局量 DAT_0027c668、DAT_0027c66c，根据条件分支处理。
// 名称：FUN_001c3d4a
// 地址：0x1c3d4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c3d4a(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    DAT_0027c668 = FUN_001bbcec();
    DAT_0027c66c = FUN_001bbcec();
  }
  return;
}
