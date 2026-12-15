// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ca5fa、FUN_001ca7c6、FUN_001c5c24、FUN_001c7f0c，读写参数对象字段。
// 名称：FUN_001c7f26
// 地址：0x1c7f26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c7f26(int param_1)

{
  undefined4 uVar1;

  FUN_001ca5fa(param_1,*(undefined4 *)(param_1 + 0x1c));
  FUN_001ca7c6(param_1 + 0x18,*(int *)(param_1 + 0x24) + -4);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = FUN_001c5c24(param_1);
  FUN_001c7f0c(uVar1,*(undefined4 *)(param_1 + 0x18));
  return;
}
