// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00225348，操作全局量 DAT_00280a10，根据条件分支处理。
// 名称：FUN_00225308
// 地址：0x225308
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00225308(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    FUN_00225348(&DAT_00280a10);
  }
  return;
}
