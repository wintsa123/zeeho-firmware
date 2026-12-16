// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d1cd8，使用字符串 "Element nesting is too deep."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d1ea4
// 地址：0x1d1ea4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d1ea4(int param_1)

{
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  if (*(int *)(param_1 + 0x58) == 100) {
    FUN_001d1cd8(param_1,0x14,*(undefined4 *)(param_1 + 0x54),"Element nesting is too deep.");
  }
  return;
}
