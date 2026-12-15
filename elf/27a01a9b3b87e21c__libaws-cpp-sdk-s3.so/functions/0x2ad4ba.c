// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002ad972、FUN_002aa8c6、FUN_002aad54、FUN_002ad43c、FUN_002aa91e，读写参数对象字段。
// 名称：FUN_002ad4ba
// 地址：0x2ad4ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002ad4ba(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_002ad972(param_1 + 0x10);
  FUN_002aa8c6(auStack_c,uVar1);
  FUN_002aad54(auStack_14,auStack_c,param_1);
  FUN_002ad43c(param_1);
  FUN_002aa91e(auStack_14);
  FUN_002aa8e0(auStack_c);
  return;
}
