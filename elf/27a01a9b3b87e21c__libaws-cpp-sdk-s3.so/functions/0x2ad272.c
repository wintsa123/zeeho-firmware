// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002ad90e、FUN_002aab9e、FUN_002aaf68、FUN_002ad1f4、FUN_002aabf6，读写参数对象字段。
// 名称：FUN_002ad272
// 地址：0x2ad272
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002ad272(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_002ad90e(param_1 + 0x10);
  FUN_002aab9e(auStack_c,uVar1);
  FUN_002aaf68(auStack_14,auStack_c,param_1);
  FUN_002ad1f4(param_1);
  FUN_002aabf6(auStack_14);
  FUN_002aabb8(auStack_c);
  return;
}
