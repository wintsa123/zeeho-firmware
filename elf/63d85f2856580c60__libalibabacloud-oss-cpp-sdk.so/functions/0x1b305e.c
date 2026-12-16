// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b3682、FUN_001b1a2e、FUN_001b2028、FUN_001b2fe0、FUN_001b1a86，读写参数对象字段。
// 名称：FUN_001b305e
// 地址：0x1b305e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b305e(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001b3682(param_1 + 0x10);
  FUN_001b1a2e(auStack_c,uVar1);
  FUN_001b2028(auStack_14,auStack_c,param_1);
  FUN_001b2fe0(param_1);
  FUN_001b1a86(auStack_14);
  FUN_001b1a48(auStack_c);
  return;
}
